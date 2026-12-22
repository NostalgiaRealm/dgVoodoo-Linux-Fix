/*
 * FUN_10041350 at 10041350
 * int __fastcall FUN_10041350(int param_1)
 * Address ranges: 10041350-10041405
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_10041350(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_100bc2e8)[uVar1] = (&DAT_100b39c8)[uVar1 >> 4] << 0xc | (&DAT_100b39c8)[uVar1 & 0xf];
    (&DAT_100bc2ec)[uVar1] =
         (&DAT_100b39c8)[uVar1 + 1 >> 4] << 0xc | (&DAT_100b39c8)[uVar1 + 1 & 0xf];
    (&DAT_100bc2f0)[uVar1] =
         (&DAT_100b39c8)[uVar1 + 2 >> 4] << 0xc | (&DAT_100b39c8)[uVar1 + 2 & 0xf];
    (&DAT_100bc2f4)[uVar1] =
         (&DAT_100b39c8)[uVar1 + 3 >> 4] << 0xc | (&DAT_100b39c8)[uVar1 + 3 & 0xf];
    uVar1 = uVar1 + 4;
  } while (uVar1 < 0x100);
  *(undefined4 *)(param_1 + 0x610) = 0;
  *(undefined4 *)(param_1 + 0x614) = 0;
  return param_1;
}

