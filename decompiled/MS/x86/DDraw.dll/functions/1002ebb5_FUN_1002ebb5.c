/*
 * FUN_1002ebb5 at 1002ebb5
 * int __thiscall FUN_1002ebb5(void * this, RECT * param_1, int * param_2, int * param_3, uint param_4, int param_5)
 * Address ranges: 1002ebb5-1002f099
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall
FUN_1002ebb5(void *this,RECT *param_1,int *param_2,int *param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  BOOL BVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  ushort in_FPUControlWord;
  tagRECT *ptVar10;
  int *piVar11;
  undefined1 *puVar12;
  LONG local_6c [4];
  tagRECT local_5c;
  tagRECT local_4c;
  tagRECT local_3c;
  RECT local_2c;
  uint local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  uint *local_c;
  char local_5;
  
  uVar1 = FUN_1002c20c(param_4,param_5);
  piVar11 = param_2;
  local_5 = (char)uVar1;
  piVar3 = param_2;
  if (param_2 == (int *)0x0) {
    piVar3 = this;
  }
  local_18 = piVar3[0x6e] & 0x20000;
  if ((local_5 == '\0') && (param_2 == (int *)0x0)) {
    return -0x7ff8ffa9;
  }
  local_c = (uint *)0x88760096;
  SetRectEmpty(&local_3c);
  SetRectEmpty(&local_4c);
  if (piVar11 != (int *)0x0) {
    SetRect(&local_4c,0,0,piVar11[0x57],piVar11[0x56]);
    SetRect(&local_3c,0,0,piVar11[0x57],piVar11[0x56]);
  }
  if (param_3 != (int *)0x0) {
    local_3c.left = *param_3;
    local_3c.top = param_3[1];
    local_3c.right = param_3[2];
    local_3c.bottom = param_3[3];
    piVar11 = param_2;
  }
  IntersectRect(&local_4c,&local_4c,&local_3c);
  if (piVar11 == (int *)0x0) {
    bVar9 = false;
  }
  else {
    bVar9 = (piVar11[0x6e] & 0x210U) == 0x200;
  }
  param_3 = (int *)CONCAT13(bVar9,param_3._0_3_);
  if (local_5 == '\0' && bVar9 == false) {
    BVar2 = EqualRect(&local_4c,&local_3c);
    if (BVar2 == 0) {
      return (int)local_c;
    }
    BVar2 = IsRectEmpty(&local_4c);
    if (BVar2 != 0) {
      return (int)local_c;
    }
  }
  iVar8 = *(int *)((int)this + 0xfc);
  if (((&DAT_1006c4a2)[*(int *)(iVar8 + 0x11c) * 0x230] == '\0') &&
     ((*(uint *)(iVar8 + 0x104) >> 4 & 1) == 0)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  local_2c.right = *(LONG *)((int)this + 0x15c);
  local_14 = *(uint *)((int)this + 0x1b8) & 0x210;
  local_2c.bottom = *(LONG *)((int)this + 0x158);
  local_10 = CONCAT31(local_10._1_3_,cVar6);
  local_2c.left = 0;
  local_2c.top = 0;
  if ((local_14 == 0x200) && (cVar6 != '\0')) {
    iVar8 = *(int *)(iVar8 + 0x11c) * 0x230;
    local_2c.left = *(LONG *)(&DAT_1006c470 + iVar8);
    local_2c.top = *(LONG *)(&DAT_1006c474 + iVar8);
    local_2c.right = *(LONG *)(&DAT_1006c478 + iVar8);
    local_2c.bottom = *(LONG *)(&DAT_1006c47c + iVar8);
  }
  local_4c.left = local_2c.left;
  local_4c.top = local_2c.top;
  local_4c.right = local_2c.right;
  local_4c.bottom = local_2c.bottom;
  if (param_1 != (RECT *)0x0) {
    if (cVar6 == '\0') {
      param_1 = (RECT *)FUN_10035d63(this,param_1,local_6c);
    }
    local_5c.left = param_1->left;
    local_5c.top = param_1->top;
    local_5c.right = param_1->right;
    local_5c.bottom = param_1->bottom;
    local_2c.left = local_5c.left;
    local_2c.top = local_5c.top;
    local_2c.right = local_5c.right;
    local_2c.bottom = local_5c.bottom;
  }
  IntersectRect(&local_4c,&local_4c,&local_2c);
  if (*(int *)((int)this + 0x104) == 0) {
    bVar9 = false;
  }
  else {
    bVar9 = *(int *)(*(int *)((int)this + 0x104) + 0x4c) == 0;
  }
  BVar2 = EqualRect(&local_4c,&local_2c);
  piVar11 = param_2;
  if (BVar2 == 0 && !bVar9) {
    if (local_14 != 0x200) {
      return (int)local_c;
    }
    if ((char)local_10 == '\0') {
      return (int)local_c;
    }
  }
  local_c = &local_1c;
  local_1c = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_1c = (uint)in_FPUControlWord;
  }
  piVar3 = param_2;
  if (local_5 != '\0') {
    piVar3 = (int *)0x0;
  }
  FUN_1002c481(this,(int)piVar3);
  param_2 = (int *)CONCAT13(1,param_2._0_3_);
  if (local_5 == '\0') {
    local_c = (uint *)0x887602bb;
    if ((&DAT_1006c2b0)[*(int *)(piVar11[0x3f] + 0x11c) * 0x8c] !=
        (&DAT_1006c2b0)[*(int *)(*(int *)((int)this + 0xfc) + 0x11c) * 0x8c]) {
      puVar5 = (uint *)-0x7789fd45;
      goto LAB_1002f062;
    }
    if ((char)piVar11[2] != '\0') {
      FUN_10032cd5((int)piVar11);
    }
    local_c = (uint *)0x887601c2;
    puVar5 = (uint *)-0x7789fe3e;
    if ((char)piVar11[2] != '\0') goto LAB_1002f062;
    puVar5 = (uint *)0x0;
    local_c = (uint *)0x0;
    if ((local_18 != 0) &&
       (((local_2c.right - local_2c.left != local_3c.right - local_3c.left ||
         (local_2c.bottom - local_2c.top != local_3c.bottom - local_3c.top)) ||
        (uVar1 = FUN_100316fa(piVar11 + 0x66,(int *)((int)this + 0x198),'\0'), (char)uVar1 == '\0'))
       )) {
      puVar5 = (uint *)0x80004001;
      local_c = (uint *)0x80004001;
    }
    if ((int)puVar5 < 0) goto LAB_1002f062;
    if ((local_14 == 0x200) && ((char)local_10 != '\0')) {
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
    if ((param_3._3_1_ == '\0') || ((char)local_10 == '\0')) {
      uVar4 = 0;
    }
    else {
      uVar4 = 2;
    }
    uVar4 = uVar4 | uVar7;
    if (uVar4 == 0) {
      if (((*(int *)(*(int *)(piVar11[1] + 0x50) + 4) == 2) &&
          (*(int *)(*(int *)(*(int *)((int)this + 4) + 0x50) + 4) != 2)) &&
         (uVar1 = FUN_10024d6c(*(int *)((int)this + 0xfc)), (char)uVar1 == '\0')) {
        FUN_10030926(this,(int)this);
      }
      puVar12 = (undefined1 *)((int)&param_2 + 3);
      ptVar10 = &local_3c;
      uVar1 = local_10;
    }
    else {
      if (uVar4 == 1) goto LAB_1002eff8;
      if (uVar4 != 2) {
        if (uVar4 == 3) {
          puVar5 = (uint *)FUN_1002eac4(this,&local_2c,piVar11,(HDC)&local_3c,param_4,param_5);
          local_c = puVar5;
        }
        goto LAB_1002f062;
      }
      local_c = (uint *)0x0;
      FUN_1002c55e(this,&local_5c,piVar11,(HDC)&local_3c);
      BVar2 = IsRectEmpty(&local_5c);
      puVar5 = local_c;
      if (BVar2 != 0) goto LAB_1002f062;
      ptVar10 = &local_5c;
      puVar12 = (undefined1 *)0x0;
      uVar1 = 1;
    }
  }
  else {
    local_c = (uint *)0x80070057;
    if ((((param_4 & 0x20400) == 0) || ((*(uint *)((int)this + 0x1b8) & 0x20000) != 0)) &&
       ((puVar5 = (uint *)-0x7ff8ffa9, (param_4 & 0x2000000) == 0 ||
        ((*(uint *)((int)this + 0x1b8) & 0x20000) == 0)))) goto LAB_1002f062;
    local_c = (uint *)0x80004001;
    if ((*(uint *)((int)this + 0x19c) >> 2 & 1) != 0) {
      puVar5 = (uint *)-0x7fffbfff;
      goto LAB_1002f062;
    }
    if ((local_14 == 0x200) && ((char)local_10 != '\0')) {
      piVar11 = (int *)0x0;
LAB_1002eff8:
      puVar5 = (uint *)FUN_1002e502(this,&local_2c,piVar11,&local_3c.left,param_4,param_5);
      local_c = puVar5;
      goto LAB_1002f062;
    }
    puVar12 = (undefined1 *)((int)&param_2 + 3);
    ptVar10 = &local_3c;
    piVar11 = (int *)0x0;
    uVar1 = local_10;
  }
  puVar5 = (uint *)FUN_1002dec2(this,&local_2c.left,piVar11,&ptVar10->left,param_4,param_5,0,0,
                                '\x01',(char)uVar1,puVar12);
  local_c = puVar5;
LAB_1002f062:
  FUN_1002c4e8(this,((byte)((uint)puVar5 >> 0x1f) ^ 1) & param_2._3_1_);
  return (int)local_c;
}

