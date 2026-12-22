/*
 * FUN_10101ab0 at 10101ab0
 * undefined FUN_10101ab0(void)
 * Address ranges: 10101ab0-10101af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10101ab0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100e5e70(*(int *)(param_1 + 0x10) + 0x66b8,&DAT_10183490,param_2,0);
  }
  return uVar1;
}

