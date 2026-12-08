/*
 * FUN_10028770 at 10028770
 * int __fastcall FUN_10028770(int param_1)
 * Address ranges: 10028770-10028825
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10028770(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_1006c7d0)[uVar1] = (&DAT_1005fe90)[uVar1 >> 4] << 0xc | (&DAT_1005fe90)[uVar1 & 0xf];
    (&DAT_1006c7d4)[uVar1] =
         (&DAT_1005fe90)[uVar1 + 1 >> 4] << 0xc | (&DAT_1005fe90)[uVar1 + 1 & 0xf];
    (&DAT_1006c7d8)[uVar1] =
         (&DAT_1005fe90)[uVar1 + 2 >> 4] << 0xc | (&DAT_1005fe90)[uVar1 + 2 & 0xf];
    (&DAT_1006c7dc)[uVar1] =
         (&DAT_1005fe90)[uVar1 + 3 >> 4] << 0xc | (&DAT_1005fe90)[uVar1 + 3 & 0xf];
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x100);
  *(undefined4 *)(param_1 + 0x428) = 0;
  *(undefined4 *)(param_1 + 0x42c) = 0;
  return param_1;
}

