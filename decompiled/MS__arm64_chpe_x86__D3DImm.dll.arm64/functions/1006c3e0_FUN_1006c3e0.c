/*
 * FUN_1006c3e0 at 1006c3e0
 * undefined FUN_1006c3e0(void)
 * Address ranges: 1006c3e0-1006c407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c3e0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    uVar1 = 0;
    *(int *)(*(int *)(param_1 + 4) + 0x88) = param_2;
  }
  return uVar1;
}

