/*
 * FUN_1009b547 at 1009b547
 * undefined4 __stdcall FUN_1009b547(int param_1, undefined4 * param_2)
 * Address ranges: 1009b547-1009b575
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b547(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd0) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1009ccc5(*(int *)(param_1 + 0x5bd0),0x100d23c0,param_2);
  }
  return uVar1;
}

