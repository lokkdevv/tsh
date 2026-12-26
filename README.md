# tsh - Terminal Social Hub
 tsh is a linux first tui social app with:
- peer to peer chatting.
- file sharing.
- shared to do lists.

## Dependencies
- Linux operating system.
- CMake.
- C compiler.
- ncurses dev library.

NCURSES is usually shipped with your installation. In case you don't have the library install using the appropriate command for your distribution:
- Fedora:
```sudo dnf install ncurses-devel```
- Debian / Ubuntu / Pop!_OS: 
```sudo apt install libncurses-dev```
- Arch / EndeavourOS / Manjaro: 
```sudo pacman -S ncurses```
- openSUSE:
```sudo zypper install ncurses-devel```
- Alpine: 
```sudo apk add ncurses-dev```
- Gentoo:
```sudo emerge sys-libs/ncurses```
- Linux Mint:
```sudo apt install libncurses-dev```

## Compiling
Run the following commands from the projects root directory.
Configure the project:
```cmake -B build -S .```
Build the project:
```cmake --build build```

## License
- The project is licensed under the [MIT LICENSE](LICENSE)
