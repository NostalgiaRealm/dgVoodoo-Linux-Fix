/*
 * FUN_1004f610 at 1004f610
 * undefined FUN_1004f610(void)
 * Address ranges: 1004f610-1005009b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f610(int param_1,int param_2,undefined4 param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  ushort *puVar11;
  undefined4 uVar12;
  ushort uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  ushort *local_b4;
  undefined4 local_b0;
  ushort *local_ac;
  undefined4 local_a8;
  ushort *local_a4;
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
  uVar22 = 4;
  local_5c = (uint)*local_54;
  local_64 = (uint)*local_50;
  local_60 = 0x38;
  local_70 = param_1;
  do {
    uVar19 = 1 << (ulonglong)(uVar22 - 1 & 0x1f);
    uVar18 = uVar19 & 0xff;
    uVar21 = uVar18 & local_64;
    uVar18 = uVar18 & local_5c;
    uVar19 = uVar19 & 0xff;
    if ((local_5c == uVar19) || (bVar4 = false, *local_54 == 0 && uVar22 == 1)) {
      bVar4 = true;
    }
    if ((local_64 == uVar19) || (bVar5 = false, *local_50 == 0 && uVar22 == 1)) {
      bVar5 = true;
    }
    local_5c = local_5c & (uVar19 ^ 0xffffffff);
    local_64 = local_64 & (uVar19 ^ 0xffffffff);
    if (((bVar4) && (*(char *)(param_2 + 0x1b4) == '\0')) && (*(char *)(param_2 + 0x1b7) == '\0')) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    if (uVar18 != 0) {
      bVar6 = true;
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      bVar7 = true;
    }
    else {
      bVar7 = false;
    }
    if (uVar21 != 0) {
      bVar7 = true;
    }
    if (bVar6 || uVar22 == 1) {
      FUN_1004f450(local_70,param_2,param_3,uVar22 - 1,0);
    }
    iVar20 = local_70;
    if ((bVar7 || uVar22 == 1) && (FUN_1004f450(local_70,param_2,param_3,uVar22 - 1,1), uVar22 == 1)
       ) {
      iVar14 = *(int *)(iVar20 + 0x864);
      iVar20 = *(int *)(iVar20 + 0x4c);
      if ((iVar20 != 0) || (iVar14 != 0)) {
        uVar10 = 0x880;
        if (iVar14 == 0) {
          uVar10 = 0;
        }
        uVar12 = 0x870;
        if (iVar14 == 0) {
          uVar12 = 0;
        }
        uVar17 = 0x40;
        if (iVar20 == 0) {
          uVar17 = 0;
        }
        FUN_1004d988(param_2 + 0xb0,*(undefined2 *)(param_2 + 0xbc),0,uVar17,uVar12,uVar10,param_2,
                     param_3);
      }
    }
    if ((bVar5) && (*(char *)(param_2 + 0x1b6) == '\0')) {
      iVar20 = 0x70;
    }
    else {
      iVar20 = 0xf0;
    }
    if (((bVar4) && (*(char *)(param_2 + 0x1b4) == '\0')) && (*(char *)(param_2 + 0x1b7) == '\0')) {
      iVar14 = 0x70;
    }
    else {
      iVar14 = 0xf0;
    }
    local_58 = local_60 + param_2;
    local_6c = (ushort *)(local_58 + 0xe4);
    local_68 = (ushort *)(local_58 + 0xac);
    if ((((*local_68 & 0xefff) == (*local_6c & 0xefff)) &&
        (puVar1 = (ushort *)(local_58 + 0xa2),
        (*puVar1 & 0xefff) == (*(ushort *)(local_58 + 0xda) & 0xefff))) &&
       (((*(ushort *)(local_58 + 0xa4) & 0xefff) == (*(ushort *)(local_58 + 0xdc) & 0xefff) &&
        (((*(ushort *)(local_58 + 0xa6) & 0xefff) == (*(ushort *)(local_58 + 0xde) & 0xefff) &&
         ((*(ushort *)(param_2 + (uVar22 + 0xc) * 0xe) & 0xefff) ==
          (*(ushort *)(param_2 + (uVar22 + 0x10) * 0xe) & 0xefff))))))) {
      if (!bVar6) goto LAB_1004f930;
      if (!bVar7 || iVar20 != iVar14) goto LAB_1004f910;
      uVar16 = 1;
      uVar15 = 1;
      iVar20 = iVar14;
LAB_1004f948:
      FUN_1004d530(puVar1,param_2,param_3,iVar20,uVar15,uVar16);
    }
    else {
      if (bVar6) {
LAB_1004f910:
        FUN_1004d530(local_58 + 0xa2,param_2,param_3,iVar14,1,0);
      }
LAB_1004f930:
      if (bVar7) {
        uVar16 = 0;
        uVar15 = 0;
        puVar1 = (ushort *)(local_58 + 0xda);
        goto LAB_1004f948;
      }
    }
    if (bVar5) {
      if (*(char *)(param_2 + 0x1b6) != '\0') {
        FUN_1004b648(param_2,*local_6c,0x70,0,8,param_3,1);
      }
      FUN_1004e138(local_70,param_2,param_3,*local_6c);
    }
    if (bVar4) {
      uVar8 = FUN_1004e3b8(local_70,param_2,param_3,*local_68,*(undefined1 *)(param_2 + 0x1b7));
      uVar13 = uVar8;
      if ((uVar8 & 0xf0) != 0x80 && (uVar8 & 0xf0) != 0xf0) {
        uVar13 = *local_68;
      }
      FUN_1004f128(local_70,param_2,param_3,uVar13);
      FUN_1004b308(param_2,uVar8);
    }
    uVar21 = 0;
    uVar22 = uVar22 - 1;
    do {
      iVar20 = uVar21 + param_2;
      if (*(byte *)(iVar20 + 0xa8) == uVar22) {
        puVar2 = (undefined4 *)(uVar21 * 4 + param_2 + 0x78);
        FUN_1007f850(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar20 + 0xab) == uVar22) {
        puVar2 = (undefined4 *)(uVar21 * 4 + param_2 + 0x6c);
        FUN_1007f850(param_2,*puVar2);
        *puVar2 = 0;
      }
      if (*(byte *)(iVar20 + 0xa5) == uVar22) {
        puVar2 = (undefined4 *)(uVar21 * 4 + param_2 + 0x84);
        FUN_1007f850(param_2,*puVar2);
        *puVar2 = 0;
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < 3);
    local_60 = local_60 + -0xe;
  } while (uVar22 != 0);
  puVar3 = (uint *)(param_2 + 0xa0);
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    FUN_1007f850(param_2,*puVar3);
    uVar22 = 0;
  }
  else {
    FUN_1007f850(param_2,*puVar3 & 0xff | 0x310000);
    uVar22 = *puVar3 & 0xff | 0x1d0000;
  }
  *puVar3 = uVar22;
  if (*(char *)(param_2 + 0x1b9) == '\0') {
    uVar22 = *(uint *)(local_70 + 0x28) & *(uint *)(local_70 + 0x24);
    if ((uVar22 - 1 & 0xfffffffd) == 0) {
      uVar10 = FUN_1007f790(param_2,1,1);
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_b0 = 1;
      local_ac = (ushort *)0x190100;
      local_b8 = 0x2036;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x20);
      local_a4 = *(ushort **)(param_2 + 0x50);
      local_98 = 0;
      local_a8 = 0;
      local_9c = 0x497ffff0;
      local_a0 = 0xe4;
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x38;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x2c);
      bVar4 = true;
      goto LAB_1004fed8;
    }
    if ((uVar22 - 2 & 0xfffffffd) == 0) {
      uVar10 = FUN_1007f790(param_2,1,1);
      puVar11 = (ushort *)FUN_1007f790(param_2,1,1);
      local_6c = puVar11;
      uVar12 = FUN_1007f790(param_2,1,1);
      FUN_1004d4a0(param_2,param_3,0x110101);
      puVar1 = (ushort *)(param_2 + 0x50);
      local_a4 = *(ushort **)puVar1;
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
      local_68 = puVar1;
      FUN_100809a0(&local_c0,0x2c);
      local_a4 = *(ushort **)puVar1;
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
      FUN_100809a0(&local_c0,0x2c);
      local_b8 = 0x2f;
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = puVar11;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x20);
      local_b8 = 0x43;
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = puVar11;
      local_ac = puVar11;
      FUN_100809a0(&local_c0,0x20);
      local_b8 = 0x1c;
      local_b0 = 1;
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar12;
      local_ac = puVar11;
      FUN_100809a0(&local_c0,0x20);
      local_b8 = 0x19;
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = puVar11;
      local_ac = puVar11;
      FUN_100809a0(&local_c0,0x20);
      local_a0 = 0;
      local_9c = 0;
      local_b8 = 0xe;
      local_a8 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      local_a4 = puVar11;
      FUN_100809a0(&local_c0,0x28);
      local_a4 = *(ushort **)puVar1;
      local_8c = 0;
      local_a0 = 0xe4;
      local_9c = 0x49800000;
      uStack_94 = 0xe4;
      local_a8 = 0;
      local_b8 = 0x32;
      local_90 = 0xc9800000;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      local_98 = local_a4;
      FUN_100809a0(&local_c0,0x38);
      local_a0 = 0xe4;
      local_9c = 0x14;
      local_a4 = *(ushort **)puVar1;
      local_98 = 0;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x29;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar12;
      local_ac = (ushort *)uVar12;
      FUN_100809a0(&local_c0,0x2c);
      local_b8 = 0x1c;
      local_a8 = 0;
      local_a4 = (ushort *)0x0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x20);
      local_b8 = 0x3c;
      local_a0 = 0;
      local_9c = 0;
      local_a8 = 0;
      local_b0 = 1;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar12;
      local_a4 = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x28);
      local_a0 = 0xe4;
      local_9c = 0x90;
      local_a4 = *(ushort **)(param_2 + 0x40);
      local_98 = 0;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x1e;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x2c);
      puVar1 = local_68;
      local_98 = 0;
      local_a0 = 0xe4;
      local_9c = 0;
      local_b0 = 1;
      local_a4 = *(ushort **)local_68;
      local_a8 = 0;
      local_b8 = 0x24;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x2c);
      local_98 = 0;
      local_a0 = 0xe4;
      local_9c = 0xfffff;
      local_a4 = *(ushort **)puVar1;
      local_b0 = 1;
      local_a8 = 0;
      local_b8 = 0x25;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_b4 = (ushort *)uVar10;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x2c);
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x56;
      local_a4 = (ushort *)0x0;
      local_a8 = 0;
      local_c0 = param_2;
      uStack_bc = param_3;
      local_ac = (ushort *)uVar10;
      FUN_100809a0(&local_c0,0x20);
      FUN_1007f850(param_2,uVar12);
      FUN_1007f850(param_2,local_6c);
      FUN_1007f850(param_2,uVar10);
      bVar4 = true;
      goto LAB_1004fed8;
    }
  }
  bVar4 = false;
LAB_1004fed8:
  if ((*(int *)(local_70 + 0x1c) - 0x400U & 0xfffffffb) == 0) {
    uVar13 = *(ushort *)(param_2 + 0xf2);
    if ((uVar13 & 0xf0) == 0) {
      local_a4 = (ushort *)0x477f0000;
      local_ac = *(ushort **)(param_2 + 0x50);
      local_a0 = 0;
      if ((uVar13 & 0xff0) != 0x100) {
        local_a4 = (ushort *)0x0;
      }
      local_a8 = 0xe4;
      local_b4 = (ushort *)0x110201;
      local_b0 = 1;
      local_b8 = 0x36;
      local_c0 = param_2;
      uStack_bc = param_3;
      FUN_100809a0(&local_c0,0x24);
    }
    else {
      uVar9 = FUN_1004b208(param_2,0,0,0,0,1,0);
      FUN_1004d0e0(0x3c23d70a,param_2,param_3,uVar13,0xff,uVar9,uVar9,1,0);
      FUN_1004aa28(param_2,0x71,8);
      FUN_1004aba8(param_2,0,uVar9,0,0,0);
      *(undefined8 *)(param_2 + 0x174) = 0x400100000002;
      *(undefined4 *)(param_2 + 0x188) = 0x43800000;
      *(undefined4 *)(param_2 + 0x184) = 0x43800000;
      *(undefined4 *)(param_2 + 0x180) = 0x43800000;
      *(undefined4 *)(param_2 + 0x17c) = 0x43800000;
      FUN_10080c50(param_3,(*(int *)(param_2 + 0x134) + *(int *)(param_2 + 0x154)) * 0x1000000 +
                           0x3000000U & 0x7f000000 | 0x38,(int *)(param_2 + 0x134),
                   (int *)(param_2 + 0x154),(undefined8 *)(param_2 + 0x174),0);
    }
  }
  else if (!bVar4) {
    local_ac = *(ushort **)(param_2 + 0x50);
    local_a4 = (ushort *)0x0;
    local_a0 = 0;
    local_a8 = 0xe4;
    local_b4 = (ushort *)0x110201;
    local_b0 = 1;
    local_b8 = 0x36;
    local_c0 = param_2;
    uStack_bc = param_3;
    FUN_100809a0(&local_c0,0x24);
  }
  FUN_1007f850(param_2,*(undefined4 *)(param_2 + 0xa0));
  *(undefined4 *)(param_2 + 0xa0) = 0;
  return;
}

