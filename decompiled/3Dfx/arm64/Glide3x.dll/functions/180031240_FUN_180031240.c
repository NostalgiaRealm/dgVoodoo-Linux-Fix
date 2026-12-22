/*
 * FUN_180031240 at 180031240
 * uint __cdecl FUN_180031240(int * param_1, ushort param_2, undefined2 param_3, ushort param_4, uint param_5, byte param_6, undefined4 param_7, byte param_8, longlong * param_9, char param_10, byte param_11)
 * Address ranges: 180031240-18003181b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180031240(int *param_1,ushort param_2,undefined2 param_3,ushort param_4,uint param_5,
                  byte param_6,undefined4 param_7,byte param_8,longlong *param_9,char param_10,
                  byte param_11)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint extraout_w1;
  longlong lVar8;
  longlong extraout_x1;
  longlong extraout_x1_00;
  ushort *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  longlong extraout_x12;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  float fVar27;
  float fVar28;
  undefined4 local_a0;
  ushort local_9c;
  undefined4 local_98;
  ushort local_94;
  ushort local_90 [4];
  undefined4 local_88;
  uint local_84;
  int local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  
  local_90[0] = param_2;
  uVar26 = 0;
  uVar23 = (uint)(param_6 != 0);
  local_90[1] = param_3;
  local_90[2] = param_4;
  uVar25 = 0;
  local_74 = (uint)param_6;
  local_88 = param_7;
  local_90[3] = 0;
  uVar21 = 0;
  local_98 = 0;
  uVar18 = 0;
  local_94 = 0;
  lVar8 = 0;
  local_a0 = 0;
  puVar9 = local_90;
  local_9c = 0;
  puVar10 = &local_98;
  puVar11 = &local_a0;
  do {
    fVar24 = (float)uVar25;
    fVar27 = (float)uVar26;
    uVar2 = puVar9[lVar8];
    if ((uVar2 >> 0xd & 1) == 0) {
      if ((uVar2 & 0xf0) != 0) {
        *(ushort *)((longlong)puVar11 + uVar18 * 2) = uVar2;
        uVar18 = (ulonglong)((int)uVar18 + 1);
      }
      fVar27 = FUN_18002e098((uint)uVar2);
      uVar25 = (ulonglong)(uint)(fVar27 + fVar24);
      lVar8 = extraout_x1_00;
    }
    else {
      *(ushort *)((longlong)puVar10 + uVar21 * 2) = uVar2;
      uVar21 = (ulonglong)((int)uVar21 + 1);
      fVar24 = FUN_18002e098((uint)uVar2);
      uVar26 = (ulonglong)(uint)(fVar24 + fVar27);
      lVar8 = extraout_x1;
    }
    lVar8 = lVar8 + 1;
  } while (lVar8 != 3);
  lVar8 = 0;
  if (((local_98._2_2_ & 0xf0) == 0xf0) && (((local_98._2_2_ ^ param_5) >> 0xc & 1) == 0)) {
    local_98 = CONCAT22((undefined2)local_98,local_98._2_2_);
    lVar8 = 1;
  }
  if (((local_94 & 0xf0) == 0xf0) && (((local_94 ^ param_5) >> 0xc & 1) == 0)) {
    uVar2 = *(ushort *)((longlong)&local_98 + lVar8 * 2);
    *(ushort *)((longlong)&local_98 + lVar8 * 2) = local_94;
    local_94 = uVar2;
  }
  lVar8 = 0;
  if (((local_a0._2_2_ & 0xf0) == 0xf0) && (((local_a0._2_2_ ^ param_5) >> 0xc & 1) == 0)) {
    local_a0 = CONCAT22((undefined2)local_a0,local_a0._2_2_);
    lVar8 = 1;
  }
  if (((local_9c & 0xf0) == 0xf0) && (((local_9c ^ param_5) >> 0xc & 1) == 0)) {
    uVar2 = *(ushort *)((longlong)&local_a0 + lVar8 * 2);
    *(ushort *)((longlong)&local_a0 + lVar8 * 2) = local_9c;
    local_9c = uVar2;
  }
  fVar24 = (float)uVar26 / 255.0 + (float)uVar25;
  thunk_FUN_180001130((undefined8 *)local_90,(undefined8 *)&local_98,uVar21 << 1);
  thunk_FUN_180001130((undefined8 *)(local_90 + uVar21),(undefined8 *)&local_a0,uVar18 << 1);
  uVar19 = (int)uVar18 + (int)uVar21;
  if (((local_90[uVar19 - 1] >> 0xd & 1) != 0) || (fVar24 != 0.0)) {
    local_90[uVar19] = 0x90;
    uVar23 = 0;
    uVar19 = uVar19 + 1;
  }
  if (uVar19 < 4) {
    FUN_180063db8((undefined1 *)(local_90 + uVar19),0,(ulonglong)(uVar19 * -2 + 8));
  }
  uVar2 = local_90[0];
  uVar3 = uVar19 - 1;
  uVar22 = (uint)local_90[0];
  if (((local_90[uVar3] != 0x90) || (fVar24 != 0.0)) || (uVar13 = uVar3, (param_5 & 0xf0) == 0x70))
  {
    uVar13 = uVar19;
  }
  uVar5 = param_5;
  uVar6 = 0;
  if ((2 < uVar13 || uVar23 != 0) && (((param_5 & 0xf0) - 0x70 & 0xffffff7f) == 0)) {
    uVar5 = FUN_180030ad0((longlong)param_1,(uint)local_90[2],(uint)local_90[3],0,0,(byte)local_88,0
                         );
    uVar6 = uVar5;
  }
  uVar13 = uVar5 & 0xffffc000 | uVar5 & 0x1fff | (uVar2 >> 0xd & 1) << 0xd;
  fVar27 = (float)(1 << (ulonglong)(local_74 & 0x1f));
  if (1 < uVar19) {
    uVar5 = (uint)param_8;
    local_80 = 5;
    if (uVar5 == 0xff) {
      local_80 = 2;
    }
    uVar20 = 1;
    local_84 = (uint)(uVar5 == 0xff);
    local_a0 = uVar19;
    local_98 = uVar6;
    local_7c = param_5;
    local_78 = uVar23;
    do {
      if ((uVar20 == uVar3) && (local_78 == 0)) {
        uVar13 = local_7c & 0xdfff | uVar13 & 0x2000;
      }
      uVar6 = FUN_180030be8((longlong)param_1,uVar13,uVar5);
      piVar7 = (int *)FUN_180030698((longlong)param_1,extraout_w1,(byte)local_88);
      FUN_180030798(piVar7,0,uVar22,(byte)uVar6,0,0);
      uVar2 = local_90[uVar20];
      uVar19 = (uint)uVar2;
      uVar23 = uVar2 & 0xf0;
      if (uVar23 == 0x90) {
        uVar6 = 6;
        if (param_8 == 0xff) {
          uVar6 = local_84;
        }
        param_1[99] = (int)fVar24;
        param_1[100] = (int)fVar24;
        param_1[0x61] = (int)fVar24;
        param_1[0x62] = (int)fVar24;
        param_1[0x5f] = local_80;
        param_1[0x60] = uVar6 | 0x4000;
      }
      else {
        uVar19 = (uint)uVar2;
        FUN_180030798(param_1,1,(uint)uVar2,(byte)uVar6,0,0);
      }
      if (uVar20 == uVar3 && param_11 != 0) {
        uVar17 = 0x2000;
        uVar6 = 0x2038;
        uVar14 = 0x2032;
      }
      else {
        uVar17 = 0;
        uVar6 = 0x38;
        uVar14 = 0x32;
      }
      if ((uVar22 & 0x2000) == (uVar19 & 0x2000)) {
        FUN_18005a1d8(param_9,(param_1[0x5f] + param_1[0x57] + param_1[0x4f]) * 0x1000000 +
                              0x1000000U & 0x7f000000 | uVar17,(uint *)(param_1 + 0x4f),
                      (uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),(uint *)0x0);
        uVar13 = uVar13 & 0xdfff | uVar22 & 0x2000;
      }
      else {
        uVar19 = 6;
        if (param_8 == 0xff) {
          uVar19 = local_84;
        }
        param_1[0x67] = local_80;
        param_1[0x68] = uVar19 | 0x4000;
        param_1[0x6b] = 0x3b808081;
        param_1[0x6c] = 0x3b808081;
        param_1[0x69] = 0x3b808081;
        param_1[0x6a] = 0x3b808081;
        iVar16 = local_80 + param_1[0x57] + param_1[0x4f];
        if ((uVar23 == 0x90) && (fVar24 == 0.0)) {
          if (param_10 == '\0') goto LAB_1800316e8;
          fVar28 = fVar27 / 255.0;
          puVar12 = (uint *)0x0;
          param_1[0x6b] = (int)fVar28;
          param_1[0x6c] = (int)fVar28;
          param_1[0x69] = (int)fVar28;
          param_1[0x6a] = (int)fVar28;
          uVar6 = iVar16 * 0x1000000 + 0x1000000U & 0x7f000000 | uVar6;
        }
        else {
          puVar12 = (uint *)(param_1 + 0x5f);
          uVar6 = (param_1[0x5f] + iVar16) * 0x1000000 + 0x1000000U & 0x7f000000 | uVar14;
        }
        FUN_18005a1d8(param_9,uVar6,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                      (uint *)(param_1 + 0x67),puVar12);
        uVar13 = uVar13 & 0xdfff;
      }
LAB_1800316e8:
      uVar20 = uVar20 + 1;
      uVar23 = local_78;
      uVar22 = uVar13;
      uVar6 = local_98;
      param_5 = local_7c;
    } while (uVar20 < local_a0);
  }
  if ((uVar6 & 0xf0) == 0x80) {
    FUN_1800591b8((longlong)param_1,param_1[(ulonglong)(uVar6 & 0xf) + 0x26]);
    *(undefined4 *)(extraout_x12 + 0x98) = 0;
  }
  if (uVar23 != 0) {
    piVar7 = (int *)FUN_180030698((longlong)param_1,param_5,(byte)local_88);
    FUN_180030798(piVar7,0,uVar22,param_8,0,0);
    if (local_74 == 1) {
      puVar12 = (uint *)(param_1 + 0x57);
      uVar23 = (param_1[0x4f] + param_1[0x57] * 2) * 0x1000000 + 0x1000000U & 0x7f000000 |
               (param_11 ^ 1) << 0xd;
    }
    else {
      if (local_74 != 2) goto LAB_1800317ec;
      bVar4 = param_8 == 0xff;
      iVar16 = 5;
      if (bVar4) {
        iVar16 = 2;
      }
      iVar15 = 0x4000;
      if (bVar4) {
        iVar15 = 0x4001;
      }
      iVar1 = 0x4006;
      if (bVar4) {
        iVar1 = iVar15;
      }
      puVar12 = (uint *)(param_1 + 0x5f);
      param_1[0x5f] = iVar16;
      param_1[0x60] = iVar1;
      param_1[99] = (int)fVar27;
      param_1[100] = (int)fVar27;
      param_1[0x61] = (int)fVar27;
      param_1[0x62] = (int)fVar27;
      uVar23 = (iVar16 + param_1[0x57] + param_1[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
               (param_11 ^ 1) << 0xd | 0x38;
    }
    FUN_18005a1d8(param_9,uVar23,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),puVar12,
                  (uint *)0x0);
  }
LAB_1800317ec:
  return ~(uVar13 >> 0xd & 1) & 1;
}

