/*
 * FUN_1004e8c8 at 1004e8c8
 * undefined4 __fastcall FUN_1004e8c8(undefined4 param_1)
 * Address ranges: 1004e8c8-1004e8f9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004e8c8(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_100dfaa8)[uVar1] = (&DAT_100d6b58)[uVar1 >> 4] << 0xc | (&DAT_100d6b58)[uVar1 & 0xf];
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x100);
  return param_1;
}

