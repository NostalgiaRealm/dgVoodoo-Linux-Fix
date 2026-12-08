/*
 * FUN_100e3b90 at 100e3b90
 * undefined FUN_100e3b90(void)
 * Address ranges: 100e3b90-100e3bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e3b90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100d1820(*(int *)(param_1 + 0x44) + 0x74,&DAT_1015f450,param_2,0);
  }
  return uVar1;
}

