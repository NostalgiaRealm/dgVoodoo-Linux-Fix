/*
 * FUN_1001f520 at 1001f520
 * undefined FUN_1001f520(void)
 * Address ranges: 1001f520-1001f587
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001f520(int param_1,undefined8 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  uVar2 = FUN_1003b458(iVar1,param_2,param_3,param_4);
  if (*param_4 == 1) {
    FUN_1003c1a8(*(undefined4 *)(&DAT_10172558 + iVar1 * 0x228));
  }
  return uVar2;
}

