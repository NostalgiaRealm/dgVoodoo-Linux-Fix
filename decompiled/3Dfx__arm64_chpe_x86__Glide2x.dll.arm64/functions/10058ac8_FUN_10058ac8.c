/*
 * FUN_10058ac8 at 10058ac8
 * undefined FUN_10058ac8(void)
 * Address ranges: 10058ac8-1005945f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058ac8(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ushort *puVar8;
  ushort uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  ushort *local_b4;
  undefined4 local_b0;
  ushort *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_70;
  ushort *local_6c;
  ushort *local_68;
  uint local_64;
  int local_60;
  uint local_5c;
  int local_58;
  byte *local_54;
  byte *local_50;
  
  local_54 = (byte *)(param_2 + 0x120);
  local_50 = (byte *)(param_2 + 0x121);
  iVar20 = 4;
  local_5c = (uint)*local_54;
  local_64 = (uint)*local_50;
  local_60 = 0x38;
  local_70 = param_1;
  do {
    uVar17 = 1 << (ulonglong)(iVar20 - 1U & 0x1f);
    uVar16 = uVar17 & 0xff;
    uVar19 = uVar16 & local_64;
    uVar16 = uVar16 & local_5c;
    uVar17 = uVar17 & 0xff;
    if ((local_5c == uVar17) || (bVar4 = false, *local_54 == 0 && iVar20 == 1)) {
      bVar4 = true;
    }
    if ((local_64 == uVar17) || (bVar5 = false, *local_50 == 0 && iVar20 == 1)) {
      bVar5 = true;
    }
    local_5c = local_5c & (uVar17 ^ 0xffffffff);
    local_64 = local_64 & (uVar17 ^ 0xffffffff);
    if (((bVar4) && (*(char *)(param_2 + 0x1b4) == '\0')) && (*(char *)(param_2 + 0x1b7) == '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if (uVar16 != 0) {
      bVar6 = true;
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (uVar19 != 0) {
      bVar7 = true;
    }
    if (bVar6 || iVar20 == 1) {
      FUN_10058960(local_70,param_2,param_3,iVar20 + -1,0);
    }
    iVar18 = local_70;
    if (((bVar7 || iVar20 == 1) &&
        (FUN_10058960(local_70,param_2,param_3,iVar20 + -1,1), iVar20 == 1)) &&
       (*(int *)(iVar18 + 0x4c) != 0)) {
      FUN_10057308(param_2 + 0xb0,*(undefined2 *)(param_2 + 0xbc));
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      iVar18 = 0x70;
    }
    else {
      iVar18 = 0xf0;
    }
    if (((bVar4) && (*(char *)(param_2 + 0x1b4) == '\0')) && (*(char *)(param_2 + 0x1b7) == '\0')) {
      iVar13 = 0x70;
    }
    else {
      iVar13 = 0xf0;
    }
    local_58 = local_60 + param_2;
    local_6c = (ushort *)(local_58 + 0xe4);
    local_68 = (ushort *)(local_58 + 0xac);
    if ((((*local_68 & 0xefff) == (*local_6c & 0xefff)) &&
        (puVar1 = (ushort *)(local_58 + 0xa2),
        (*puVar1 & 0xefff) == (*(ushort *)(local_58 + 0xda) & 0xefff))) &&
       (((*(ushort *)(local_58 + 0xa4) & 0xefff) == (*(ushort *)(local_58 + 0xdc) & 0xefff) &&
        (((*(ushort *)(local_58 + 0xa6) & 0xefff) == (*(ushort *)(local_58 + 0xde) & 0xefff) &&
         ((*(ushort *)(param_2 + (iVar20 + 0xc) * 0xe) & 0xefff) ==
          (*(ushort *)(param_2 + (iVar20 + 0x10) * 0xe) & 0xefff))))))) {
      if (!bVar6) goto LAB_10058db8;
      if (!bVar7 || iVar18 != iVar13) goto LAB_10058d98;
      uVar15 = 1;
      uVar14 = 1;
      iVar18 = iVar13;
LAB_10058dd0:
      FUN_10056eb0(puVar1,param_2,param_3,iVar18,uVar14,uVar15);
    }
    else {
      if (bVar6) {
LAB_10058d98:
        FUN_10056eb0(local_58 + 0xa2,param_2,param_3,iVar13,1,0);
      }
LAB_10058db8:
      if (bVar7) {
        uVar15 = 0;
        uVar14 = 0;
        puVar1 = (ushort *)(local_58 + 0xda);
        goto LAB_10058dd0;
      }
    }
    if (bVar5) {
      if (*(char *)(param_2 + 0x1b6) != '\0') {
        FUN_10054fc8(param_2,*local_6c,0x70,0,8,param_3,1);
      }
      FUN_100575e8(local_70,param_2,param_3,*local_6c);
    }
    if (bVar4) {
      uVar9 = FUN_10057868(local_70,param_2,param_3,*local_68,*(undefined1 *)(param_2 + 0x1b7));
      uVar12 = uVar9;
      if ((uVar9 & 0xf0) != 0x80 && (uVar9 & 0xf0) != 0xf0) {
        uVar12 = *local_68;
      }
      FUN_10058620(local_70,param_2,param_3,uVar12);
      FUN_10054c88(param_2,uVar9);
    }
    uVar19 = 0;
    uVar16 = iVar20 - 1;
    do {
      iVar18 = uVar19 + param_2;
      if (*(byte *)(iVar18 + 0xa8) == uVar16) {
        puVar2 = (undefined4 *)(uVar19 * 4 + param_2 + 0x78);
        FUN_10075570(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar18 + 0xab) == uVar16) {
        puVar2 = (undefined4 *)(uVar19 * 4 + param_2 + 0x6c);
        FUN_10075570(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar18 + 0xa5) == uVar16) {
        puVar2 = (undefined4 *)(uVar19 * 4 + param_2 + 0x84);
        FUN_10075570(param_2,*puVar2);
        *puVar2 = 0;
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 < 3);
    iVar20 = iVar20 + -1;
    local_60 = local_60 + -0xe;
  } while (iVar20 != 0);
  puVar3 = (uint *)(param_2 + 0xa0);
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    FUN_10075570(param_2,*puVar3);
    uVar19 = 0;
  }
  else {
    FUN_10075570(param_2,*puVar3 & 0xff | 0x310000);
    uVar19 = *puVar3 & 0xff | 0x1d0000;
  }
  *puVar3 = uVar19;
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    uVar19 = *(uint *)(local_70 + 0x28) & *(uint *)(local_70 + 0x24);
    if ((uVar19 - 1 & 0xfffffffd) == 0) {
      uVar10 = FUN_100754b0(param_2,1,1);
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_ac = (ushort *)0x190100;
      local_b8 = 0x2036;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x20);
      local_a4 = *(undefined4 *)(param_2 + 0x50);
      local_98 = 0;
      local_a0 = 0xe4;
      local_9c = 0x477fff00;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x38;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x2c);
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x1c;
      local_a4 = 0;
      local_a8 = 0;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x20);
      bVar4 = true;
      goto LAB_10059360;
    }
    if ((uVar19 - 2 & 0xfffffffd) == 0) {
      uVar10 = FUN_100754b0(param_2,1,1);
      uVar11 = FUN_100754b0(param_2,1,1);
      local_68 = (ushort *)FUN_100754b0(param_2,1,1);
      FUN_10056e20(param_2,param_3,0x110101);
      puVar1 = (ushort *)(param_2 + 0x50);
      local_a4 = *(undefined4 *)puVar1;
      local_98 = 0;
      local_9c = 0x3f800000;
      local_a0 = 0xe4;
      local_a8 = 0;
      local_b8 = 0x34;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      local_6c = puVar1;
      FUN_100766c0(&local_c0,0x2c);
      local_a4 = *(undefined4 *)puVar1;
      local_98 = 0;
      local_a0 = 0xe4;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x33;
      local_9c = 0x477ff800;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x2c);
      local_b8 = 0x2f;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x20);
      local_b8 = 0x43;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar11;
      FUN_100766c0(&local_c0,0x20);
      puVar8 = local_68;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_b8 = 0x1c;
      local_b4 = local_68;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar11;
      FUN_100766c0(&local_c0,0x20);
      local_b8 = 0x19;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar11;
      FUN_100766c0(&local_c0,0x20);
      local_a0 = 0;
      local_9c = 0;
      local_b8 = 0xe;
      local_a8 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      local_a4 = uVar11;
      FUN_100766c0(&local_c0,0x28);
      local_a4 = *(undefined4 *)puVar1;
      local_8c = 0;
      local_a0 = 0xe4;
      local_9c = 0x45800000;
      uStack_94 = 0xe4;
      local_a8 = 0;
      local_b8 = 0x32;
      local_90 = 0xc5800000;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      local_98 = local_a4;
      FUN_100766c0(&local_c0,0x38);
      local_a0 = 0xe4;
      local_9c = 0xc;
      local_a4 = *(undefined4 *)puVar1;
      local_98 = 0;
      local_b0 = 1;
      local_ac = puVar8;
      local_a8 = 0;
      local_b8 = 0x29;
      local_b4 = puVar8;
      local_c0 = param_2;
      uStack_bc = param_3;
      FUN_100766c0(&local_c0,0x2c);
      local_b8 = 0x1c;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x20);
      local_b8 = 0x3c;
      local_b0 = 1;
      local_ac = puVar8;
      local_a0 = 0;
      local_9c = 0;
      local_a8 = 0;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_a4 = uVar10;
      FUN_100766c0(&local_c0,0x28);
      local_a0 = 0xe4;
      local_9c = 0x90;
      local_a4 = *(undefined4 *)(param_2 + 0x40);
      local_98 = 0;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x1e;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x2c);
      puVar1 = local_6c;
      local_98 = 0;
      local_a0 = 0xe4;
      local_9c = 0;
      local_b0 = 1;
      local_a4 = *(undefined4 *)local_6c;
      local_a8 = 0;
      local_b8 = 0x24;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x2c);
      local_a8 = 0;
      local_9c = 0xffff;
      local_98 = 0;
      local_a4 = *(undefined4 *)puVar1;
      local_a0 = 0xe4;
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x25;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar10;
      FUN_100766c0(&local_c0,0x2c);
      FUN_10075570(param_2,puVar8);
      FUN_10075570(param_2,uVar11);
      FUN_10075570(param_2,uVar10);
      bVar4 = true;
      goto LAB_10059360;
    }
  }
  bVar4 = false;
LAB_10059360:
  if ((*(int *)(local_70 + 0x1c) - 0x400U & 0xfffffffb) == 0) {
    uVar12 = *(ushort *)(param_2 + 0xf2);
    if ((uVar12 & 0xf0) == 0) {
      local_a4 = 0xff;
      if ((uVar12 & 0xff0) != 0x100) {
        local_a4 = 0;
      }
      local_a0 = 0;
      local_ac = *(ushort **)(param_2 + 0x50);
      local_a8 = 0xe4;
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x36;
      local_c0 = param_2;
      uStack_bc = param_3;
      FUN_100766c0(&local_c0,0x24);
    }
    else {
      FUN_10056a60(0x3c23d70a,param_2,param_3,uVar12,0xff,uVar12,0x71,1,1);
    }
  }
  else if (!bVar4) {
    local_ac = *(ushort **)(param_2 + 0x50);
    local_a4 = 0;
    local_a0 = 0;
    local_a8 = 0xe4;
    local_b4 = (ushort *)0x110201;
    local_b0 = 1;
    local_b8 = 0x36;
    local_c0 = param_2;
    uStack_bc = param_3;
    FUN_100766c0(&local_c0,0x24);
  }
  FUN_10075570(param_2,*(undefined4 *)(param_2 + 0xa0));
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return;
}

