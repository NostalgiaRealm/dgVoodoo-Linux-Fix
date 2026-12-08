/*
 * FUN_1009b566 at 1009b566
 * undefined4 __stdcall FUN_1009b566(int param_1, undefined4 * param_2)
 * Address ranges: 1009b566-1009b594
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b566(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd0) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1009ccb7(*(int *)(param_1 + 0x5bd0),0x100d23c0,param_2);
  }
  return uVar1;
}

