/*
 * FUN_1009b395 at 1009b395
 * undefined4 __stdcall FUN_1009b395(int param_1, undefined4 * param_2)
 * Address ranges: 1009b395-1009b3c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b395(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd8) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1009e9a8(*(int *)(param_1 + 0x5bd8),0x100d23a0,param_2);
  }
  return uVar1;
}

