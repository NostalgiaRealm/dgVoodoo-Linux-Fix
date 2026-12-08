/*
 * FUN_1007c17a at 1007c17a
 * int __stdcall FUN_1007c17a(int param_1, int * param_2)
 * Address ranges: 1007c17a-1007c1fd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1007c17a(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar2 = param_1;
  FUN_100038db((void *)((int)&param_1 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  piVar3 = param_2;
  iVar4 = FUN_100148b0((void *)(iVar2 + -0x58e0),param_2);
  if (-1 < iVar4) {
    iVar1 = *(int *)(*(int *)(iVar2 + -0x56d0) + -4 + *piVar3 * 4);
    FUN_10005c0d(iVar2 + -0x530,iVar1 + 0x8a54,*(uint *)(iVar2 + -0x4dd0));
    FUN_10005c0d(iVar2 + -0x130,iVar1 + 0x9258,8);
  }
  FUN_10003924((char *)((int)&param_1 + 3));
  return iVar4;
}

