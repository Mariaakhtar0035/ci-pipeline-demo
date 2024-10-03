#!/bin/bash

COMMIT_MESSAGE=$1
VERSION=$2

# Check if the commit message is provided 
if [[ -z "$COMMIT_MESSAGE" ]]; then
    echo "Error: Commit message is required"
    exit 1
fi

echo "Staging changes..."
git add .

echo "Committing changes..."
git commit -m "$COMMIT_MESSAGE"

# Push the changes to the remote repository
git push origin 

# Check if a version number is provided
if [[ -n "$VERSION" ]]; then
    git tag "$VERSION"
    echo "Tagged with version $VERSION"
    git push origin "$VERSION"
else
    echo "No version number provided - skipping tagging"
fi

echo "Changes pushed."

exit 0