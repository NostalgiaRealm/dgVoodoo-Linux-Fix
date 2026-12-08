/*
 * FUN_100c0b90 at 100c0b90
 * undefined FUN_100c0b90(void)
 * Address ranges: 100c0b90-100c0bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c0b90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100b1e10(*(int *)(param_1 + -0x38) + 0x58e0,&DAT_101290d0,param_2);
  }
  return uVar1;
}

