/*
 * FUN_100ec960 at 100ec960
 * undefined FUN_100ec960(void)
 * Address ranges: 100ec960-100ec9a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ec960(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 != 0) {
    uVar1 = FUN_100d1820(*(int *)(param_1 + -0x34) + 0x66b8,&DAT_1015f460,param_2,0);
  }
  return uVar1;
}

