#!/bin/bash
# lazy push script

if [ $# -lt 2 ]; then
    echo "usage: ./deploy.sh 'commit message' v1.0"
    exit 1
fi

# push everything
git add .
git commit -m "$1"
git tag "$2"
git push origin main
git push origin "$2"

echo "done."