/*
 * FUN_1003028f at 1003028f
 * undefined4 __thiscall FUN_1003028f(void * this, int param_1)
 * Address ranges: 1003028f-1003071f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003028f(void *this,int param_1)

{
  void *this_00;
  bool bVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar8;
  int *extraout_EDX;
  uint uVar9;
  uint extraout_EDX_00;
  int *piVar10;
  undefined4 unaff_EDI;
  undefined4 uVar11;
  int *piVar12;
  byte bVar13;
  byte local_65;
  uint local_64;
  uint local_60;
  uint local_58;
  undefined4 local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  undefined4 local_40;
  byte local_3c;
  int local_38 [4];
  int local_28 [9];
  
  local_64 = *(uint *)((int)this + 0x15c);
  uVar8 = *(uint *)((int)this + 0x1b8);
  local_60 = *(uint *)((int)this + 0x158);
  local_4c = *(int *)((int)this + 0x160);
  piVar10 = (int *)((int)this + 0x198);
  piVar12 = local_28;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar12 = *piVar10;
    piVar10 = piVar10 + 1;
    piVar12 = piVar12 + 1;
  }
  uVar11 = 0x80070057;
  local_58 = *(uint *)((int)this + 0x1cc);
  uVar8 = uVar8 >> 0xc;
  bVar1 = true;
  bVar2 = true;
  if ((*(byte *)(param_1 + 4) & 4) == 0) goto LAB_1003033c;
  local_64 = *(uint *)(param_1 + 0xc);
  if ((local_64 == 0) || (0x4000 < local_64)) {
LAB_1003031b:
    bVar1 = false;
  }
  else if ((uVar8 & 1) != 0) {
    uVar4 = FUN_100031d5(local_64);
    if ((char)uVar4 == '\0') goto LAB_1003031b;
    bVar1 = true;
  }
  local_4c = *(int *)(param_1 + 0x10);
  bVar2 = false;
  if (local_4c != 0) {
    bVar2 = bVar1;
  }
LAB_1003033c:
  if (((*(byte *)(param_1 + 4) & 2) != 0) &&
     (((local_60 = *(uint *)(param_1 + 8), local_60 == 0 || (0x4000 < local_60)) ||
      (((uVar8 & 1) != 0 && (uVar4 = FUN_100031d5(local_60), (char)uVar4 == '\0')))))) {
    bVar2 = false;
  }
  bVar1 = bVar2;
  if (((*(uint *)(param_1 + 4) & 0x800) != 0) && (bVar1 = false, *(int *)(param_1 + 0x24) != 0)) {
    bVar1 = bVar2;
  }
  local_50 = 0xffffffff;
  if ((*(uint *)(param_1 + 4) & 0x1000) != 0) {
    piVar10 = (int *)(param_1 + 0x48);
    piVar12 = local_28;
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + 1;
    }
    if ((uVar8 & 1) == 0) {
      local_58 = FUN_100317dd(*(void **)((int)this + 0xfc),param_1);
    }
    else {
      local_58 = FUN_100318e7(*(void **)((int)this + 0xfc),param_1);
    }
    uVar11 = 0x88760091;
    if (local_58 != 0xffffffff) {
      uVar11 = 0x80070057;
    }
    bVar2 = false;
    if (local_58 != 0xffffffff) {
      bVar2 = bVar1;
    }
    bVar1 = bVar2;
    if ((uVar8 & 1) == 0) {
      local_28[0] = 0x20;
    }
  }
  if (!bVar1) {
    return uVar11;
  }
  if (((local_64 != *(uint *)((int)this + 0x15c)) || (local_60 != *(uint *)((int)this + 0x158))) ||
     (uVar11 = FUN_100316fa(local_28,(int *)((int)this + 0x198),'\0'), (char)uVar11 == '\0')) {
    if (*(int *)((int)this + 0x10c) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x110) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x118) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x120) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x124) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x128) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 300) != 0) {
      return 0x80004001;
    }
    if (*(int *)((int)this + 0x130) != 0) {
      return 0x80004001;
    }
    iVar7 = (int)this + 0x150;
    local_65 = 0;
    uVar8 = *(uint *)((int)this + 0x1b8) >> 0xb & 1 |
            -(uint)((*(uint *)((int)this + 0x1bc) & 0x20010) != 0) & 2;
    piVar10 = *(int **)(*(int *)((int)this + 4) + 0x4c);
    if ((*(uint *)((int)this + 0x1b8) & 0x2001) == 0) {
      uVar11 = FUN_10031e39(iVar7);
      uVar9 = local_60;
      iVar7 = (**(code **)(*extraout_EDX + 0x2c))(local_64,local_60,local_58,1,uVar11,uVar8);
      bVar13 = (byte)(uVar9 >> 0x10);
    }
    else {
      FUN_10024da1(*(int *)((int)this + 0xfc));
      piVar12 = local_38;
      cVar3 = '\x01';
      iVar5 = FUN_10031e39(iVar7);
      FUN_10031152(this,&local_48,local_64,local_60,iVar5,piVar12,cVar3);
      local_65 = local_3c;
      uVar11 = FUN_10031e39(iVar7);
      iVar7 = (**(code **)(*piVar10 + 0x28))
                        (local_48,local_44,local_64,local_60,local_40,local_58,1,uVar11,uVar8);
      bVar13 = (byte)((uint)local_40 >> 0x10);
    }
    if ((bVar13 & iVar7 != 0) == 0) {
      return unaff_EDI;
    }
    FUN_10005a01(*(int *)((int)this + 4) + 0x4c);
    uVar11 = FUN_10030ff2((int)this);
    if ((char)uVar11 == '\0') {
      FUN_10006564(*(void **)((int)this + 4));
    }
    FUN_100064c6(*(int *)((int)this + 4));
    (**(code **)(**(int **)(*(int *)((int)this + 4) + 0x50) + 0x10))();
    *(int *)(*(int *)((int)this + 4) + 0x50) = iVar7;
    uVar8 = *(uint *)(*(int *)((int)this + 4) + 200);
    *(uint *)(*(int *)((int)this + 4) + 200) = (local_65 ^ uVar8) & 1 ^ uVar8;
    *(uint *)((int)this + 0x158) = local_60;
    piVar10 = local_28;
    piVar12 = (int *)((int)this + 0x198);
    for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
      *piVar12 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar12 = piVar12 + 1;
    }
    *(uint *)((int)this + 0x15c) = local_64;
    FUN_10031a52((uint)this);
    cVar3 = FUN_10031c40((int)this);
    if ((cVar3 == '\0') || ((*(uint *)(param_1 + 4) & 0x800) != 0)) {
      local_50 = 0;
    }
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc4) = local_50;
  }
  uVar8 = *(uint *)((int)this + 0x154);
  uVar9 = *(uint *)(param_1 + 4) & 0x800;
  if (uVar9 == 0) {
    local_4c = 0;
    uVar11 = 0;
    uVar6 = uVar8 & 0xfffff7ff;
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x24);
    uVar6 = uVar8 | 0x800;
  }
  *(undefined4 *)((int)this + 0x174) = uVar11;
  *(uint *)((int)this + 0x154) = uVar6;
  *(int *)((int)this + 0x160) = local_4c;
  uVar6 = FUN_100310a5((int)this + 0x150);
  FUN_10031065(extraout_ECX);
  iVar7 = FUN_1003101c(extraout_ECX_00);
  this_00 = *(void **)((int)this + 4);
  iVar5 = (-(uint)((*(uint *)((int)this + 0x1b8) & 0x800) != 0) & 3) + 1;
  FUN_10004dc7(this_00,*(int *)((int)this + 0x15c),*(uint *)((int)this + 0x158),iVar5,
               *(uint *)((int)this + 0x1a4),iVar7,extraout_EDX_00,uVar6,iVar5,iVar5);
  *(undefined1 *)((int)this_00 + 0x1f) = 0;
  if ((uVar8 & 0x800) != uVar9) {
    FUN_10005a01(*(int *)((int)this + 4) + 0x4c);
    uVar11 = FUN_10030ff2((int)this);
    if ((char)uVar11 == '\0') {
      FUN_10006564(*(void **)((int)this + 4));
    }
    FUN_100064c6(*(int *)((int)this + 4));
    FUN_1002f7fc(this,'\x01');
  }
  FUN_10030d5d((int)this);
  return 0;
}

