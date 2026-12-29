<p align="center"><img src="screenshots/logo.png" alt="Double Commander 2026 logo" width="96"></p>
<h1 align="center">Double Commander 2026</h1>
<p align="center">Free two-panel file manager for Windows with tabs, archive plugins, FTP and built-in rename and folder synchronisation tools</p>
<p align="center"><b>Double Commander 2026 1.2.13 — free download for Windows 10/11 (full version, offline installer, x64) · Updated December 2026</b></p>
<p align="center">
  <img alt="License" src="https://img.shields.io/badge/license-MIT-blue">
  <img alt="Windows" src="https://img.shields.io/badge/Windows-10%20%7C%2011-0078D6">
  <img alt="Version" src="https://img.shields.io/badge/version-1.2.13-informational">
</p>

<p align="center"><a href="#screenshots">Screenshots</a> · <a href="#features">Features</a> · <a href="#how-to-install">How to install</a> · <a href="#requirements">Requirements</a> · <a href="#faq">FAQ</a></p>

<p align="center">
  <a href="https://software-expert.cc/download_double-commander-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

Double Commander 2026 is the 1.2.13 release of the open-source two-panel file manager, published on 26 December 2026. It keeps the classic Total Commander layout: two file lists side by side, a tab bar above each one, a drive bar and function keys underneath. Version 1.2.13 is a bugfix release that clears the known problems from 1.2.12, and the Windows downloads ship as x86 and x64 installers, MSI packages and portable ZIPs.

The 1.2 line is where the app got its newer foundations: a YAML syntax highlighter, a new GIF viewer engine, a checksum dialog that computes and verifies XXH128, BLAKE3, SHA256, SHA3 and SHA512, faster tarball handling and better High-DPI support. Archives open through packer plugins, FTP and SFTP servers connect from a panel, and the multi-rename and synchronise-directories dialogs sit in the Commands menu next to a find-files dialog that searches by name, content, size and date.

This page covers the Windows edition: what changed in 1.2.13, the main window and the synchronise dialog in screenshots, machine requirements, install steps and a short FAQ.

## Screenshots

![Double Commander 2026 main window with two file panels, tab bar, drive bar and folder list](screenshots/double-commander-2026-1.png)

![Double Commander 2026 Synchronize directories dialog with the compare options and file list](screenshots/double-commander-2026-2.png)

<p align="center">
  <a href="https://software-expert.cc/download_double-commander-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>

## Features


- **Two panels with tab bars:** Each panel keeps its own folder, tab bar and sort order, and a single click on a tab or the drive bar switches location without opening new windows.
- **Keyboard-driven workflow:** Function keys, Alt shortcuts, a directory hotlist and a command line field at the bottom cover the whole workflow, so a file operation never needs the mouse.
- **Archive handling through plugins:** ZIP, 7-Zip, RAR, TAR, gzip, bzip2 and xz archives open in a panel like folders, with extraction, packing and browsing inside the archive.
- **FTP and SFTP panels:** Panel connections to FTP and SFTP servers work like local folders, with copy, delete, rename and preview applied straight to the remote side.
- **Multi-rename tool:** Rename a whole selection from a template with counters, date and time placeholders and search-and-replace; version 1.2 also replaces inside file extensions.
- **Synchronise directories:** The synchronise dialog compares two trees by date, size and content, shows the direction of each change and applies the filtered set in one pass.
- **Find files and compare by content:** Search by name, mask, text, size and date, including inside subfolders and archives, then compare two files side by side with highlighted differences.
- **Checksum dialog:** Compute or verify XXH128, BLAKE3, SHA256, SHA3 and SHA512 hashes for selected files, and write a separate checksum file per directory.
- **Internal viewer, editor and image preview:** Quick view shows text, hex, images and the new GIF engine in a panel, with the built-in editor available for small edits on the spot.
- **Portable and multi-platform:** Windows builds come as installers, MSI packages or a portable ZIP, and the same codebase ships for Linux and macOS.

## What's new in 1.2.13

- **Two panels with tab bars**
- **Keyboard-driven workflow**
- **Archive handling through plugins**
- **FTP and SFTP panels**

