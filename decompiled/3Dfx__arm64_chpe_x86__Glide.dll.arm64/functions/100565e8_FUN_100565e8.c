/*
 * FUN_100565e8 at 100565e8
 * undefined FUN_100565e8(void)
 * Address ranges: 100565e8-10056d23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_100565e8(int param_1,ushort param_2,undefined2 param_3,undefined2 param_4,ushort param_5,
                 byte param_6,byte param_7,byte param_8,undefined4 param_9,undefined4 param_10,
                 char param_11,undefined4 param_12,byte param_13)

{
  int *piVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  bool bVar5;
  undefined1 uVar6;
  uint uVar7;
  int extraout_w1;
  int extraout_w1_00;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined4 local_a0;
  ushort local_9c;
  undefined4 local_98;
  ushort local_94;
  ushort uStack_92;
  ushort local_90 [4];
  uint local_88;
  uint local_84;
  float local_80;
  float local_7c;
  int local_78;
  int iStack_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  int *local_60;
  int *local_5c;
  uint local_58;
  uint local_54;
  int local_50;
  int *piStack_4c;
  int *local_48;
  
  uVar27 = 0;
  local_70 = (uint)param_7;
  uVar26 = 0;
  local_88 = (uint)param_8;
  local_54 = (uint)param_6;
  uVar18 = (uint)param_5;
  local_84 = (uint)(local_54 != 0);
  uVar17 = 0;
  local_90[3] = 0;
  uVar21 = 0;
  local_98 = 0;
  uVar12 = 0;
  local_94 = 0;
  uVar8 = ZEXT48(local_90);
  local_a0 = 0;
  uVar9 = ZEXT48(&local_98);
  local_9c = 0;
  uVar10 = ZEXT48(&local_a0);
  local_90[0] = param_2;
  local_90[1] = param_3;
  local_90[2] = param_4;
  do {
    fVar24 = (float)uVar26;
    fVar25 = (float)uVar27;
    uVar4 = *(ushort *)((int)uVar8 + uVar12 * 2);
    if ((uVar4 >> 0xd & 1) == 0) {
      if ((uVar4 & 0xf0) != 0) {
        iVar16 = (int)uVar21;
        uVar21 = (ulonglong)(iVar16 + 1);
        *(ushort *)((int)uVar10 + iVar16 * 2) = uVar4;
      }
      fVar25 = (float)FUN_10052f80(uVar4);
      uVar26 = (ulonglong)(uint)(fVar25 + fVar24);
      iVar16 = extraout_w1_00;
    }
    else {
      iVar16 = (int)uVar17;
      uVar17 = (ulonglong)(iVar16 + 1);
      *(ushort *)((int)uVar9 + iVar16 * 2) = uVar4;
      fVar24 = (float)FUN_10052f80(uVar4);
      uVar27 = (ulonglong)(uint)(fVar24 + fVar25);
      iVar16 = extraout_w1;
    }
    uVar12 = iVar16 + 1;
  } while (uVar12 < 3);
  uVar12 = 0;
  if ((local_98._2_2_ & 0xf0) == 0xf0) {
    bVar5 = (local_98._2_2_ & 0x1000) == (uVar18 & 0x1000);
    if (bVar5) {
      local_98 = CONCAT22((undefined2)local_98,local_98._2_2_);
    }
    uVar12 = (uint)bVar5;
  }
  if (((local_94 & 0xf0) == 0xf0) && ((local_94 & 0x1000) == (uVar18 & 0x1000))) {
    puVar2 = (ushort *)((int)&local_98 + uVar12 * 2);
    uVar4 = *puVar2;
    *puVar2 = local_94;
    local_94 = uVar4;
  }
  uVar19 = (uint)param_5;
  uVar12 = uVar19 & 0x1000;
  uVar20 = 0;
  if ((local_a0._2_2_ & 0xf0) == 0xf0) {
    bVar5 = (local_a0._2_2_ & 0x1000) == uVar12;
    if (bVar5) {
      local_a0 = CONCAT22((undefined2)local_a0,local_a0._2_2_);
    }
    uVar20 = (uint)bVar5;
  }
  if (((local_9c & 0xf0) == 0xf0) && ((local_9c & 0x1000) == uVar12)) {
    puVar2 = (ushort *)((int)&local_a0 + uVar20 * 2);
    uVar4 = *puVar2;
    *puVar2 = local_9c;
    local_9c = uVar4;
  }
  local_80 = (float)uVar27 / 255.0 + (float)uVar26;
  local_7c = local_80;
  FUN_100846c0(local_90,&local_98,(uVar17 & 0x7fffffff) << 1);
  FUN_100846c0((int)local_90 + (int)uVar17 * 2,&local_a0,(uVar21 & 0x7fffffff) << 1);
  uVar12 = (int)uVar21 + (int)uVar17;
  if ((((&uStack_92)[uVar12] >> 0xd & 1) != 0) || (local_80 != 0.0)) {
    local_84 = 0;
    *(undefined2 *)((int)local_90 + uVar12 * 2) = 0x90;
    uVar12 = uVar12 + 1;
  }
  if (uVar12 < 4) {
    FUN_100846f0((int)local_90 + uVar12 * 2,0,uVar12 * -2 + 8);
  }
  uVar4 = local_90[0];
  uVar20 = (uint)local_90[0];
  if ((((&uStack_92)[uVar12] != 0x90) || (local_7c != 0.0)) ||
     (uVar13 = uVar12 - 1, (uVar18 & 0xf0) == 0x70)) {
    uVar13 = uVar12;
  }
  uVar7 = uVar19;
  uVar22 = 0;
  if ((2 < uVar13 || local_84 != 0) && (((uVar18 & 0xf0) - 0x70 & 0xffffff7f) == 0)) {
    uVar7 = FUN_10055cc8(param_1,local_90[2],local_90[3],0,0,local_70,0);
    uVar7 = uVar7 & 0xffff;
    uVar22 = uVar7;
  }
  local_6c = uVar7 & 0xffffc000 | uVar7 & 0x1fff | (uVar4 >> 0xd & 1) << 0xd;
  local_80 = (float)(1 << (ulonglong)(local_54 & 0x1f));
  uVar7 = local_6c;
  uVar13 = uVar20;
  if (1 < uVar12) {
    local_60 = (int *)(param_1 + 0x194);
    local_5c = (int *)(param_1 + 0x174);
    local_68 = uVar12 - 1;
    local_64 = (uint)(local_88 == 0xff);
    local_50 = 5;
    if (local_88 == 0xff) {
      local_50 = 2;
    }
    local_78 = param_1 + 0x154;
    iStack_74 = param_1 + 0x134;
    uVar23 = 1;
    local_a0 = uVar12;
    local_98 = uVar22;
    local_58 = uVar19;
    piStack_4c = local_60;
    local_48 = local_5c;
    uVar13 = local_6c;
    do {
      if ((uVar23 == local_68) && (local_84 == 0)) {
        uVar13 = local_58 & 0xdfff | uVar13 & 0x2000;
      }
      uVar6 = FUN_10055e08(param_1,uVar13,local_88);
      FUN_10055630(param_1,uVar13,local_70);
      FUN_10055738(param_1,0,uVar20,uVar6,0,0);
      uVar4 = *(ushort *)((int)local_90 + uVar23 * 2);
      if ((uVar4 & 0xf0) == 0x90) {
        uVar14 = 5;
        if (local_88 == 0xff) {
          uVar14 = 2;
        }
        *(undefined4 *)(param_1 + 0x174) = uVar14;
        uVar12 = 6;
        if (local_88 == 0xff) {
          uVar12 = local_64;
        }
        *(uint *)(param_1 + 0x178) = uVar12 | 0x4000;
        *(float *)(param_1 + 0x188) = local_7c;
        *(float *)(param_1 + 0x184) = local_7c;
        *(float *)(param_1 + 0x180) = local_7c;
        *(float *)(param_1 + 0x17c) = local_7c;
      }
      else {
        FUN_10055738(param_1,1,uVar4,uVar6,0,0);
      }
      if (uVar23 == local_68 && param_13 != 0) {
        uVar19 = 0x2000;
        uVar12 = 0x2038;
        uVar18 = 0x2032;
      }
      else {
        uVar19 = 0;
        uVar12 = 0x38;
        uVar18 = 0x32;
      }
      if ((uVar20 & 0x2000) == (uVar4 & 0x2000)) {
        FUN_10077ab0(param_9,(*local_48 + *(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x134)) *
                             0x1000000 + 0x1000000U & 0x7f000000 | uVar19,iStack_74,local_78,
                     local_5c,0);
        uVar13 = uVar13 & 0xdfff | uVar20 & 0x2000;
      }
      else {
        *piStack_4c = local_50;
        *(float *)(param_1 + 0x1a8) = 0.003921569;
        *(float *)(param_1 + 0x1a4) = 0.003921569;
        uVar20 = 6;
        if (local_88 == 0xff) {
          uVar20 = local_64;
        }
        *(uint *)(param_1 + 0x198) = uVar20 | 0x4000;
        *(float *)(param_1 + 0x1a0) = 0.003921569;
        *(float *)(param_1 + 0x19c) = 0.003921569;
        iVar16 = local_50 + *(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x134);
        if (((uVar4 & 0xf0) == 0x90) && (local_7c == 0.0)) {
          if (param_11 == '\0') goto LAB_10056bc0;
          fVar24 = local_80 / 255.0;
          uVar12 = iVar16 * 0x1000000 + 0x1000000U & 0x7f000000 | uVar12;
          *(float *)(param_1 + 0x1a8) = fVar24;
          *(float *)(param_1 + 0x1a4) = fVar24;
          *(float *)(param_1 + 0x1a0) = fVar24;
          *(float *)(param_1 + 0x19c) = fVar24;
          piVar11 = (int *)0x0;
        }
        else {
          uVar12 = (*(int *)(param_1 + 0x174) + iVar16) * 0x1000000 + 0x1000000U & 0x7f000000 |
                   uVar18;
          piVar11 = local_5c;
        }
        FUN_10077ab0(param_9,uVar12,iStack_74,local_78,local_60,piVar11);
        uVar13 = uVar13 & 0xdfff;
      }
LAB_10056bc0:
      uVar23 = uVar23 + 1;
      uVar18 = local_58;
      uVar7 = uVar13;
      uVar22 = local_98;
      uVar20 = uVar13;
    } while (uVar23 < local_a0);
  }
  local_6c = uVar7;
  FUN_10055dc8(param_1,uVar22);
  if (local_84 != 0) {
    piVar11 = (int *)(param_1 + 0x154);
    FUN_10055630(param_1,uVar18,local_70);
    uVar12 = local_88;
    FUN_10055738(param_1,0,uVar13,local_88,0,0);
    iVar16 = *(int *)(param_1 + 0x134);
    if (local_54 == 1) {
      uVar12 = (iVar16 + *piVar11 * 2) * 0x1000000 + 0x1000000U & 0x7f000000 | (param_13 ^ 1) << 0xd
      ;
      piVar1 = piVar11;
    }
    else {
      if (local_54 != 2) goto LAB_10056cf8;
      bVar5 = uVar12 == 0xff;
      iVar15 = 5;
      if (bVar5) {
        iVar15 = 2;
      }
      uVar14 = 0x4000;
      if (bVar5) {
        uVar14 = 0x4001;
      }
      uVar3 = 0x4006;
      if (bVar5) {
        uVar3 = uVar14;
      }
      *(undefined4 *)(param_1 + 0x178) = uVar3;
      *(int *)(param_1 + 0x174) = iVar15;
      *(float *)(param_1 + 0x188) = local_80;
      *(float *)(param_1 + 0x184) = local_80;
      *(float *)(param_1 + 0x180) = local_80;
      *(float *)(param_1 + 0x17c) = local_80;
      uVar12 = (iVar15 + *piVar11 + iVar16) * 0x1000000 + 0x1000000U & 0x7f000000 |
               (param_13 ^ 1) << 0xd | 0x38;
      piVar1 = (int *)(param_1 + 0x174);
    }
    FUN_10077ab0(param_9,uVar12,(int *)(param_1 + 0x134),piVar11,piVar1,0);
  }
LAB_10056cf8:
  return ~(local_6c >> 0xd & 0xffff) & 1;
}

