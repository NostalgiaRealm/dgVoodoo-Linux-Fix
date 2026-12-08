/*
 * FUN_1009e647 at 1009e647
 * undefined4 __stdcall FUN_1009e647(int param_1, int param_2)
 * Address ranges: 1009e647-1009e666
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009e647(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_10011f87((void *)(param_1 + -0x48),param_2);
  }
  return uVar1;
}

