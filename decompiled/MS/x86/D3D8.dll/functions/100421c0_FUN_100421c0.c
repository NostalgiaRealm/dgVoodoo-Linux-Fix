/*
 * FUN_100421c0 at 100421c0
 * byte __fastcall FUN_100421c0(int param_1)
 * Address ranges: 100421c0-10042218
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte __fastcall FUN_100421c0(int param_1)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  
  uVar2 = 0;
  bVar3 = 0;
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x638) != 0) {
    for (; (*(uint *)(param_1 + 0x638) >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  if (uVar1 != 0) {
    do {
      if (((*(byte *)(param_1 + 0x620 + uVar2) | 0x80) & *(byte *)(param_1 + 0x630 + uVar2)) != 0 ||
          ((*(byte *)(param_1 + 0x618 + uVar2) | 0x80) & *(byte *)(param_1 + 0x628 + uVar2)) != 0) {
        bVar3 = bVar3 | (&DAT_100b38f4)[uVar2];
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  return bVar3;
}

