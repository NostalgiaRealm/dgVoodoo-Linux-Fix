/*
 * FUN_18003a190 at 18003a190
 * ulonglong __fastcall FUN_18003a190(int * param_1, ushort param_2, undefined2 param_3, ushort param_4, ushort param_5, byte param_6, byte param_7, byte param_8, longlong * param_9, char param_10, byte param_11)
 * Address ranges: 18003a190-18003a839
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18003a190(int *param_1,ushort param_2,undefined2 param_3,ushort param_4,ushort param_5
                       ,byte param_6,byte param_7,byte param_8,longlong *param_9,char param_10,
                       byte param_11)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ushort uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  uint *puVar20;
  uint *puVar21;
  undefined4 local_a4;
  ushort local_a0;
  undefined8 local_9c;
  uint local_94;
  ushort local_90 [44];
  
  fVar18 = 0.0;
  fVar19 = 0.0;
  local_90[3] = 0;
  bVar16 = param_6 != 0;
  local_94 = (uint)param_6;
  local_90[0] = param_2;
  local_90[1] = param_3;
  uVar15 = 0;
  local_90[2] = param_4;
  uVar10 = 0;
  local_9c._0_4_ = 0;
  local_9c._4_2_ = 0;
  lVar7 = 0;
  local_a4 = 0;
  local_a0 = 0;
  uVar12 = 0xf0;
  do {
    uVar8 = local_90[lVar7];
    if ((uVar8 >> 0xd & 1) == 0) {
      if ((byte)((byte)uVar12 & (byte)uVar8) != 0) {
        *(ushort *)((longlong)&local_a4 + uVar10 * 2) = uVar8;
        uVar10 = (ulonglong)((int)uVar10 + 1);
      }
      fVar17 = FUN_18003666c(uVar8);
      fVar18 = fVar18 + fVar17;
    }
    else {
      *(ushort *)((longlong)&local_9c + uVar15 * 2) = uVar8;
      uVar15 = (ulonglong)((int)uVar15 + 1);
      fVar17 = FUN_18003666c(uVar8);
      fVar19 = fVar19 + fVar17;
    }
    uVar14 = local_94;
    lVar7 = lVar7 + 1;
  } while (lVar7 != 3);
  bVar2 = (byte)uVar12;
  lVar7 = 0;
  if ((((byte)((uint)(undefined4)local_9c >> 0x10) & bVar2) == bVar2) &&
     (((param_5 ^ local_9c._2_2_) >> 0xc & 1) == 0)) {
    local_9c._0_4_ = CONCAT22((short)(undefined4)local_9c,local_9c._2_2_);
    lVar7 = 1;
  }
  if ((((byte)local_9c._4_2_ & bVar2) == bVar2) && (((param_5 ^ local_9c._4_2_) >> 0xc & 1) == 0)) {
    uVar8 = *(ushort *)((longlong)&local_9c + lVar7 * 2);
    *(ushort *)((longlong)&local_9c + lVar7 * 2) = local_9c._4_2_;
    local_9c._4_2_ = uVar8;
  }
  lVar7 = 0;
  if ((((byte)(local_a4 >> 0x10) & bVar2) == bVar2) &&
     (((param_5 ^ local_a4._2_2_) >> 0xc & 1) == 0)) {
    local_a4 = CONCAT22((short)local_a4,local_a4._2_2_);
    lVar7 = 1;
  }
  if ((((byte)local_a0 & bVar2) == bVar2) && (((param_5 ^ local_a0) >> 0xc & 1) == 0)) {
    uVar8 = *(ushort *)((longlong)&local_a4 + lVar7 * 2);
    *(ushort *)((longlong)&local_a4 + lVar7 * 2) = local_a0;
    local_a0 = uVar8;
  }
  fVar18 = fVar19 / 255.0 + fVar18;
  FUN_18005dd90((undefined8 *)local_90,&local_9c,uVar15 * 2);
  FUN_18005dd90((undefined8 *)(local_90 + uVar15),(undefined8 *)&local_a4,uVar10 * 2);
  uVar9 = (int)uVar10 + (int)uVar15;
  uVar10 = (ulonglong)uVar9;
  if (((local_90[uVar9 - 1] & 0x2000) != 0) || (fVar18 != 0.0)) {
    local_90[uVar10] = 0x90;
    uVar10 = (ulonglong)(uVar9 + 1);
    bVar16 = false;
  }
  uVar9 = (uint)uVar10;
  if (uVar9 < 4) {
    FUN_18005c884((undefined1 *)(local_90 + uVar10),0,(ulonglong)(4 - uVar9) * 2);
  }
  uVar8 = local_90[0];
  local_9c._0_4_ = 0;
  if (((local_90[uVar9 - 1] != 0x90) || (fVar18 != 0.0)) ||
     (uVar11 = uVar9 - 1, ((byte)param_5 & 0xf0) == 0x70)) {
    uVar11 = uVar9;
  }
  uVar3 = param_5;
  if (((2 < uVar11) || (bVar16)) && (((param_5 & 0xf0) - 0x70 & 0xffffff7f) == 0)) {
    uVar3 = FUN_1800398c4((longlong)param_1,local_90[2],local_90[3],0,0,param_7,'\0');
    local_9c._0_4_ = CONCAT22(local_9c._2_2_,uVar3);
  }
  uVar3 = uVar3 ^ (uVar3 ^ uVar8) & 0x2000;
  fVar19 = (float)(1 << ((byte)uVar14 & 0x1f));
  uVar14 = 1;
  if (1 < uVar9) {
    local_a4 = (uint)(param_8 == 0xff);
    iVar4 = 2;
    if (param_8 != 0xff) {
      iVar4 = 5;
    }
    do {
      if ((uVar14 == uVar9 - 1) && (!bVar16)) {
        uVar3 = (uVar3 ^ param_5) & 0x2000 ^ param_5;
      }
      bVar2 = FUN_180039a10((longlong)param_1,(uint)uVar3,param_8);
      FUN_18003929c((longlong)param_1,(uint)uVar3,param_7);
      FUN_1800393bc(param_1,0,uVar8,bVar2,0,'\0');
      uVar1 = local_90[uVar14];
      if ((uVar1 & 0xf0) == 0x90) {
        uVar11 = local_a4;
        if (param_8 != 0xff) {
          uVar11 = 6;
        }
        param_1[0x5f] = iVar4;
        param_1[0x60] = uVar11 | 0x4000;
        param_1[0x61] = (int)fVar18;
        param_1[0x62] = (int)fVar18;
        param_1[99] = (int)fVar18;
        param_1[100] = (int)fVar18;
      }
      else {
        FUN_1800393bc(param_1,1,uVar1,bVar2,0,'\0');
      }
      if ((uVar14 == uVar9 - 1) && (param_11 != 0)) {
        uVar5 = 0x2000;
        uVar6 = 0x2038;
        uVar11 = 0x2032;
      }
      else {
        uVar5 = 0;
        uVar6 = 0x38;
        uVar11 = 0x32;
      }
      if (((uVar8 ^ uVar1) >> 0xd & 1) == 0) {
        FUN_1800540a4(param_9,(param_1[0x5f] + param_1[0x57] + param_1[0x4f]) * 0x1000000 +
                              0x1000000U & 0x7f000000 | uVar5,(uint *)(param_1 + 0x4f),
                      (uint *)(param_1 + 0x57),(uint *)(param_1 + 0x5f),(uint *)0x0);
        uVar8 = uVar3 ^ (uVar3 ^ uVar8) & 0x2000;
      }
      else {
        uVar5 = local_a4;
        if (param_8 != 0xff) {
          uVar5 = 6;
        }
        param_1[0x67] = iVar4;
        param_1[0x68] = uVar5 | 0x4000;
        param_1[0x69] = 0x3b808081;
        param_1[0x6a] = 0x3b808081;
        param_1[0x6b] = 0x3b808081;
        param_1[0x6c] = 0x3b808081;
        iVar13 = param_1[0x57] + iVar4 + param_1[0x4f];
        if (((uVar1 & 0xf0) == 0x90) && (fVar18 == 0.0)) {
          uVar8 = uVar3;
          if (param_10 == '\0') goto LAB_18003a6ce;
          fVar17 = fVar19 / 255.0;
          puVar21 = (uint *)0x0;
          uVar6 = uVar6 | iVar13 * 0x1000000 + 0x1000000U & 0x7f000000;
          param_1[0x69] = (int)fVar17;
          param_1[0x6a] = (int)fVar17;
          param_1[0x6b] = (int)fVar17;
          param_1[0x6c] = (int)fVar17;
        }
        else {
          puVar21 = (uint *)(param_1 + 0x5f);
          uVar6 = (*puVar21 + iVar13) * 0x1000000 + 0x1000000 & 0x7f000000 | uVar11;
        }
        FUN_1800540a4(param_9,uVar6,(uint *)(param_1 + 0x4f),(uint *)(param_1 + 0x57),
                      (uint *)(param_1 + 0x67),puVar21);
        uVar8 = uVar3 & 0xdfff;
      }
LAB_18003a6ce:
      uVar14 = uVar14 + 1;
      uVar3 = uVar8;
    } while (uVar14 < uVar9);
  }
  uVar12 = FUN_1800399d4((longlong)param_1,(ushort)local_9c);
  if (bVar16) {
    puVar21 = (uint *)(param_1 + 0x57);
    FUN_18003929c((longlong)param_1,(uint)param_5,param_7);
    uVar12 = FUN_1800393bc(param_1,0,uVar8,param_8,0,'\0');
    uVar14 = param_1[0x4f];
    uVar9 = (param_11 ^ 1) << 0xd;
    if (local_94 == 1) {
      uVar9 = (uVar14 + *puVar21 * 2) * 0x1000000 + 0x1000000 & 0x7f000000 | uVar9;
      puVar20 = puVar21;
    }
    else {
      if (local_94 != 2) goto LAB_18003a7fb;
      param_1[0x61] = (int)fVar19;
      param_1[0x62] = (int)fVar19;
      param_1[99] = (int)fVar19;
      param_1[100] = (int)fVar19;
      uVar11 = 2;
      if (param_8 != 0xff) {
        uVar11 = 5;
      }
      param_1[0x5f] = uVar11;
      iVar4 = 0x4001 - (uint)(param_8 != 0xff);
      if (param_8 != 0xff) {
        iVar4 = 0x4006;
      }
      param_1[0x60] = iVar4;
      uVar9 = (uVar14 + *puVar21 + uVar11) * 0x1000000 + 0x1000000 & 0x7f000000 | uVar9 | 0x38;
      puVar20 = (uint *)(param_1 + 0x5f);
    }
    uVar12 = FUN_1800540a4(param_9,uVar9,(uint *)(param_1 + 0x4f),puVar21,puVar20,(uint *)0x0);
  }
LAB_18003a7fb:
  return CONCAT71((int7)((ulonglong)uVar12 >> 8),~(byte)(uVar3 >> 0xd)) & 0xffffffffffffff01;
}

