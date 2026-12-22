/*
 * FUN_100128ff at 100128ff
 * uint __thiscall FUN_100128ff(void * this, uint * param_1, RECT * param_2, uint param_3, char param_4, char param_5)
 * Address ranges: 100128ff-10012c16
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100128ff(void *this,uint *param_1,RECT *param_2,uint param_3,char param_4,char param_5)

{
  uint *puVar1;
  void *pvVar2;
  void *this_00;
  bool bVar3;
  char cVar4;
  byte bVar5;
  BOOL BVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  tagRECT *ptVar10;
  void *pvVar11;
  ushort in_FPUControlWord;
  RECT local_3c;
  tagRECT local_2c;
  uint local_1c;
  void *local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  param_1[1] = 0;
  *param_1 = 0;
  pvVar2 = *(void **)((int)this + 4);
  if ((*(uint *)((int)pvVar2 + 0xb8) >> 10 & 1) == 0) {
    return 0x8876086c;
  }
  if ((*(uint *)((int)pvVar2 + 0xb8) >> 0xb & 1) != 0 || (param_3 & 0xffff07ef) != 0) {
    return 0x8876086c;
  }
  local_18 = this;
  FUN_1002d87b((undefined4 *)((int)pvVar2 + 0x4c));
  SetRect(&local_2c,0,0,*(int *)((int)this + 0x40),*(int *)((int)this + 0x44));
  if ((param_2 == (RECT *)0x0) ||
     ((BVar6 = IsRectEmpty(param_2), ptVar10 = param_2, BVar6 != 0 && (param_4 == '\0')))) {
    ptVar10 = &local_2c;
  }
  local_3c.left = ptVar10->left;
  local_3c.top = ptVar10->top;
  local_3c.right = ptVar10->right;
  local_3c.bottom = ptVar10->bottom;
  BVar6 = EqualRect(&local_2c,&local_3c);
  if ((BVar6 == 1) || (local_10 = local_10 & 0xffffff00, param_4 != '\0')) {
    local_10 = CONCAT31(local_10._1_3_,1);
  }
  IntersectRect(&local_2c,&local_2c,&local_3c);
  BVar6 = EqualRect(&local_2c,&local_3c);
  if (BVar6 == 0) {
    return 0x8876086c;
  }
  if ((param_5 == '\0') || (*(char *)((int)pvVar2 + 0x48) != '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((!bVar3) && (uVar7 = FUN_1002e0d2(pvVar2), (char)uVar7 == '\0')) {
    return 0x88760827;
  }
  pvVar11 = local_18;
  *(int *)((int)pvVar2 + 0xb0) = *(int *)((int)pvVar2 + 0xb0) + 1;
  local_8 = 0;
  local_c = 0;
  _param_4 = 0;
  if (*(int *)((int)local_18 + 0x34) == 3) {
    local_8 = *(int *)((int)local_18 + 0x24);
LAB_10012b0b:
    local_c = *(uint *)((int)pvVar2 + 0x10);
  }
  else {
    if ((*(char *)((int)*(void **)((int)local_18 + 0x18) + 0x669d) != '\0') &&
       (*(int *)((int)local_18 + 0x34) == 0)) {
      FUN_1002d064((int)pvVar2);
      local_8 = *(int *)((int)pvVar2 + 0x20);
      goto LAB_10012b0b;
    }
    FUN_10007348(*(void **)((int)local_18 + 0x18),(int)local_18);
    local_14 = &local_1c;
    _param_4 = (uint)in_FPUControlWord;
    local_1c = _param_4 | 0x80000000;
    if ((_param_4 & 0xf3f) != 0x23f) {
      local_1c = _param_4;
    }
    _param_4 = 0;
    if (*(int **)((int)pvVar11 + 0x1c) != (int *)0x0) {
      cVar4 = (**(code **)(**(int **)((int)pvVar11 + 0x1c) + 0x1c))
                        (*(undefined4 *)((int)pvVar11 + 0x4c),*(undefined4 *)((int)pvVar11 + 0x48));
      _param_4 = 0x80004005;
      if (cVar4 != '\0') {
        _param_4 = 0;
      }
    }
    if (_param_4 != 0x80004005) {
      iVar8 = FUN_1002df5a(*(void **)((int)pvVar11 + 4),(param_3 >> 8 & 0x20 | param_3 & 0x10) >> 4,
                           local_10,&local_8,(int *)&local_c,param_5);
      _param_4 = -(uint)(iVar8 != 0) & 0x80004005;
    }
  }
  if ((int)_param_4 < 0) {
    return _param_4;
  }
  local_10 = 0;
  local_14 = (uint *)0x0;
  if (param_2 != (RECT *)0x0) {
    local_10 = param_2->left;
    local_14 = (uint *)param_2->top;
  }
  if (*(int *)((int)pvVar2 + 0x18) == 0) {
    uVar9 = (int)local_14 * local_c + *(byte *)((int)pvVar2 + 0x1e) * local_10 + local_8;
  }
  else {
    uVar9 = ((int)local_14 / (int)(uint)*(byte *)((int)pvVar2 + 0x1d)) * local_c +
            ((int)local_10 / (int)(uint)*(byte *)((int)pvVar2 + 0x1c)) *
            *(int *)((int)pvVar2 + 0x18) + local_8;
    pvVar11 = local_18;
  }
  param_1[1] = uVar9;
  *param_1 = local_c;
  if (*(int *)((int)pvVar11 + 0x28) == 0x31495441) {
    uVar9 = local_c >> 1;
  }
  else {
    if (*(int *)((int)pvVar11 + 0x28) != 0x32495441) goto LAB_10012b9e;
    uVar9 = local_c >> 2;
  }
  *param_1 = uVar9;
LAB_10012b9e:
  this_00 = *(void **)((int)pvVar11 + 0x1c);
  if (this_00 != (void *)0x0) {
    FUN_10014948(this_00,*(int *)((int)pvVar11 + 0x4c),this_00,&local_3c.left);
  }
  puVar1 = (uint *)(*(int *)((int)pvVar11 + 4) + 0xb8);
  *puVar1 = *puVar1 | 0x800;
  if (param_5 == '\0') {
    if ((*(int *)((int)pvVar2 + 0x9c) == 0) && (*(int *)((int)pvVar2 + 0xa4) != 0)) {
      bVar5 = 1;
    }
    else {
      bVar5 = 0;
    }
    *(byte *)((int)pvVar2 + 0xad) = *(byte *)((int)pvVar2 + 0xad) | bVar5;
    *(int *)((int)pvVar2 + 0x9c) = local_8;
    *(uint *)((int)pvVar2 + 0xa0) = local_c;
    FUN_1002e1ab((int)pvVar2);
    *(undefined1 *)((int)pvVar2 + 0xae) = 0;
  }
  return _param_4;
}

