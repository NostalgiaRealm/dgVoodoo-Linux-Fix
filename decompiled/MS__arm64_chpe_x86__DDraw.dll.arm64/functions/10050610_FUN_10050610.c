/*
 * FUN_10050610 at 10050610
 * undefined FUN_10050610(void)
 * Address ranges: 10050610-10050de3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10050610(int param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6
            ,undefined4 param_7,undefined4 param_8,char param_9,undefined4 param_10,char param_11,
            undefined4 param_12,undefined1 *param_13)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar19;
  int iVar20;
  int iVar22;
  int iVar23;
  undefined1 auVar21 [16];
  int iVar24;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  float local_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  uint local_fc;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined1 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [48];
  undefined4 local_60;
  
  uStack_e8 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_100 = param_6;
  cVar6 = FUN_1004e300(param_1,param_5,param_6);
  iVar19 = 0;
  if (cVar6 == '\0') {
    FUN_1004e3e0(param_1,param_4,param_2,*(undefined4 *)(*(int *)(param_1 + 4) + 0x50),param_3,
                 param_5,param_6,&local_f0);
    iVar19 = *(int *)(*(int *)(param_3 + 4) + 0x50);
  }
  if (param_13 != (undefined1 *)0x0) {
    *param_13 = 0;
  }
  uVar11 = 1;
  if ((iVar19 == 0) && (uVar9 = 0x80004005, cVar6 == '\0')) goto LAB_10050db8;
  piVar1 = (int *)(param_1 + 4);
  FUN_1004e5b0(param_1,param_3,param_1);
  iVar2 = *piVar1;
  local_fc = *(uint *)(param_1 + 0x19c) & 4;
  uVar12 = *(uint *)(param_1 + 0x1bc);
  if (((uint)(*(int *)(param_1 + 0x15c) * *(int *)(param_1 + 0x158)) < 0x9001) ||
     (uVar13 = FUN_100553c0(param_1 + 0x150), (uVar13 & 1) != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(uint *)(iVar2 + 0x34) & 1) == 0) {
    puVar17 = (undefined4 *)(iVar2 + 0x70);
    puVar18 = (undefined4 *)(iVar2 + 0x6c);
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar7 = (*extraout_w11)(uVar9,*puVar18,*puVar17);
    if ((cVar7 == '\0') && (bVar3)) goto LAB_100507bc;
    bVar3 = false;
  }
  else {
LAB_100507bc:
    bVar3 = true;
  }
  if ((((*(int *)(iVar2 + 0x30) == 0) && ((uVar12 & 0x14) == 0)) || (!bVar3)) ||
     (*(char *)(*piVar1 + 0x48) != '\0')) {
    bVar3 = false;
LAB_10050874:
    bVar4 = bVar3;
    bVar3 = false;
  }
  else {
    bVar3 = true;
    bVar4 = true;
    if ((param_3 == 0) || (uStack_e8._4_4_ == 3)) goto LAB_10050874;
    puVar17 = (undefined4 *)(*(int *)(param_3 + 4) + 0x70);
    puVar18 = (undefined4 *)(*(int *)(param_3 + 4) + 0x6c);
    uVar9 = (*pcVar5)();
    cVar7 = (*extraout_w11_00)(uVar9,*puVar18,*puVar17);
    if ((cVar7 != '\0') ||
       ((*(int *)(iVar2 + 0x20) == 0 && ((*(uint *)(param_1 + 0x154) >> 0xb & 1) == 0))))
    goto LAB_10050874;
    bVar3 = true;
  }
  local_a0 = 0;
  uStack_98 = CONCAT44(*(int *)(param_1 + 0x158),*(int *)(param_1 + 0x15c));
  if (cVar6 == '\0') {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_1004e350(param_1,param_5,local_100);
  }
  if (((param_11 == '\0') && (*(int *)(param_1 + 0x104) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x104) + 0x4c) != 0)) {
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined4 *)(param_1 + 0x104);
  }
  FUN_1004dea0(auStack_90,param_4,param_2,uVar9,&local_a0,param_7,param_8,local_f0._4_1_,
               local_f0._5_1_);
  uStack_98 = uRam100c1e38;
  local_a0 = _DAT_100c1e30;
  do {
    uVar9 = 0x80004005;
    uVar13 = FUN_1004e0a0(auStack_90,&local_120);
    if ((uVar13 & 1) == 0) break;
    if (local_fc == 0) {
      iVar2 = *piVar1;
      if (cVar6 == '\0') {
        if (!bVar3) {
          auVar21._0_4_ = (int)fStack_104;
          auVar21._4_4_ = (int)local_108;
          auVar21._8_4_ = (int)fStack_10c;
          auVar21._12_4_ = (int)local_110;
          auVar21 = NEON_scvtf(auVar21,4);
          iVar20 = -(uint)(fStack_104 == auVar21._0_4_);
          iVar22 = -(uint)(local_108 == auVar21._4_4_);
          iVar23 = -(uint)(fStack_10c == auVar21._8_4_);
          iVar24 = -(uint)(local_110 == auVar21._12_4_);
          bVar8 = (byte)((ulonglong)local_a0 >> 0x20);
          if (((CONCAT13((byte)((uint)iVar24 >> 0x18) & (byte)((ulonglong)uStack_98 >> 0x38) |
                         (byte)((uint)iVar22 >> 0x18) & (byte)((ulonglong)local_a0 >> 0x38),
                         CONCAT12((byte)((uint)iVar24 >> 0x10) &
                                  (byte)((ulonglong)uStack_98 >> 0x30) |
                                  (byte)((uint)iVar22 >> 0x10) & (byte)((ulonglong)local_a0 >> 0x30)
                                  ,CONCAT11((byte)((uint)iVar24 >> 8) &
                                            (byte)((ulonglong)uStack_98 >> 0x28) |
                                            (byte)((uint)iVar22 >> 8) &
                                            (byte)((ulonglong)local_a0 >> 0x28),
                                            (byte)iVar24 & (byte)((ulonglong)uStack_98 >> 0x20) |
                                            (byte)iVar22 & bVar8))) |
               CONCAT13((byte)((uint)iVar23 >> 0x18) & (byte)((ulonglong)uStack_98 >> 0x18) |
                        (byte)((uint)iVar20 >> 0x18) & (byte)((ulonglong)local_a0 >> 0x18),
                        CONCAT12((byte)((uint)iVar23 >> 0x10) & (byte)((ulonglong)uStack_98 >> 0x10)
                                 | (byte)((uint)iVar20 >> 0x10) &
                                   (byte)((ulonglong)local_a0 >> 0x10),
                                 CONCAT11((byte)((uint)iVar23 >> 8) &
                                          (byte)((ulonglong)uStack_98 >> 8) |
                                          (byte)((uint)iVar20 >> 8) &
                                          (byte)((ulonglong)local_a0 >> 8),
                                          (byte)iVar23 & (byte)uStack_98 |
                                          (byte)iVar20 & (byte)local_a0)))) != 0xf) ||
             (local_a4 = true,
             ((-(local_110 < local_108) & bVar8 | -(fStack_10c < fStack_104) & (byte)local_a0) & 3)
             != 3)) {
            local_a4 = false;
          }
          local_b0 = 0;
          local_a8 = 0;
          uStack_c8 = 0;
          local_d0 = 0;
          local_b8 = 0;
          local_c0 = 0;
          if ((bool)local_a4) {
            (*(code *)PTR_FUN_100c92cc)
                      (&local_c0,(int)local_110,(int)fStack_10c,(int)local_108,(int)fStack_104);
            uStack_c8 = CONCAT44(iStack_114,iStack_118);
            local_d0 = CONCAT44(iStack_11c,local_120);
          }
          else {
            local_d0 = CONCAT44((float)iStack_11c,(float)local_120);
            uStack_c8 = CONCAT44((float)iStack_114,(float)iStack_118);
            local_c0 = CONCAT44(fStack_10c,local_110);
            local_b8 = CONCAT44(fStack_104,local_108);
          }
          puVar17 = (undefined4 *)(iVar2 + 0x70);
          local_b0 = CONCAT44(*(undefined4 *)(param_3 + 0x1d0),(int)local_f0);
          puVar18 = (undefined4 *)(*piVar1 + 0x50);
          local_a8 = (uint)CONCAT12(local_f0._7_1_,CONCAT11(local_f0._6_1_,(undefined1)uStack_e8));
          puVar15 = (undefined4 *)(*(int *)(param_3 + 4) + 0x70);
          puVar14 = (undefined4 *)(*(int *)(param_3 + 4) + 0x6c);
          uVar9 = (*pcVar5)();
          bVar8 = (*extraout_w11_04)(uVar9,*extraout_w8_00,*puVar17,*puVar14,*puVar15,*puVar18,
                                     iVar19,&local_d0);
          FUN_10054260(param_1);
          goto LAB_10050d34;
        }
        if ((*(uint *)(iVar2 + 200) >> 4 & 1) == 0) {
          uVar9 = (*pcVar5)();
          (*extraout_w11_03)(uVar9,0);
          *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) | 0x10;
        }
        uVar11 = FUN_10050240(param_1,param_3,&local_120,(int)local_110,(int)fStack_10c,&local_f0);
        uVar11 = uVar11 & 0xff;
        if (param_13 != (undefined1 *)0x0) {
          *param_13 = 0;
        }
        *(undefined1 *)(*piVar1 + 0xae) = 0;
      }
      else if (bVar4) {
        if ((*(uint *)(iVar2 + 200) >> 4 & 1) == 0) {
          uVar9 = (*pcVar5)();
          (*extraout_w11_01)(uVar9,0);
          *(uint *)(*piVar1 + 200) = *(uint *)(*piVar1 + 200) | 0x10;
        }
        uVar11 = FUN_1004f550(param_1,&local_120,uVar10,&local_f0);
        uVar11 = uVar11 & 0xff;
        if (param_13 != (undefined1 *)0x0) {
          *param_13 = 0;
        }
        *(undefined1 *)(*piVar1 + 0xae) = 0;
      }
      else {
        puVar17 = (undefined4 *)(iVar2 + 0x50);
        puVar18 = (undefined4 *)(iVar2 + 0x70);
        uVar9 = (*pcVar5)();
        uVar11 = (*extraout_w11_02)(uVar9,*extraout_w8,*puVar18,*puVar17,uVar10);
        uVar11 = uVar11 & 0xff;
        FUN_10054260(param_1);
        if (param_13 != (undefined1 *)0x0) {
          *param_13 = 1;
        }
      }
    }
    else {
      uVar9 = 0x80004001;
      uVar11 = 0;
      if ((cVar6 != '\0') || (uVar13 = FUN_10055050(param_1), (uVar13 & 1) == 0)) break;
      uVar13 = FUN_1004e710(param_3);
      if (((uVar13 & 1) != 0) && (uVar13 = FUN_1004e6a0(param_1), (uVar13 & 1) != 0)) {
        uVar9 = 0x80070057;
        uVar11 = 0;
        break;
      }
      if ((param_4[2] - *param_4 != param_2[2] - *param_2) ||
         (uVar16 = 0, param_4[3] - param_4[1] != param_2[3] - param_2[1])) {
        uVar16 = 1;
      }
      bVar8 = FUN_1004ec80(local_110,fStack_10c,local_108,fStack_104,param_1,&local_120,param_3,
                           &local_f0,uStack_e8._4_4_ == 0,uVar16);
LAB_10050d34:
      uVar11 = (uint)bVar8;
      if (param_13 != (undefined1 *)0x0) {
        *param_13 = 1;
      }
    }
    uVar9 = 0x80004005;
  } while (uVar11 != 0);
  if ((int)local_e0 != 0) {
    uVar12 = FUN_10056470(param_1);
    uVar11 = uVar11 & ~uVar12 >> 0x1f;
  }
  if ((int)local_d8 != 0) {
    uVar12 = FUN_10056470(param_3);
    uVar11 = uVar11 & ~uVar12 >> 0x1f;
  }
  piVar1 = (int *)(param_1 + 0x1dc);
  do {
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  if ((uVar11 != 0) && (param_9 != '\0')) {
    FUN_10057be0(param_1,0);
  }
  FUN_1009ed30(local_60);
LAB_10050db8:
  uVar10 = 0;
  if (uVar11 == 0) {
    uVar10 = uVar9;
  }
  return uVar10;
}

