/*
 * FUN_1000ea3a at 1000ea3a
 * uint __thiscall FUN_1000ea3a(void * this, int * param_1, RECT * param_2, uint param_3, int param_4)
 * Address ranges: 1000ea3a-1000ed1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint __thiscall FUN_1000ea3a(void *this,int *param_1,RECT *param_2,uint param_3,int param_4)

{
  uint *puVar1;
  void *pvVar2;
  void *this_00;
  int *piVar3;
  char cVar4;
  byte bVar5;
  BOOL BVar6;
  undefined4 uVar7;
  int iVar8;
  tagRECT *ptVar9;
  RECT local_38;
  tagRECT local_28;
  int *local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  param_1[1] = 0;
  *param_1 = 0;
  pvVar2 = *(void **)((int)this + 4);
  if ((*(uint *)((int)pvVar2 + 0xb8) >> 10 & 1) == 0) {
    return 0x8876086c;
  }
  if ((*(uint *)((int)pvVar2 + 0xb8) >> 0xb & 1) != 0 || (param_3 & 0xffff57ef) != 0) {
    return 0x8876086c;
  }
  local_18 = this;
  FUN_10025f5e((undefined4 *)((int)pvVar2 + 0x4c));
  SetRect(&local_28,0,0,*(int *)((int)this + 0x40),*(int *)((int)this + 0x44));
  if ((param_2 == (RECT *)0x0) ||
     ((BVar6 = IsRectEmpty(param_2), ptVar9 = param_2, BVar6 != 0 && ((char)param_4 == '\0')))) {
    ptVar9 = &local_28;
  }
  local_38.left = ptVar9->left;
  local_38.top = ptVar9->top;
  local_38.right = ptVar9->right;
  local_38.bottom = ptVar9->bottom;
  BVar6 = EqualRect(&local_28,&local_38);
  if (BVar6 == 1) {
LAB_1000eae8:
    local_14 = CONCAT31(local_14._1_3_,1);
  }
  else {
    local_14 = local_14 & 0xffffff00;
    if ((char)param_4 != '\0') goto LAB_1000eae8;
  }
  IntersectRect(&local_28,&local_28,&local_38);
  BVar6 = EqualRect(&local_28,&local_38);
  if (BVar6 == 0) {
    return 0x8876086c;
  }
  uVar7 = FUN_100266c2(pvVar2);
  piVar3 = local_18;
  if ((char)uVar7 == '\0') {
    return 0x88760827;
  }
  *(int *)((int)pvVar2 + 0xb0) = *(int *)((int)pvVar2 + 0xb0) + 1;
  param_4 = 0;
  local_8 = 0;
  local_c = 0;
  if (*(int *)((int)local_18 + 0x34) == 3) {
    param_4 = *(int *)((int)local_18 + 0x24);
  }
  else {
    if ((*(char *)((int)*(void **)((int)local_18 + 0x18) + 0x58bd) == '\0') ||
       (*(int *)((int)local_18 + 0x34) != 0)) {
      FUN_10006941(*(void **)((int)local_18 + 0x18),(int)local_18);
      local_18 = &local_10;
      local_c = 0;
      if (*(int **)((int)piVar3 + 0x1c) != (int *)0x0) {
        cVar4 = (**(code **)(**(int **)((int)piVar3 + 0x1c) + 0x1c))
                          (*(undefined4 *)((int)piVar3 + 0x4c),*(undefined4 *)((int)piVar3 + 0x48));
        local_c = 0x80004005;
        if (cVar4 != '\0') {
          local_c = 0;
        }
      }
      if (local_c != 0x80004005) {
        iVar8 = FUN_1002654c(*(void **)((int)piVar3 + 4),(param_3 >> 8 & 0x20 | param_3 & 0x10) >> 4
                             ,local_14,&param_4,&local_8);
        local_c = -(uint)(iVar8 != 0) & 0x80004005;
      }
      goto LAB_1000ec30;
    }
    FUN_10025828((int)pvVar2);
    param_4 = *(int *)((int)pvVar2 + 0x20);
  }
  local_8 = *(int *)((int)pvVar2 + 0x10);
LAB_1000ec30:
  if (-1 < (int)local_c) {
    local_14 = 0;
    local_18 = (int *)0x0;
    if (param_2 != (RECT *)0x0) {
      local_14 = param_2->left;
      local_18 = (int *)param_2->top;
    }
    if (*(int *)((int)pvVar2 + 0x18) == 0) {
      iVar8 = (int)local_18 * local_8 + *(byte *)((int)pvVar2 + 0x1e) * local_14 + param_4;
    }
    else {
      iVar8 = ((int)local_18 / (int)(uint)*(byte *)((int)pvVar2 + 0x1d)) * local_8 +
              ((int)local_14 / (int)(uint)*(byte *)((int)pvVar2 + 0x1c)) *
              *(int *)((int)pvVar2 + 0x18) + param_4;
    }
    param_1[1] = iVar8;
    *param_1 = local_8;
    this_00 = *(void **)((int)piVar3 + 0x1c);
    local_10 = param_4;
    if (this_00 != (void *)0x0) {
      FUN_10010849(this_00,*(int *)((int)piVar3 + 0x4c),this_00,&local_38.left);
    }
    puVar1 = (uint *)(*(int *)((int)piVar3 + 4) + 0xb8);
    *puVar1 = *puVar1 | 0x800;
    if ((*(int *)((int)pvVar2 + 0x9c) == 0) && (*(int *)((int)pvVar2 + 0xa4) != 0)) {
      bVar5 = 1;
    }
    else {
      bVar5 = 0;
    }
    *(byte *)((int)pvVar2 + 0xad) = *(byte *)((int)pvVar2 + 0xad) | bVar5;
    *(int *)((int)pvVar2 + 0x9c) = param_4;
    *(int *)((int)pvVar2 + 0xa0) = local_8;
    FUN_10026707((int)pvVar2);
    *(undefined1 *)((int)pvVar2 + 0xae) = 0;
  }
  return local_c;
}

