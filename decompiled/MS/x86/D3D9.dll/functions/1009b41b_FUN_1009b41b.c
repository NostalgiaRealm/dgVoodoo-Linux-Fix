/*
 * FUN_1009b41b at 1009b41b
 * undefined4 __stdcall FUN_1009b41b(int param_1, undefined4 * param_2)
 * Address ranges: 1009b41b-1009b449
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009b41b(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd4) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_1009eb11(*(int *)(param_1 + 0x5bd4),0x100d23b0,param_2);
  }
  return uVar1;
}

