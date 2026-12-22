/*
 * FUN_10103730 at 10103730
 * undefined FUN_10103730(void)
 * Address ranges: 10103730-10103777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10103730(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100e5e70(*(int *)(param_1 + 0x24) + 0x66b8,&DAT_10183490,param_2,0);
  }
  return uVar1;
}

