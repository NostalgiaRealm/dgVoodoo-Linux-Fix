/*
 * FUN_100e8e10 at 100e8e10
 * undefined FUN_100e8e10(void)
 * Address ranges: 100e8e10-100e8e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e8e10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100d1820(*(int *)(param_1 + 0x24) + 0x66b8,&DAT_1015f460,param_2,0);
  }
  return uVar1;
}

