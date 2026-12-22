/*
 * FUN_1003c6f0 at 1003c6f0
 * undefined FUN_1003c6f0(void)
 * Address ranges: 1003c6f0-1003cc2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c6f0(int param_1,uint param_2,undefined1 (*param_3) [16],int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  char cVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int extraout_w12;
  undefined1 (*pauVar14) [16];
  int iVar15;
  int iVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 uVar21;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar22 [16];
  int local_64;
  int local_60;
  undefined8 local_58;
  int local_50;
  
  FUN_100384c8(param_1 + 0x3440);
  iVar11 = 0x3188;
  piVar1 = (int *)(param_1 + 0x3188);
  FUN_1005b620(*piVar1 + 0x11c0);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
    local_64 = 0;
    local_60 = 0;
    iVar16 = 0;
    bVar7 = false;
    uVar13 = 0;
  }
  else {
    uVar13 = param_2 >> 2;
    auVar18 = ZEXT516(0) << 8;
    auVar17._8_4_ = 0xffffffff;
    auVar17._0_8_ = 0xffffffffffffffff;
    auVar17._12_4_ = 0xffffffff;
    pauVar14 = param_3;
    while (uVar13 != 0) {
      auVar22 = *pauVar14;
      uVar13 = uVar13 - 1;
      pauVar14 = pauVar14 + 1;
      auVar18 = NEON_umax(auVar18,auVar22,4);
      auVar17 = NEON_umin(auVar17,auVar22,4);
    }
    auVar19._8_8_ = auVar18._8_8_;
    auVar19._0_8_ = auVar18._8_8_;
    uVar13 = param_2 & 3;
    auVar22 = NEON_umax(auVar19,auVar18,4);
    auVar20._8_8_ = auVar17._8_8_;
    auVar20._0_8_ = auVar17._8_8_;
    auVar20 = NEON_umin(auVar20,auVar17,4);
    uVar21 = auVar22._4_4_;
    auVar18._4_4_ = uVar21;
    auVar18._0_4_ = uVar21;
    auVar18._8_4_ = uVar21;
    auVar18._12_4_ = uVar21;
    auVar17 = NEON_umax(auVar18,auVar22,4);
    uVar21 = auVar20._4_4_;
    auVar22._4_4_ = uVar21;
    auVar22._0_4_ = uVar21;
    auVar22._8_4_ = uVar21;
    auVar22._12_4_ = uVar21;
    auVar18 = NEON_umin(auVar22,auVar20,4);
    while (uVar13 != 0) {
      uVar13 = uVar13 - 1;
      puVar6 = *pauVar14;
      pauVar14 = (undefined1 (*) [16])(*pauVar14 + 4);
      auVar17 = NEON_umax(auVar17,ZEXT416(*(uint *)puVar6),4);
      auVar18 = NEON_umin(auVar18,ZEXT416(*(uint *)puVar6),4);
    }
    iVar16 = auVar18._0_4_;
    bVar7 = true;
    local_64 = auVar17._0_4_ + (1 - iVar16);
    iVar15 = local_64 * 0x3c;
    local_58 = CONCAT44(local_58._4_4_,iVar15);
    uVar13 = iVar15 + (param_2 + 8) * 4;
    local_60 = param_4 + iVar16 * 0x3c;
    if (uVar13 < 0x3f00) {
      iVar11 = *piVar1;
      puVar2 = (undefined4 *)(iVar11 + 0x11c0);
      if (*(char *)(iVar11 + 0x1328) != '\0') {
        iVar12 = 0x10;
        if (uVar13 == 0) {
          iVar12 = 0xc;
        }
        if (uVar13 != 0) {
          iVar12 = uVar13 + iVar12;
        }
        puVar8 = (undefined4 *)FUN_1005b4d0(puVar2,iVar12);
        if (puVar8 != (undefined4 *)0x0) {
          piVar1 = (int *)(iVar11 + 0x1200);
          do {
            cVar5 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          puVar8[1] = iVar12;
          bVar7 = uVar13 != 0;
          puVar8[bVar7 + 2] = iVar15;
          puVar8[bVar7 + 3] = param_1;
          puVar8[bVar7 + 4] = param_2;
          puVar3 = (undefined4 *)((int)puVar8 + (uint)bVar7 * 4 + 0x17 & 0xfffffffc);
          if (uVar13 != 0) {
            puVar8[2] = puVar3;
            uVar9 = FUN_100846c0(puVar3,local_60,iVar15);
            FUN_10024928(uVar9,param_3,(int)puVar3 + iVar15 + 0xf & 0xfffffff0,param_2,-iVar16);
            puVar3 = puVar3 + param_2 + 8 + local_64 * 0xf;
          }
          *puVar3 = 0;
          *puVar8 = FUN_1003cc40;
          *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar3;
          if ((&DAT_00001329)[iVar11] == '\0') goto LAB_1003c9fc;
          *puVar2 = 0;
          goto LAB_1003cb94;
        }
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a70dc)(100);
        FUN_1005b620(puVar2);
      }
      iVar15 = (int)local_58;
      piVar4 = *(int **)(iVar11 + 0x1310);
      piVar1 = piVar4 + (uVar13 != 0);
      *piVar1 = (int)local_58;
      piVar1[1] = param_1;
      piVar1[2] = param_2;
      if (uVar13 != 0) {
        piVar1 = piVar1 + 3;
        *piVar4 = (int)piVar1;
        uVar9 = FUN_100846c0(piVar1,local_60,local_58 & 0xffffffff);
        FUN_10024928(uVar9,param_3,(int)piVar1 + iVar15 + 0xf & 0xfffffff0,param_2,-iVar16);
      }
      FUN_1003cc40(piVar4);
LAB_1003c9fc:
      *puVar2 = 0;
      return;
    }
  }
  local_58 = 0;
  local_50 = 0;
  pauVar14 = param_3;
  if (bVar7) {
    uVar10 = FUN_10074c20(*(int *)(param_1 + iVar11) + 0x1530,uVar13,&local_58);
    iVar15 = (int)local_58;
    if ((uVar10 & 1) != 0) {
      uVar9 = FUN_100846c0(local_58 & 0xffffffff,local_60,
                           ((ulonglong)(uint)(local_64 * 0xf) & 0x3fffffff) << 2);
      pauVar14 = (undefined1 (*) [16])(iVar15 + local_64 * 0x3c + 0xfU & 0xfffffff0);
      FUN_10024928(uVar9,param_3,pauVar14,param_2,-iVar16);
      param_4 = iVar15;
    }
  }
  else {
    local_58._0_4_ = 0;
    iVar15 = (int)local_58;
  }
  iVar12 = local_50;
  iVar16 = local_58._4_4_;
  iVar11 = *piVar1;
  puVar2 = (undefined4 *)(iVar11 + 0x11c0);
  if (*(char *)(iVar11 + 0x1328) != '\0') {
    puVar8 = (undefined4 *)FUN_1005b4d0(puVar2,0x1c);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar11 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar8[1] = 0x1c;
      puVar8[2] = param_1;
      puVar8[3] = param_2;
      puVar8[4] = pauVar14;
      puVar8[5] = param_4;
      puVar8[6] = iVar15;
      puVar8[7] = iVar12;
      puVar8[8] = iVar16;
      puVar3 = (undefined4 *)((int)puVar8 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar8 = FUN_1003cc80;
      *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar11] != '\0') {
        *puVar2 = 0;
LAB_1003cb94:
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar11 + 0x1260));
        return;
      }
      goto LAB_1003cc10;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar2);
  }
  piVar1 = *(int **)(iVar11 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = (int)pauVar14;
  piVar1[3] = param_4;
  piVar1[4] = iVar15;
  piVar1[5] = iVar12;
  piVar1[6] = iVar16;
  FUN_1003cc80(piVar1);
LAB_1003cc10:
  *puVar2 = 0;
  return;
}

