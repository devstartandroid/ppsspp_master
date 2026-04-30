#!/bin/bash
# Coloca MoltenVK.xcframework no sítio esperado pelo PPSSPP iOS (App Store / estático .a).
# Uso: ./fetch_moltenvk.sh
set -e
DEST="$(cd "$(dirname "$0")" && pwd)/MoltenVK"
mkdir -p "$DEST"
# Release Khronos: por defeito 1.4.1+ usa MoltenVK-ios.tar (o .tar.xz "apple-xcframework" deixou de existir em releases antigos).
MOLTEN_V="${MOLTEN_V:-1.4.1}"
URL="https://github.com/KhronosGroup/MoltenVK/releases/download/v${MOLTEN_V}/MoltenVK-ios.tar"
echo "A descarregar $URL ..."
T="$(mktemp -d)"
cd "$T"
curl -L -f -o molten.tar "$URL" || { echo "Falha ao descarregar; define MOLTEN_V para outra tag (vê releases no GitHub)." >&2; exit 1; }
tar -xf molten.tar
# O tarball contém MoltenVK.xcframework em subpastas (ex.: MoltenVK/MoltenVK/static/)
XCFW="$(find . -name "MoltenVK.xcframework" -type d | head -1)"
if [ -z "$XCFW" ]; then
  echo "Não encontrei MoltenVK.xcframework no archive; extrai e copia à mão para $DEST/MoltenVK.xcframework" >&2
  exit 1
fi
rm -rf "$DEST/MoltenVK.xcframework"
cp -R "$XCFW" "$DEST/MoltenVK.xcframework"
echo "OK: $DEST/MoltenVK.xcframework"
