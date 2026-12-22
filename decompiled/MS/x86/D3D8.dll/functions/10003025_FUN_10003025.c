/*
 * FUN_10003025 at 10003025
 * int * __stdcall FUN_10003025(int * param_1, int * param_2, HWND param_3)
 * Address ranges: 10003025-1000307d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10003025(int *param_1,int *param_2,HWND param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  tagRECT local_14;
  
  if (param_2[6] != 0) {
    param_3 = (HWND)param_2[6];
  }
  GetClientRect(param_3,&local_14);
  iVar2 = *param_2;
  if (*param_2 == 0) {
    iVar2 = local_14.right;
  }
  iVar4 = param_2[1];
  if (param_2[1] == 0) {
    iVar4 = local_14.bottom;
  }
  piVar5 = param_2;
  piVar6 = param_1;
  for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar6 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 1;
  }
  *param_1 = iVar2;
  uVar1 = param_2[3];
  param_1[1] = iVar4;
  if (3 < uVar1) {
    param_1[3] = 3;
  }
  return param_1;
}

