/*
 * FUN_10042370 at 10042370
 * undefined __fastcall FUN_10042370(int param_1)
 * Address ranges: 10042370-10042428
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10042370(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint local_c;
  uint local_8;
  
  iVar2 = 0;
  local_c = 0;
  do {
    local_8 = *(uint *)(param_1 + 0x684 + local_c * 4);
    uVar4 = 0;
    if (local_8 != 0) {
      for (; (local_8 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
      }
    }
    if (local_8 != 0) {
      pbVar1 = (byte *)((int)&local_8 + ((int)uVar4 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
      while( true ) {
        bVar3 = (char)iVar2 * '\x03';
        *(uint *)(param_1 + 0x660) =
             (~(7 << (bVar3 & 0x1f)) & *(uint *)(param_1 + 0x660) |
             (local_c + 1 & 7) << (bVar3 & 0x1f)) & ~(1 << (iVar2 + 0x18U & 0x1f));
        *(uint *)(param_1 + 0x5840 + iVar2 * 4) = (uVar4 & 0xff) * 7;
        iVar2 = iVar2 + 1;
        uVar4 = 0;
        if (local_8 != 0) {
          for (; (local_8 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
          }
        }
        if (local_8 == 0) break;
        pbVar1 = (byte *)((int)&local_8 + ((int)uVar4 >> 3));
        *pbVar1 = *pbVar1 & ~('\x01' << (uVar4 & 7));
      }
    }
    local_c = local_c + 1;
  } while (local_c < 4);
  *(undefined1 *)(param_1 + 0xd9aa) = 0;
  *(uint *)(param_1 + 0x664) =
       (1 << ((char)iVar2 * '\x03' & 0x1fU)) - 1U | *(uint *)(param_1 + 0x664) & 0xc0000000;
  *(byte *)(param_1 + 0xd981) = *(byte *)(param_1 + 0xd981) | iVar2 != 0;
  return;
}

