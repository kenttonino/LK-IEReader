## Description

> - An Input Event reader for Linux Systems.

<br />
<br />
<br />



## Local Development

> - I'm mainly use [Debian Linux](https://www.debian.org/), [GCC](https://gcc.gnu.org/), and [Valgrind](https://valgrind.org/),

> - Also, this project [ncurses](https://en.wikipedia.org/wiki/Ncurses) library.

```sh
# Download the tarball codebase.
curl -O https://ftp.gnu.org/pub/gnu/ncurses/ncurses-6.6.tar.gz

# Extract the ncurses source code.
tar -zxf ncurses-6.6

# Configure the ncurses.
cd ncurses-6.6
./configure

# Install ncurses.
make
sudo make install

# You can locate the ncurses files and headers here.
/usr/lib
/usr/include
/usr/bin
```

> - Below are the commands to run the program.

```sh
# Create a build directory.
mkdir -p build

# Build the program and the same time run it.
make kt-iereader
```

<br />
<br />
<br />



## Resources

> - https://docs.kernel.org/input/event-codes.html
