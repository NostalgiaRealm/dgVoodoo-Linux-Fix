/*
 * FUN_100d1bb0 at 100d1bb0
 * undefined FUN_100d1bb0(void)
 * Address ranges: 100d1bb0-100d1bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d1bb0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100c1f40(*(int *)(param_1 + 0x10) + 0x74,&DAT_101480f0,param_2,0);
  }
  return uVar1;
}

