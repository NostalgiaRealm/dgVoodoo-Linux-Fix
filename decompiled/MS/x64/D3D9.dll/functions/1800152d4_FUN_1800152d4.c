/*
 * FUN_1800152d4 at 1800152d4
 * uint __fastcall FUN_1800152d4(longlong param_1, uint * param_2, RECT * param_3, uint param_4, char param_5, char param_6)
 * Address ranges: 1800152d4-18001563f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800152d4(longlong param_1,uint *param_2,RECT *param_3,uint param_4,char param_5,
                  char param_6)

{
  uint *puVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong *plVar4;
  bool bVar5;
  char cVar6;
  BOOL BVar7;
  LONG LVar8;
  tagRECT *ptVar9;
  ulonglong uVar10;
  LPRECT lprcDst;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  undefined1 local_res8;
  uint local_res10 [2];
  uint local_78 [2];
  longlong local_70;
  tagRECT local_68;
  RECT local_58;
  RECT local_48;
  
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = 0;
  bVar14 = 1;
  lVar3 = *(longlong *)(param_1 + 8);
  if ((*(uint *)(lVar3 + 0x100) >> 10 & 1) == 0) {
    return 0x8876086c;
  }
  if ((*(uint *)(lVar3 + 0x100) >> 0xb & 1) != 0 || (param_4 & 0xffff07ef) != 0) {
    return 0x8876086c;
  }
  FUN_180032810((undefined8 *)(lVar3 + 0x68));
  uVar10 = (ulonglong)*(uint *)(param_1 + 0x60);
  SetRect(&local_68,0,0,*(uint *)(param_1 + 0x60),*(int *)(param_1 + 100));
  if ((param_3 == (RECT *)0x0) ||
     ((BVar7 = IsRectEmpty(param_3), ptVar9 = param_3, BVar7 != 0 && (param_5 == '\0')))) {
    ptVar9 = &local_68;
  }
  local_58.left = ptVar9->left;
  local_58.top = ptVar9->top;
  local_58.right = ptVar9->right;
  local_58.bottom = ptVar9->bottom;
  BVar7 = EqualRect(&local_68,&local_58);
  if ((BVar7 == 1) || (local_res8 = 0, param_5 != '\0')) {
    local_res8 = 1;
  }
  IntersectRect(&local_68,&local_68,&local_58);
  BVar7 = EqualRect(&local_68,&local_58);
  if (BVar7 == 0) {
    return 0x8876086c;
  }
  if ((((param_6 == '\0') || (*(char *)(lVar3 + 0x60) != '\0')) &&
      (FUN_18003325c(lVar3), (*(byte *)(lVar3 + 0x48) & 0x10) != 0)) &&
     (bVar5 = FUN_180031d24(lVar3,*(HANDLE *)(lVar3 + 0xf8),
                            *(int *)(lVar3 + 0x18) * 0x40 + 0xfffU & 0xfffff000,uVar10,
                            *(char *)(lVar3 + 0x60) == '\0'), !bVar5)) {
    return 0x88760827;
  }
  *(int *)(lVar3 + 0xf0) = *(int *)(lVar3 + 0xf0) + 1;
  uVar12 = 0;
  local_70 = 0;
  local_res10[0] = 0;
  if (*(int *)(param_1 + 0x54) == 3) {
    local_70 = *(longlong *)(param_1 + 0x40);
LAB_18001550a:
    local_res10[0] = *(uint *)(lVar3 + 0x18);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + 0x28) + 0x6819) != '\0') &&
       (*(int *)(param_1 + 0x54) == 0)) {
      FUN_180031fe8(lVar3);
      local_70 = *(longlong *)(lVar3 + 0x28);
      goto LAB_18001550a;
    }
    FUN_1800081f4(*(longlong *)(param_1 + 0x28),param_1);
    FUN_1800f86e0(local_78);
    plVar4 = *(longlong **)(param_1 + 0x30);
    if (plVar4 == (longlong *)0x0) {
LAB_1800154af:
      uVar12 = FUN_1800330a0(*(longlong **)(param_1 + 8),(param_4 >> 8 & 0x20 | param_4 & 0x10) >> 4
                             ,local_res8,&local_70,local_res10,param_6);
      uVar12 = -(uint)(uVar12 != 0);
    }
    else {
      cVar6 = (**(code **)(*plVar4 + 0x38))
                        (plVar4,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x68));
      uVar12 = ~-(uint)(cVar6 != '\0');
      if (cVar6 != '\0') goto LAB_1800154af;
    }
    uVar12 = uVar12 & 0x80004005;
    FUN_1800f871c();
    if ((int)uVar12 < 0) {
      return uVar12;
    }
  }
  if (param_3 == (RECT *)0x0) {
    iVar11 = 0;
    LVar8 = 0;
  }
  else {
    iVar11 = param_3->left;
    LVar8 = param_3->top;
  }
  if (*(int *)(lVar3 + 0x20) == 0) {
    uVar10 = (ulonglong)(int)((uint)*(byte *)(lVar3 + 0x26) * iVar11);
  }
  else {
    uVar10 = (ulonglong)
             (uint)((iVar11 / (int)(uint)*(byte *)(lVar3 + 0x24)) * *(int *)(lVar3 + 0x20));
    LVar8 = LVar8 / (int)(uint)*(byte *)(lVar3 + 0x25);
  }
  *param_2 = local_res10[0];
  *(ulonglong *)(param_2 + 2) = (ulonglong)(LVar8 * local_res10[0]) + local_70 + uVar10;
  if (*(int *)(param_1 + 0x48) == 0x31495441) {
    uVar13 = local_res10[0] >> 1;
  }
  else {
    if (*(int *)(param_1 + 0x48) != 0x32495441) goto LAB_180015593;
    uVar13 = local_res10[0] >> 2;
  }
  *param_2 = uVar13;
LAB_180015593:
  if (*(longlong *)(param_1 + 0x30) != 0) {
    lprcDst = (LPRECT)((ulonglong)*(uint *)(param_1 + 0x6c) * 0x10 +
                      *(longlong *)(*(longlong *)(param_1 + 0x30) + 0x48));
    local_48.left = local_58.left;
    local_48.top = local_58.top;
    local_48.right = local_58.right;
    local_48.bottom = local_58.bottom;
    UnionRect(lprcDst,lprcDst,&local_48);
  }
  puVar1 = (uint *)(*(longlong *)(param_1 + 8) + 0x100);
  *puVar1 = *puVar1 | 0x800;
  if (param_6 == '\0') {
    if ((*(longlong *)(lVar3 + 0xd0) != 0) || (*(longlong *)(lVar3 + 0xe0) == 0)) {
      bVar14 = 0;
    }
    pbVar2 = (byte *)(lVar3 + 0xed);
    *pbVar2 = *pbVar2 | bVar14;
    *(longlong *)(lVar3 + 0xd0) = local_70;
    *(uint *)(lVar3 + 0xd8) = local_res10[0];
    if ((*pbVar2 != 0) && (local_70 != 0)) {
      FUN_180031fe8(lVar3);
      FUN_180032050(lVar3);
      FUN_1800333bc(lVar3);
    }
    *(undefined1 *)(lVar3 + 0xee) = 0;
  }
  return uVar12;
}

