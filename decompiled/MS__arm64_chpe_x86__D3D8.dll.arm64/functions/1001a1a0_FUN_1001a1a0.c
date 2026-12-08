/*
 * FUN_1001a1a0 at 1001a1a0
 * undefined FUN_1001a1a0(void)
 * Address ranges: 1001a1a0-1001a207
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001a1a0(int param_1,undefined8 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  uVar2 = FUN_10031558(iVar1,param_2,param_3,param_4);
  if (*param_4 == 1) {
    FUN_100322a8(*(undefined4 *)(&DAT_10138998 + iVar1 * 0x228));
  }
  return uVar2;
}

