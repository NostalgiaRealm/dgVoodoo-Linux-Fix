/*
 * FUN_180003994 at 180003994
 * int * __fastcall FUN_180003994(undefined8 param_1, int * param_2, int * param_3, HWND param_4)
 * Address ranges: 180003994-180003a19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_180003994(undefined8 param_1,int *param_2,int *param_3,HWND param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  tagRECT local_18;
  
  if (*(longlong *)(param_3 + 8) != 0) {
    param_4 = *(HWND *)(param_3 + 8);
  }
  GetClientRect(param_4,&local_18);
  uVar4 = *(undefined8 *)(param_3 + 2);
  uVar5 = *(undefined8 *)(param_3 + 4);
  uVar6 = *(undefined8 *)(param_3 + 6);
  iVar3 = *param_3;
  if (*param_3 == 0) {
    iVar3 = local_18.right;
  }
  iVar1 = param_3[1];
  *(undefined8 *)param_2 = *(undefined8 *)param_3;
  *(undefined8 *)(param_2 + 2) = uVar4;
  if (iVar1 == 0) {
    iVar1 = local_18.bottom;
  }
  iVar2 = param_3[2];
  uVar4 = *(undefined8 *)(param_3 + 8);
  uVar7 = *(undefined8 *)(param_3 + 10);
  *(undefined8 *)(param_2 + 4) = uVar5;
  *(undefined8 *)(param_2 + 6) = uVar6;
  uVar5 = *(undefined8 *)(param_3 + 0xc);
  uVar6 = *(undefined8 *)(param_3 + 0xe);
  *(undefined8 *)(param_2 + 8) = uVar4;
  *(undefined8 *)(param_2 + 10) = uVar7;
  *(undefined8 *)(param_2 + 0xc) = uVar5;
  *(undefined8 *)(param_2 + 0xe) = uVar6;
  *param_2 = iVar3;
  param_2[1] = iVar1;
  if (iVar2 == 0) {
    param_2[2] = 0x15;
  }
  if (3 < (uint)param_3[3]) {
    param_2[3] = 3;
  }
  return param_2;
}