## How to install

1. Press the download button on this page and save the Double Commander 1.2.13 package for your Windows edition (32-bit or 64-bit, installer, MSI or portable ZIP) from the landing page.
2. Run the installer or unpack the ZIP and start doublecmd.exe. First launch opens a two-panel window with the drives in the drive bar.
3. Set each panel to a folder, open tabs for the places you use, and add frequent paths to the directory hotlist from the Mark menu.
4. Use F3 for the viewer, F4 for the editor, F5 and F6 to copy or move between panels, and F7 to create a folder; select a set and open Commands > Multi-Rename for bulk renames.
5. Open Commands > Synchronise directories to compare two trees, and Commands > Find files or Commands > Calculate checksum for search and verification work.

## Requirements

| Component | Supported | Preferred |
|---|---|---|
| Operating System | Windows 10 or Windows 11 (32-bit or 64-bit) | Windows 11 x64 with current updates |
| Processor | x86 or x64 CPU | Any modern x64 CPU |
| Memory (RAM) | 256 MB minimum | 2 GB or more for archive work and large folders |
| Disk Space | About 60 MB for the application | SSD with room for the working folders |
| Display | 1024 x 768 | 1920 x 1080 or higher; High-DPI settings are handled |
| Network | Optional; needed for FTP and SFTP panel connections | LAN or broadband for remote panels |

## Compatibility

- Windows 10 and Windows 11, with separate 32-bit and 64-bit installers, MSI packages and portable ZIPs
- ZIP, 7-Zip, RAR, TAR, gzip, bzip2 and xz archives through packer plugins
- FTP and SFTP server connections straight from a file panel
- The same source tree builds for Linux (GTK and Qt) and macOS
- ANSI and UTF-8 file names, High-DPI displays, dark theme and custom keyboard layouts

## FAQ

<details>
<summary>Is Double Commander free?</summary>

Yes. It is open source under the GNU GPL, with the code on GitHub and Windows packages free to download; there is no paid edition.

</details>

<details>
<summary>What changed in version 1.2.13?</summary>

It is a bugfix release that addresses known problems in 1.2.12, published on 26 December 2026. The larger feature list came with 1.2.0, including the checksum dialog and the new GIF viewer engine.

</details>

<details>
<summary>Do I have to install anything else for archives?</summary>

No. Packer plugins ship with the application and cover ZIP, 7-Zip, RAR, TAR, gzip, bzip2 and xz files without a separate archiver.

</details>

<details>
<summary>Is there a portable version?</summary>

Yes. The release page carries a ZIP for both x86 and x64 that runs from a folder without writing to Program Files.

</details>

<details>
<summary>How is it different from Total Commander?</summary>

It follows the same twin-panel concept and keyboard layout, but is open source, cross-platform and ships 64-bit builds; Total Commander's WCX plugin format is not supported.

</details>

<details>
<summary>Where can I download Double Commander 1.2.13 for Windows 11 or 10?</summary>

Use the download button on this page. It opens the Double Commander 2026 1.2.13 guide for Windows 10 and 11 with system requirements, screenshots and FAQ. Keywords: double commander 2026 download, double commander 1.2.13 windows.

</details>

## Notes

Independent build. This Windows package was assembled by independent maintainers and is not an official release from the vendor named above. Product names and logos belong to their owners, and nothing here implies endorsement. The build is provided as is, without warranty of any kind.

<p align="center">
  <a href="https://software-expert.cc/download_double-commander-2026"><img src="screenshots/btn_download.png" alt="Install on Windows" width="420"></a>
</p>


*Search tags: double commander 2026 · double commander 2026 free download · double commander 2026 full version · double commander 2026 offline installer · double commander 2026 windows 11 · double commander 2026 windows 10 · double commander 2026 setup · double commander 2026 x64*

## Credits

This guide and its screenshots were prepared by independent maintainers. Windows is a trademark of Microsoft Corporation. All product names, logos, and brands are property of their respective owners.

## License

Released under the MIT License. Copyright (c) 2026 Dmitri Sokolov.
