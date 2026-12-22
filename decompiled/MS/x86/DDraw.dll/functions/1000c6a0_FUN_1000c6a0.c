/*
 * FUN_1000c6a0 at 1000c6a0
 * uint __thiscall FUN_1000c6a0(void * this, int param_1, int param_2, int param_3, int param_4, uint * param_5)
 * Address ranges: 1000c6a0-1000c9e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1000c6a0(void *this,int param_1,int param_2,int param_3,int param_4,uint *param_5)

{
  void *this_00;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  BOOL BVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 extraout_EAX;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  
  this_00 = (void *)((int)this + -0x88);
  FUN_1004906c(*(void **)((int)this + -0x48),this,(int)this_00);
  FUN_1000b52b(this_00,'\0');
  iVar15 = *(int *)((int)this + -0x5c) * param_2 + param_1;
  if (((*(int *)((int)this + -0x14) == 0) ||
      (BVar7 = IsRectEmpty((RECT *)(*(int *)((int)this + -0x28) + 0xc + iVar15 * 0x1c)), BVar7 == 0)
      ) && (cVar6 = FUN_10006946(*(int *)((int)this + -0x54)), cVar6 == '\0')) {
    uVar14 = *param_5;
    uVar1 = param_5[1];
    uVar2 = param_5[2];
    uVar3 = param_5[3];
    iVar4 = *(int *)((int)this + -0x6c);
    uVar8 = (uint)(byte)(&DAT_10062990)[iVar4];
    uVar9 = (uint)(byte)(&DAT_100629ac)[iVar4];
    uVar5 = *(uint *)(&DAT_10062820 + iVar4 * 4);
    if (uVar5 < 8) {
      uVar10 = *(uint *)(&DAT_10062920 + iVar4 * 4);
    }
    else {
      uVar10 = uVar5 >> 3;
    }
    uVar11 = FUN_10021c80((void *)((int)this + -0x88),*(uint *)((int)this + -0x74),(byte)param_1);
    if (uVar5 < 8) {
      uVar11 = uVar11 / uVar8;
    }
    local_34 = 1;
    uVar16 = uVar1;
    if (uVar14 != 0) {
      local_14 = uVar2;
      if (uVar3 != uVar1) {
        local_14 = uVar11;
      }
      uVar16 = uVar1 + 1;
      local_18 = 0;
      local_c = 1;
      uVar13 = uVar5;
      local_20 = uVar14;
      local_1c = uVar1;
      local_10 = uVar16;
      if (uVar5 < 8) {
        local_20 = uVar14 * uVar8;
        local_14 = local_14 * uVar8;
        local_1c = uVar1 * uVar9;
        local_10 = uVar16 * uVar9;
        uVar13 = uVar9;
      }
      FUN_1000c461((void *)((int)this + -0x88),uVar13,uVar13,*(int **)((int)this + -0x34),iVar15,
                   &local_20,uVar1 * param_4 + uVar10 * uVar14 + param_3,param_4);
    }
    if (uVar16 < uVar3) {
      local_10 = uVar3;
      if (uVar2 == uVar11) {
        local_10 = uVar3 + 1;
      }
      local_20 = 0;
      local_18 = 0;
      local_c = 1;
      uVar14 = uVar5;
      local_1c = uVar16;
      local_14 = uVar11;
      if (uVar5 < 8) {
        local_1c = uVar9 * uVar16;
        local_14 = uVar11 * uVar8;
        local_10 = local_10 * uVar9;
        uVar14 = uVar9;
      }
      FUN_1000c461((void *)((int)this + -0x88),uVar14,uVar14,*(int **)((int)this + -0x34),iVar15,
                   &local_20,uVar16 * param_4 + param_3,param_4);
      uVar16 = uVar3 + 1;
      if (uVar2 != uVar11) {
        uVar16 = uVar3;
      }
    }
    if (uVar3 == uVar16) {
      local_10 = uVar3 + 1;
      local_20 = 0;
      local_18 = 0;
      local_c = 1;
      local_1c = uVar16;
      local_14 = uVar2;
      if (uVar5 < 8) {
        local_1c = uVar16 * uVar9;
        local_14 = uVar2 * uVar8;
        local_10 = local_10 * uVar9;
      }
      FUN_1000c461((void *)((int)this + -0x88),local_10,local_10,*(int **)((int)this + -0x34),iVar15
                   ,&local_20,uVar16 * param_4 + param_3,param_4);
    }
    local_30 = 0;
    local_2c = param_5[1];
    if (uVar5 < 8) {
      local_2c = local_2c * uVar9;
    }
    local_28 = *(uint *)((int)this + -0x74) >> ((byte)param_1 & 0x1f);
    if (local_28 == 0) {
      local_28 = 1;
    }
    local_24 = param_5[3] + 1;
    if (uVar5 < 8) {
      local_24 = local_24 * uVar9;
    }
    (**(code **)(*(int *)((int)this + -0x88) + 0xc))(iVar15,&local_30);
  }
  else {
    uVar12 = FUN_1000c2ff(this_00,param_1,param_2,param_3,param_4,(int *)param_5);
    local_34 = (undefined1)uVar12;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + -0x48) + 0x4a0));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),local_34);
}

