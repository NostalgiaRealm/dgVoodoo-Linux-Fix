/*
 * FUN_100d5470 at 100d5470
 * undefined FUN_100d5470(void)
 * Address ranges: 100d5470-100d54b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d5470(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100c49f0(*(int *)(param_1 + 0x10) + 0x58e0,&DAT_10148100,param_2);
  }
  return uVar1;
}

