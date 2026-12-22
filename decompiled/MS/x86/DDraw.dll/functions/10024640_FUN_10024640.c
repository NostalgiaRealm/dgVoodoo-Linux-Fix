/*
 * FUN_10024640 at 10024640
 * uint __fastcall FUN_10024640(int param_1)
 * Address ranges: 10024640-10024665
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10024640(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x104) >> 4;
  if (((uVar1 & 1) == 0) &&
     (uVar1 = *(int *)(param_1 + 0x11c) * 0x230, (&DAT_1006c4a4)[uVar1] != '\0')) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

