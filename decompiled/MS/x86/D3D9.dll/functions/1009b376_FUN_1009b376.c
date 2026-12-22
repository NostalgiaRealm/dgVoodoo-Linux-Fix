/*
 * FUN_1009b376 at 1009b376
 * undefined4 __stdcall FUN_1009b376(int param_1, undefined4 * param_2)
 * Address ranges: 1009b376-1009b3a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b376(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd8) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1009e9d9(*(int *)(param_1 + 0x5bd8),0x100d23a0,param_2);
  }
  return uVar1;
}

