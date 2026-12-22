/*
 * FUN_10049f20 at 10049f20
 * undefined FUN_10049f20(void)
 * Address ranges: 10049f20-1004a8e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10049f20(int param_1,int param_2,undefined4 param_3)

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
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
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
  uVar21 = 4;
  local_5c = (uint)*local_54;
  local_64 = (uint)*local_50;
  local_60 = 0x38;
  local_70 = param_1;
  do {
    uVar18 = 1 << (ulonglong)(uVar21 - 1 & 0x1f);
    uVar17 = uVar18 & 0xff;
    uVar20 = uVar17 & local_64;
    uVar17 = uVar17 & local_5c;
    uVar18 = uVar18 & 0xff;
    if ((local_5c == uVar18) || (bVar4 = false, *local_54 == 0 && uVar21 == 1)) {
      bVar4 = true;
    }
    if ((local_64 == uVar18) || (bVar5 = false, *local_50 == 0 && uVar21 == 1)) {
      bVar5 = true;
    }
    local_5c = local_5c & (uVar18 ^ 0xffffffff);
    local_64 = local_64 & (uVar18 ^ 0xffffffff);
    if (((bVar4) && (*(char *)(param_2 + 0x1b4) == '\0')) && (*(char *)(param_2 + 0x1b7) == '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if (uVar17 != 0) {
      bVar6 = true;
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (uVar20 != 0) {
      bVar7 = true;
    }
    if (bVar6 || uVar21 == 1) {
      FUN_10049d60(local_70,param_2,param_3,uVar21 - 1,0);
    }
    iVar19 = local_70;
    if ((bVar7 || uVar21 == 1) && (FUN_10049d60(local_70,param_2,param_3,uVar21 - 1,1), uVar21 == 1)
       ) {
      iVar13 = *(int *)(iVar19 + 0x634);
      iVar19 = *(int *)(iVar19 + 0x4c);
      if ((iVar19 != 0) || (iVar13 != 0)) {
        uVar10 = 0x650;
        if (iVar13 == 0) {
          uVar10 = 0;
        }
        uVar11 = 0x640;
        if (iVar13 == 0) {
          uVar11 = 0;
        }
        uVar16 = 0x40;
        if (iVar19 == 0) {
          uVar16 = 0;
        }
        FUN_10048280(param_2 + 0xb0,*(undefined2 *)(param_2 + 0xbc),0,uVar16,uVar11,uVar10,param_2,
                     param_3);
      }
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      iVar19 = 0x70;
    }
    else {
      iVar19 = 0xf0;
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
         ((*(ushort *)(param_2 + (uVar21 + 0xc) * 0xe) & 0xefff) ==
          (*(ushort *)(param_2 + (uVar21 + 0x10) * 0xe) & 0xefff))))))) {
      if (!bVar6) goto LAB_1004a240;
      if (!bVar7 || iVar19 != iVar13) goto LAB_1004a220;
      uVar15 = 1;
      uVar14 = 1;
      iVar19 = iVar13;
LAB_1004a258:
      FUN_10047e28(puVar1,param_2,param_3,iVar19,uVar14,uVar15);
    }
    else {
      if (bVar6) {
LAB_1004a220:
        FUN_10047e28(local_58 + 0xa2,param_2,param_3,iVar13,1,0);
      }
LAB_1004a240:
      if (bVar7) {
        uVar15 = 0;
        uVar14 = 0;
        puVar1 = (ushort *)(local_58 + 0xda);
        goto LAB_1004a258;
      }
    }
    if (bVar5) {
      if (*(char *)(param_2 + 0x1b6) != '\0') {
        FUN_10045f40(param_2,*local_6c,0x70,0,8,param_3,1);
      }
      FUN_10048a30(local_70,param_2,param_3,*local_6c);
    }
    if (bVar4) {
      uVar9 = FUN_10048cb0(local_70,param_2,param_3,*local_68,*(undefined1 *)(param_2 + 0x1b7));
      uVar12 = uVar9;
      if ((uVar9 & 0xf0) != 0x80 && (uVar9 & 0xf0) != 0xf0) {
        uVar12 = *local_68;
      }
      FUN_10049a20(local_70,param_2,param_3,uVar12);
      FUN_10045c00(param_2,uVar9);
    }
    uVar20 = 0;
    uVar21 = uVar21 - 1;
    do {
      iVar19 = uVar20 + param_2;
      if (*(byte *)(iVar19 + 0xa8) == uVar21) {
        puVar2 = (undefined4 *)(uVar20 * 4 + param_2 + 0x78);
        FUN_1007a0b0(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar19 + 0xab) == uVar21) {
        puVar2 = (undefined4 *)(uVar20 * 4 + param_2 + 0x6c);
        FUN_1007a0b0(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar19 + 0xa5) == uVar21) {
        puVar2 = (undefined4 *)(uVar20 * 4 + param_2 + 0x84);
        FUN_1007a0b0(param_2,*puVar2);
        *puVar2 = 0;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < 3);
    local_60 = local_60 + -0xe;
  } while (uVar21 != 0);
  puVar3 = (uint *)(param_2 + 0xa0);
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    FUN_1007a0b0(param_2,*puVar3);
    uVar21 = 0;
  }
  else {
    FUN_1007a0b0(param_2,*puVar3 & 0xff | 0x310000);
    uVar21 = *puVar3 & 0xff | 0x1d0000;
  }
  *puVar3 = uVar21;
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    uVar21 = *(uint *)(local_70 + 0x28) & *(uint *)(local_70 + 0x24);
    if ((uVar21 - 1 & 0xfffffffd) == 0) {
      uVar10 = FUN_10079ff0(param_2,1,1);
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_ac = (ushort *)0x190100;
      local_b8 = 0x2036;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      FUN_1007b200(&local_c0,0x20);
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
      FUN_1007b200(&local_c0,0x2c);
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x1c;
      local_a4 = 0;
      local_a8 = 0;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar10;
      FUN_1007b200(&local_c0,0x20);
      bVar4 = true;
      goto LAB_1004a7e8;
    }
    if ((uVar21 - 2 & 0xfffffffd) == 0) {
      uVar10 = FUN_10079ff0(param_2,1,1);
      uVar11 = FUN_10079ff0(param_2,1,1);
      local_68 = (ushort *)FUN_10079ff0(param_2,1,1);
      FUN_10047d98(param_2,param_3,0x110101);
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
      FUN_1007b200(&local_c0,0x2c);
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
      FUN_1007b200(&local_c0,0x2c);
      local_b8 = 0x2f;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar10;
      FUN_1007b200(&local_c0,0x20);
      local_b8 = 0x43;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar11;
      FUN_1007b200(&local_c0,0x20);
      puVar8 = local_68;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_b8 = 0x1c;
      local_b4 = local_68;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar11;
      FUN_1007b200(&local_c0,0x20);
      local_b8 = 0x19;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar11;
      local_ac = (ushort *)uVar11;
      FUN_1007b200(&local_c0,0x20);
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
      FUN_1007b200(&local_c0,0x28);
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
      FUN_1007b200(&local_c0,0x38);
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
      FUN_1007b200(&local_c0,0x2c);
      local_b8 = 0x1c;
      local_a8 = 0;
      local_a4 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_1007b200(&local_c0,0x20);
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
      FUN_1007b200(&local_c0,0x28);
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
      FUN_1007b200(&local_c0,0x2c);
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
      FUN_1007b200(&local_c0,0x2c);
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
      FUN_1007b200(&local_c0,0x2c);
      FUN_1007a0b0(param_2,puVar8);
      FUN_1007a0b0(param_2,uVar11);
      FUN_1007a0b0(param_2,uVar10);
      bVar4 = true;
      goto LAB_1004a7e8;
    }
  }
  bVar4 = false;
LAB_1004a7e8:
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
      FUN_1007b200(&local_c0,0x24);
    }
    else {
      FUN_100479d8(0x3c23d70a,param_2,param_3,uVar12,0xff,uVar12,0x71,1,1);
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
    FUN_1007b200(&local_c0,0x24);
  }
  FUN_1007a0b0(param_2,*(undefined4 *)(param_2 + 0xa0));
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return;
}

