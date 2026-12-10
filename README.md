# lumix-bs1h-firmware-tools

Firmware container analysis and partition extraction (**Read-Only**) for **Panasonic Lumix BS1H** (`BS1H_V14.bin`, v1.40 (0x0140)), powered by **[open-camera-firmware](https://github.com/iampaulc/open-camera-firmware)**.

## Firmware Summary

| Field | Value |
| :--- | :--- |
| **Camera Model** | Panasonic Lumix **BS1H** ("MC8215" (rev 0x0140)) |
| **Firmware File** | `BS1H_V14.bin` (94.09 MB, v1.40 (0x0140)) |
| **Container** | `UPD\0` `encMode=3 / hashMode=3` + ECDSA P-256 |
| **Partitions** | 48 (7 plain/sparse [flg=2], 41 encrypted [flg=3]) |
| **Support Status** | **READ-ONLY** (container & partition table unpackable; `flg=3` code partitions are 5-round AES-128-CBC encrypted + ECDSA P-256 signed — NO CFW / flashing possible) |
| **Official Download** | https://av.jpn.support.panasonic.com/support/share2/eww/com/dsc/ff/zip/BS1H_V14.zip |

## Usage

```bash
node open-camera-firmware.mjs info BS1H_V14.bin
node open-camera-firmware.mjs unpack BS1H_V14.bin decrypted_partitions/
```

## Ghidra C Export (`ghidra_export/`)

Headless Ghidra 12.2 (`ARM:LE:32:v7`) export on `03_program.bin` (1 functions; `flg=3` partitions remain AES-128-CBC encrypted without per-model key).
