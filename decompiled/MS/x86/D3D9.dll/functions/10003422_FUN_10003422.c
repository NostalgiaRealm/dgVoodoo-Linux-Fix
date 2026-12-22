/*
 * FUN_10003422 at 10003422
 * int * __stdcall FUN_10003422(int * param_1, int * param_2, HWND param_3)
 * Address ranges: 10003422-10003489
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_10003422(int *param_1,int *param_2,HWND param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  tagRECT local_14;
  
  if (param_2[7] != 0) {
    param_3 = (HWND)param_2[7];
  }
  GetClientRect(param_3,&local_14);
  iVar1 = *param_2;
  if (*param_2 == 0) {
    iVar1 = local_14.right;
  }
  iVar3 = param_2[1];
  if (param_2[1] == 0) {
    iVar3 = local_14.bottom;
  }
  piVar4 = param_2;
  piVar5 = param_1;
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar5 = piVar5 + 1;
  }
  *param_1 = iVar1;
  param_1[1] = iVar3;
  if (param_2[2] == 0) {
    param_1[2] = 0x15;
  }
  if (3 < (uint)param_2[3]) {
    param_1[3] = 3;
  }
  return param_1;
}

