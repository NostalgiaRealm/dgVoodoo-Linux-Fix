/*
 * FUN_100479ee at 100479ee
 * uint * __stdcall FUN_100479ee(uint * param_1, int * param_2, int * param_3, uint param_4, uint param_5, uint param_6, uint param_7, int param_8, int param_9)
 * Address ranges: 100479ee-10047bf2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100479ee(uint *param_1,int *param_2,int *param_3,uint param_4,uint param_5,uint param_6,
                   uint param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  bool bVar2;
  BOOL BVar3;
  LPRECT ptVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  tagRECT local_18;
  void *local_8;
  
  param_1[2] = param_4;
  param_1[3] = param_5;
  SetRect((LPRECT)(param_1 + 4),0,0,param_2[6] * param_4,param_2[7] * param_5);
  if (param_2[9] == 7) {
    SetRect((LPRECT)(param_1 + 4),0,0,param_2[6] * 0x140,param_2[7] * 200);
  }
  else {
    BVar3 = IsRectEmpty((RECT *)(param_3 + 3));
    if (BVar3 == 0) {
      SetRect((LPRECT)(param_1 + 4),param_3[3] * param_2[6],param_3[4] * param_2[7],
              param_3[5] * param_2[6],param_3[6] * param_2[7]);
    }
  }
  uVar6 = param_1[6] - param_1[4];
  *(bool *)((int)param_1 + 0x31) = param_8 != param_9;
  uVar7 = param_1[7];
  uVar5 = param_1[5];
  if (((((param_1[4] == 0) && (param_1[5] == 0)) && (param_1[6] == param_6)) &&
      (param_1[7] == param_7)) &&
     (((*(char *)((int)param_2 + 0xd5d) == '\0' || (param_2[10] != 2)) ||
      ((param_1[7] * 4) / 3 == param_1[6])))) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  SetRect((LPRECT)(param_1 + 8),0,0,param_6,param_7);
  if ((char)param_1[0xc] != '\0') {
    ptVar4 = FUN_10048772(&local_18,param_2[9],uVar6,uVar7 - uVar5,param_2[6],param_2[7],param_6,
                          param_7);
    ((LPRECT)(param_1 + 8))->left = ptVar4->left;
    param_1[9] = ptVar4->top;
    param_1[10] = ptVar4->right;
    param_1[0xb] = ptVar4->bottom;
  }
  uVar8 = 2;
  if ((param_1[10] - param_1[8] == uVar6) && (param_1[0xb] - param_1[9] == uVar7 - uVar5)) {
    param_7 = 0;
  }
  else {
    param_7 = param_3[7] << 3;
  }
  bVar2 = FUN_10049808(local_8,param_2);
  if (((param_3[1] == 100) && (param_3[2] == 100)) &&
     ((((bVar2 && ((char)param_2[0x356] == '\0')) ||
       ((*param_3 == 100 && (*(char *)((int)param_2 + 0xd59) != '\0')))) &&
      ((param_2[9] != 6 && ((param_2[9] != 7 && (param_2[9] != 8)))))))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  if (((uint)param_2[6] < 2) && ((uint)param_2[7] < 2)) {
    uVar8 = 0;
  }
  if ((param_2[9] == 6) || (param_2[9] == 8)) {
    uVar5 = 4;
  }
  else {
    uVar5 = 0;
  }
  uVar5 = uVar8 | uVar7 | uVar5;
  param_1[1] = uVar5;
  *param_1 = uVar5 | param_7;
  return param_1;
}

