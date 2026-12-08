/*
 * FUN_1001fc3d at 1001fc3d
 * undefined __fastcall FUN_1001fc3d(int param_1)
 * Address ranges: 1001fc3d-1001fc63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001fc3d(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x2b30) == 0) || (*(int *)(param_1 + 0x2c20) != 0)) {
    uVar1 = 0xff0000;
  }
  *(uint *)(param_1 + 0x2ddc) = *(ushort *)(param_1 + 0x2ddc) | uVar1;
  return;
}

