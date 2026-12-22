/*
 * FUN_100081e2 at 100081e2
 * int * __stdcall FUN_100081e2(int * param_1, int * param_2, int * param_3, char param_4, int param_5, int param_6, int param_7, uint param_8, int * param_9, int * param_10)
 * Address ranges: 100081e2-1000836b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_100081e2(int *param_1,int *param_2,int *param_3,char param_4,int param_5,int param_6,
                  int param_7,uint param_8,int *param_9,int *param_10)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  BOOL BVar4;
  undefined4 uVar5;
  LPRECT ptVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  tagRECT local_2c [2];
  int local_8;
  
  piVar12 = param_3;
  uVar10 = 1;
  local_8 = param_3[0xb] * param_8 + param_7;
  iVar7 = param_2[0xb] * param_6 + param_5;
  if (param_3[0x20] == 0) {
LAB_1000822f:
    bVar1 = true;
  }
  else {
    BVar4 = IsRectEmpty((RECT *)(local_8 * 0x1c + param_3[0x20] + 0xc));
    bVar1 = false;
    if (BVar4 != 0) goto LAB_1000822f;
  }
  if (((param_2[0x20] == 0) ||
      (BVar4 = IsRectEmpty((RECT *)(iVar7 * 0x1c + param_2[0x20] + 0xc)), BVar4 != 0)) ||
     (param_4 != '\0')) {
LAB_10008267:
    param_8 = 2;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 0x54))();
    param_8 = 0;
    if (cVar2 != '\0') goto LAB_10008267;
  }
  if ((!bVar1) && (cVar2 = (**(code **)(*param_3 + 0x54))(), cVar2 == '\0')) {
    uVar10 = 0;
  }
  piVar11 = (int *)(uVar10 | param_8);
  if (((param_4 == '\0') && (cVar2 = (**(code **)(*param_2 + 0x4c))(), cVar2 != '\0')) &&
     ((param_2[0x1d] != 0 &&
      (((param_3[0x1d] != 0 &&
        (BVar4 = IsRectEmpty((RECT *)(param_3[0x18] + local_8 * 0x1c + 0xc)), BVar4 != 0)) &&
       (BVar4 = IsRectEmpty((RECT *)(iVar7 * 0x1c + param_2[0x18] + 0xc)), BVar4 != 0)))))) {
    piVar11 = (int *)0x0;
  }
  param_3 = piVar11;
  iVar7 = piVar12[0x16];
  if (iVar7 == 0) {
    iVar7 = piVar12[0x15];
  }
  iVar8 = param_2[0x16];
  if (iVar8 == 0) {
    iVar8 = param_2[0x15];
  }
  iVar9 = piVar12[0x17];
  if (param_3 == (int *)0x0) {
    iVar8 = param_2[0x1d];
  }
  else if (param_3 != (int *)0x2) goto LAB_10008305;
  iVar9 = piVar12[0x1f];
  iVar7 = piVar12[0x1d];
LAB_10008305:
  param_1[1] = iVar7;
  param_1[2] = iVar8;
  *param_1 = iVar9;
  param_1[3] = (int)param_3;
  uVar5 = FUN_100081ad(param_2,piVar12);
  *(char *)(param_1 + 0x11) = (char)uVar5;
  uVar3 = FUN_10006946(piVar12[0xd]);
  *(undefined1 *)((int)param_1 + 0x47) = uVar3;
  ptVar6 = FUN_10020842(local_2c,param_2,piVar12,param_9,param_10,(byte)param_3);
  piVar12 = param_1 + 8;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar12 = ptVar6->left;
    ptVar6 = (LPRECT)&ptVar6->top;
    piVar12 = piVar12 + 1;
  }
  piVar12 = param_1 + 0xc;
  FUN_100080d1((int)param_1,(byte)param_5,piVar12,(byte)param_7,piVar12,param_1 + 8,piVar12);
  return param_1;
}

