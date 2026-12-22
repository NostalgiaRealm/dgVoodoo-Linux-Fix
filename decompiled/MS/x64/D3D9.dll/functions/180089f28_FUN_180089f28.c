/*
 * FUN_180089f28 at 180089f28
 * longlong * __fastcall FUN_180089f28(undefined8 param_1, longlong * param_2, longlong * param_3, longlong * param_4, char param_5, int param_6, int param_7, int param_8, uint param_9, int * param_10, int * param_11)
 * Address ranges: 180089f28-18008a23b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_180089f28(undefined8 param_1,longlong *param_2,longlong *param_3,longlong *param_4,char param_5,
             int param_6,int param_7,int param_8,uint param_9,int *param_10,int *param_11)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  BOOL BVar8;
  longlong lVar9;
  LPRECT ptVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  tagRECT local_a8;
  undefined4 local_98;
  undefined4 local_94;
  uint local_78;
  uint local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  uVar13 = 1;
  uVar14 = (ulonglong)(param_9 * *(int *)((longlong)param_4 + 0x3c) + param_8);
  uVar15 = (ulonglong)(uint)(param_7 * *(int *)((longlong)param_3 + 0x3c) + param_6);
  if (param_4[0x1a] == 0) {
LAB_180089f9c:
    bVar4 = true;
  }
  else {
    BVar8 = IsRectEmpty((RECT *)(param_4[0x1a] + uVar14 * 0x28 + 0x18));
    if (BVar8 != 0) goto LAB_180089f9c;
    bVar4 = false;
  }
  if (param_3[0x1a] == 0) {
LAB_180089fe6:
    param_9 = 2;
  }
  else {
    BVar8 = IsRectEmpty((RECT *)(param_3[0x1a] + uVar15 * 0x28 + 0x18));
    if ((BVar8 != 0) || (param_5 != '\0')) goto LAB_180089fe6;
    cVar6 = (**(code **)(*param_3 + 0xa8))(param_3);
    param_9 = 0;
    if (cVar6 != '\0') goto LAB_180089fe6;
  }
  if (bVar4) {
LAB_18008a00a:
    uVar16 = 1;
  }
  else {
    cVar6 = (**(code **)(*param_4 + 0xa8))(param_4);
    if (cVar6 != '\0') goto LAB_18008a00a;
    uVar16 = 0;
  }
  uVar16 = uVar16 | param_9;
  if (param_5 == '\0') {
    cVar6 = (**(code **)(*param_3 + 0x98))(param_3);
    if (((cVar6 != '\0') && (param_3[0x17] != 0)) && (param_4[0x17] != 0)) {
      BVar8 = IsRectEmpty((RECT *)(param_4[0x12] + uVar14 * 0x28 + 0x18));
      if (BVar8 != 0) {
        BVar8 = IsRectEmpty((RECT *)(param_3[0x12] + uVar15 * 0x28 + 0x18));
        if (BVar8 != 0) {
          uVar16 = 0;
        }
      }
    }
  }
  lVar9 = param_4[0x10];
  if (lVar9 == 0) {
    lVar9 = param_4[0xf];
  }
  plVar11 = (longlong *)param_3[0x10];
  if (plVar11 == (longlong *)0x0) {
    plVar11 = (longlong *)param_3[0xf];
  }
  if (uVar16 == 0) {
    plVar11 = (longlong *)param_3[0x17];
LAB_18008a0c1:
    lVar12 = param_4[0x19];
    lVar9 = param_4[0x17];
  }
  else {
    if (uVar16 == 2) goto LAB_18008a0c1;
    lVar12 = param_4[0x11];
  }
  param_2[2] = (longlong)plVar11;
  param_2[1] = lVar9;
  *param_2 = lVar12;
  *(uint *)(param_2 + 3) = uVar16;
  if ((*(int *)((longlong)param_4 + 0x2c) == 0) && (*(int *)((longlong)param_3 + 0x2c) == 0)) {
    plVar11 = param_4;
    cVar6 = (**(code **)(*param_4 + 0xa8))();
    if (cVar6 == '\0') {
      plVar11 = param_3;
      cVar6 = (**(code **)(*param_3 + 0xa8))();
      if (cVar6 == '\0') goto LAB_18008a110;
    }
    uVar7 = 1;
  }
  else {
LAB_18008a110:
    uVar7 = 0;
  }
  *(undefined1 *)(param_2 + 10) = uVar7;
  *(bool *)((longlong)param_2 + 0x53) = *(int *)((longlong)param_4 + 0x44) - 3U < 3;
  ptVar10 = FUN_1800aa090(plVar11,&local_a8,param_3,param_4,param_10,param_11,uVar16);
  LVar1 = ptVar10->top;
  LVar2 = ptVar10->right;
  LVar3 = ptVar10->bottom;
  *(LONG *)((longlong)param_2 + 0x2c) = ptVar10->left;
  *(LONG *)(param_2 + 6) = LVar1;
  *(LONG *)((longlong)param_2 + 0x34) = LVar2;
  *(LONG *)(param_2 + 7) = LVar3;
  LVar1 = ptVar10[1].top;
  LVar2 = ptVar10[1].right;
  LVar3 = ptVar10[1].bottom;
  *(LONG *)((longlong)param_2 + 0x3c) = ptVar10[1].left;
  *(LONG *)(param_2 + 8) = LVar1;
  *(LONG *)((longlong)param_2 + 0x44) = LVar2;
  *(LONG *)(param_2 + 9) = LVar3;
  *(LONG *)((longlong)param_2 + 0x4c) = ptVar10[2].left;
  (**(code **)(*(longlong *)param_2[2] + 0x50))((longlong *)param_2[2],&local_78);
  (**(code **)(*(longlong *)param_2[1] + 0x50))();
  if (((*(int *)((longlong)param_2 + 0x2c) == 0) && ((int)param_2[6] == 0)) &&
     ((*(uint *)((longlong)param_2 + 0x34) == local_78 >> ((byte)param_6 & 0x1f) &&
      (*(uint *)(param_2 + 7) == local_74 >> ((byte)param_6 & 0x1f))))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((((*(int *)((longlong)param_2 + 0x3c) == 0) && ((int)param_2[8] == 0)) &&
      (*(uint *)((longlong)param_2 + 0x44) == (uint)local_a8.left >> ((byte)param_8 & 0x1f))) &&
     (*(uint *)(param_2 + 9) == (uint)local_a8.top >> ((byte)param_8 & 0x1f))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  *(undefined4 *)((longlong)param_2 + 0x1c) = local_98;
  *(undefined4 *)(param_2 + 4) = local_68;
  *(undefined4 *)((longlong)param_2 + 0x24) = local_94;
  *(undefined4 *)(param_2 + 5) = local_64;
  if ((bVar5) && (bVar4)) {
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x52) = uVar7;
  if (((!bVar5) || (!bVar4)) ||
     ((local_a8.right != 1 || (((local_70 != 1 || (local_a8.bottom != 1)) || (local_6c != 1)))))) {
    uVar13 = 0;
  }
  *(undefined1 *)((longlong)param_2 + 0x51) = uVar13;
  return param_2;
}

