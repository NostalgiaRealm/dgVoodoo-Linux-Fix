/*
 * FUN_1001a310 at 1001a310
 * undefined FUN_1001a310(void)
 * Address ranges: 1001a310-1001a397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1001a310(int param_1,undefined8 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x7c) * 0x228;
  iVar1 = *param_3;
  iVar2 = *(int *)(&DAT_1013899c + iVar3);
  if (iVar1 == iVar2 && iVar2 != 0) {
    FUN_10031558(*(int *)(param_1 + 0x7c),param_2,iVar1,param_4);
  }
  if (*param_4 == 1) {
    FUN_100322a8(*(undefined4 *)(&DAT_10138998 + iVar3));
  }
  return iVar1 == iVar2 && iVar2 != 0;
}

