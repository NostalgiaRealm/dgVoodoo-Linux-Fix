/*
 * FUN_100bea10 at 100bea10
 * undefined FUN_100bea10(void)
 * Address ranges: 100bea10-100bea53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bea10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100b1e10(*(int *)(param_1 + 0x10) + 0x58e0,&DAT_101290d0,param_2);
  }
  return uVar1;
}

