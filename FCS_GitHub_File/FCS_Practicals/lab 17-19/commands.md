# Commands - Experiment 8: Linux Command-Line Operations for File Management

```bash
# Create directories/files and view them
mkdir -p dir1/sub
echo "text" > file       # > overwrites, >> appends
cat file
head file
tail file
wc file

# Copy, move, permissions, remove
cp -r dir1 dir2
mv old new
chmod 600 file
chmod u+x file
rm -r dir

# Search and help
find . -name "*.txt"
grep -n "word" file
command --help
man command
```
