/*
 * FUN_1000e380 at 1000e380
 * undefined FUN_1000e380(void)
 * Address ranges: 1000e380-1000ec57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000e380(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar18;
  undefined8 uVar19;
  uint uVar20;
  undefined4 *extraout_w8;
  undefined8 uVar21;
  undefined8 uVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  int unaff_w26;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 local_b0;
  int *local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  int local_70;
  undefined2 *puVar13;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  uVar15 = DAT_100d1a70;
  puVar18 = PTR_s_DGD3D11ROOT_100ca160;
  uVar9 = (*(code *)PTR_FUN_100c90dc)(0);
  iVar10 = (*(code *)PTR_FUN_100c91f4)(uVar9,puVar18,auStack_78);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar10 == 0) || (uVar19 = extraout_x1, local_70 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_70 = (*extraout_w11)(uVar15,0);
    uVar19 = extraout_x1_00;
    if (local_70 != 0) goto LAB_1000e444;
  }
  else {
LAB_1000e444:
    piVar2 = (int *)(local_70 + 8);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar7) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  *(int *)(param_1 + 0xcf20) = local_70;
  if (local_70 == 0) {
    return 0;
  }
  local_ac = (int *)(param_1 + 0x30);
  *local_ac = local_70;
  *piVar1 = (int)param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_4 == 6) {
LAB_1000e4ec:
    uVar22 = 0x1e0000001b;
    uVar21 = 0x1c0000001c;
LAB_1000e4f4:
    *(undefined8 *)(param_1 + 0x3c) = uVar22;
    *(undefined8 *)(param_1 + 0x44) = uVar21;
    *(undefined8 *)(param_1 + 0x4c) = uVar22;
    *(undefined8 *)(param_1 + 0x54) = uVar21;
  }
  else {
    if (param_4 == 0x15) {
      uVar22 = 0x1800000017;
      uVar21 = 0x1800000018;
      goto LAB_1000e4f4;
    }
    if (param_4 == 0x16) {
      uVar22 = 0xb00000009;
      uVar21 = 0xb0000000b;
      goto LAB_1000e4f4;
    }
    if (param_4 != 0x1c) goto LAB_1000e4ec;
    *(undefined8 *)(param_1 + 0x3c) = 0x1e0000001b;
    *(undefined8 *)(param_1 + 0x44) = 0x1c0000001c;
    *(undefined8 *)(param_1 + 0x4c) = 0x1800000017;
    *(undefined8 *)(param_1 + 0x54) = 0x1800000018;
  }
  iVar12 = 0;
  uVar20 = 0;
  iVar10 = -0x7fbfdff0;
  do {
    iVar14 = uVar20 * 4;
    uVar20 = uVar20 + 1;
    iVar12 = iVar12 + *(int *)(*(int *)(param_1 + 0x1c) + iVar14) * iVar10;
    iVar10 = iVar10 + -0x5bd643d2;
  } while (uVar20 < 0x3f);
  if (iVar12 == -0x3fb89a74) {
    *(int *)(param_1 + 0xcf1c) = *(int *)(param_1 + 0xcf1c) + 1;
  }
  FUN_100788b0(local_70,uVar19,param_1);
  iVar10 = *param_2;
  uVar15 = 5;
  if (iVar10 != 3) {
    uVar15 = 0;
  }
  if (iVar10 - 2U < 2) {
    puVar18 = &DAT_100c3254;
LAB_1000e5c8:
    uVar19 = 1;
  }
  else {
    if (iVar10 == 1) {
      puVar18 = &DAT_100c3258;
      goto LAB_1000e5c8;
    }
    if (iVar10 == 4) {
      puVar18 = &DAT_100c325c;
      goto LAB_1000e5c8;
    }
    puVar18 = &DAT_100c3248;
    uVar19 = 3;
  }
  piVar2 = (int *)(param_1 + 0x34);
  auVar23 = FUN_1007b220(*(undefined4 *)(param_1 + 0xcf20),*piVar2,uVar15,puVar18,uVar19,iVar10 == 0
                        );
  if ((auVar23._0_8_ & 1) == 0) goto LAB_1000eb7c;
  bVar7 = true;
  uVar20 = 0;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0xcf20) + *piVar2 * 0x28 + 0x18;
  *(int *)(param_1 + 0xcf24) = *(int *)(param_1 + 0xcf20) + *piVar2 * 0x1510 + 0x510;
  uVar15 = DAT_100d1a70;
  *(undefined8 *)(param_1 + 0xcf30) = 0;
  *(undefined8 *)(param_1 + 0xcf28) = 0;
  *(undefined8 *)(param_1 + 0xcf40) = 0;
  *(undefined8 *)(param_1 + 0xcf38) = 0;
  puVar13 = &DAT_100ca3f0;
  auVar24._8_8_ = 0;
  auVar24._0_8_ = auVar23._8_8_;
  auVar24 = auVar24 << 0x40;
  *(undefined8 *)(param_1 + 0xcf50) = 0;
  *(undefined8 *)(param_1 + 0xcf48) = 0;
  *(undefined8 *)(param_1 + 0xcf60) = 0;
  *(undefined8 *)(param_1 + 0xcf58) = 0;
  *(undefined8 *)(param_1 + 0xcf70) = 0;
  *(undefined8 *)(param_1 + 0xcf68) = 0;
  *(undefined8 *)(param_1 + 0xcf80) = 0;
  *(undefined8 *)(param_1 + 0xcf78) = 0;
  *(undefined8 *)(param_1 + 0xcf90) = 0;
  *(undefined8 *)(param_1 + 0xcf88) = 0;
  *(undefined8 *)(param_1 + 0xcfa0) = 0;
  *(undefined8 *)(param_1 + 0xcf98) = 0;
  *(undefined8 *)(param_1 + 0xcfb0) = 0;
  *(undefined8 *)(param_1 + 0xcfa8) = 0;
  *(undefined8 *)(param_1 + 0xcfc0) = 0;
  *(undefined8 *)(param_1 + 0xcfb8) = 0;
  do {
    if (!bVar7) goto LAB_1000eb64;
    uVar5 = (&DAT_100ca3f0)[uVar20];
    auVar24 = ZEXT216(uVar5) << 0x40;
    if (uVar5 != 0) {
      uVar9 = FUN_1009dff0(uVar15,uVar5,&DAT_100c34b0);
      iVar10 = FUN_1009e050(uVar15,(&DAT_100ca3f0)[uVar20],&DAT_100c34b0);
      if (iVar10 != 0) {
        uVar11 = (*pcVar8)();
        iVar12 = (*extraout_w11_00)(uVar11,iVar10,uVar9,0);
        if (-1 < iVar12) {
          puVar13 = (undefined2 *)FUN_1009ed30(iVar10);
          auVar24 = ZEXT416(puVar13);
          goto LAB_1000e708;
        }
      }
      puVar13 = (undefined2 *)FUN_1009ed30(iVar10);
      auVar24 = ZEXT416(puVar13);
      bVar7 = false;
    }
LAB_1000e708:
    uVar20 = uVar20 + 1;
  } while (uVar20 < 0x28);
  if (bVar7) {
    iVar10 = *(int *)(param_1 + 0xcf20);
    iVar12 = *piVar2;
    *(undefined4 *)(param_1 + 0xcfc8) = 0;
    uVar15 = DAT_100d1a70;
    if (DAT_100ca3e0 == 0) {
LAB_1000e83c:
      local_a8 = 0xd0;
      uStack_a0 = 4;
      local_98 = 0xd000000000;
      uVar15 = (*pcVar8)();
      auVar23 = (*extraout_w11_03)(uVar15,&local_a8,0);
      if (-1 < auVar23._0_4_) {
        local_90 = 0x4000;
        uStack_88 = 1;
        local_80 = 0x4000000000;
        uVar15 = (*pcVar8)();
        iVar10 = (*extraout_w11_04)(uVar15,&local_90,0);
        if (-1 < iVar10) {
          uVar17 = FUN_10035618(param_1);
          if ((uVar17 & 1) != 0) {
            uVar20 = 0;
            do {
              FUN_10036558(param_1,uVar20,0);
              FUN_1009f000(param_1 + uVar20 * 0xc18 + 200,param_1 + 0xc248,0xc00);
              uVar20 = uVar20 + 1;
            } while (uVar20 < 0x10);
            local_b0 = 0;
            uVar15 = (*pcVar8)();
            (*extraout_w11_08)(uVar15,0x1e,&local_b0);
            iVar14 = *piVar2;
            iVar10 = *(int *)(param_1 + 0xcf20);
            iVar12 = *(int *)(param_1 + 0xcf24);
            *(int *)(param_1 + 0xd210) = iVar10;
            *(int *)(param_1 + 0xd214) = iVar14;
            *(int *)(param_1 + 0xd218) = iVar10 + iVar14 * 0x1510 + 0x510;
            *(int *)(param_1 + 0xcfe0) = iVar10;
            *(int *)(param_1 + 0xcfe4) = iVar14;
            cVar6 = *(char *)(*piVar1 + 0x1f8);
            *(int *)(param_1 + 0xcff4) = iVar12;
            *(undefined1 *)(param_1 + 0xcff8) = 0;
            if (((cVar6 == '\0') && (*(int *)(iVar12 + 0x14) == 0x1002)) &&
               (iVar12 = *(int *)(iVar12 + 0x18),
               (((iVar12 == 0x15dd || iVar12 == 0x15d8) || iVar12 == 0x1636) || iVar12 == 0x67df) ||
               iVar12 == 0x1638)) {
              *(undefined1 *)(param_1 + 0xcff8) = 1;
            }
            puVar3 = (undefined4 *)
                     (*(int *)(*(int *)(*(int *)(unaff_w26 + 0x18) + 0x30) + 0xc) + 0x14);
            for (puVar4 = (undefined4 *)*puVar3; (undefined4 *)*puVar4 != puVar3;
                puVar4 = (undefined4 *)*puVar4) {
              uVar17 = FUN_1007c0e0(puVar4 + -2);
              if ((uVar17 & 1) != 0) goto LAB_1000eb40;
            }
            *(undefined8 *)(iVar10 + iVar14 * 0x28 + 0x38) = 0;
LAB_1000eb40:
            (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + 0xcf20) + 0x4a0);
            return 1;
          }
          uVar20 = 0;
          do {
            iVar10 = param_1 + uVar20 * 4;
            if (*(int *)(iVar10 + 0xd0fc) != 0) {
              FUN_10074e50(*(undefined4 *)(param_1 + 0xcf20),*piVar2,*(int *)(iVar10 + 0xd0fc));
              *(undefined4 *)(iVar10 + 0xd0fc) = 0;
            }
            if (*(int *)(iVar10 + 0xcffc) != 0) {
              uVar15 = (*pcVar8)();
              (*extraout_w11_05)(uVar15);
              *(undefined4 *)(iVar10 + 0xcffc) = 0;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < 0x40);
          uVar15 = (*pcVar8)();
          (*extraout_w11_06)(uVar15);
          *(undefined4 *)(param_1 + 0xd1fc) = 0;
        }
        uVar15 = (*pcVar8)();
        auVar23 = (*extraout_w11_07)(uVar15);
        *(undefined4 *)(param_1 + 0xd200) = 0;
      }
    }
    else {
      uVar9 = FUN_1009dff0(DAT_100d1a70,DAT_100ca3e0,&DAT_100c34b0);
      iVar14 = FUN_1009e050(uVar15,DAT_100ca3e0,&DAT_100c34b0);
      if (iVar14 != 0) {
        uVar15 = (*pcVar8)();
        iVar16 = (*extraout_w11_01)(uVar15,iVar14,uVar9,0,param_1 + 0xcfc8);
        if (-1 < iVar16) {
          uVar15 = (*pcVar8)(*(undefined4 *)(iVar10 + iVar12 * 0x1510 + 0x510),extraout_x1_01,
                             DAT_100ca3dc);
          iVar10 = (*extraout_w11_02)(uVar15,*extraout_w8);
          if (-1 < iVar10) {
            FUN_1009ed30(iVar14);
            goto LAB_1000e83c;
          }
        }
      }
      auVar23 = FUN_1009ed30(iVar14);
    }
    puVar13 = (undefined2 *)
              FUN_10074a80(auVar23._0_8_,auVar23._8_8_,1,param_1 + 0xcfc8,param_1 + 0xcfcc);
    auVar24 = ZEXT416(puVar13);
  }
LAB_1000eb64:
  FUN_10074870(puVar13,auVar24._8_8_,0x28,(undefined8 *)(param_1 + 0xcf28));
  FUN_1007b640(*(undefined4 *)(param_1 + 0xcf20),*piVar2);
LAB_1000eb7c:
  (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + 0xcf20) + 0x4a0);
  iVar10 = *(int *)(param_1 + 0xcf20);
  *local_ac = 0;
  if (iVar10 != 0) {
    piVar1 = (int *)(iVar10 + 8);
    do {
      iVar12 = *piVar1;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar7) {
        *piVar1 = iVar12 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar12 + -1 == 0) {
      if (*(short *)(iVar10 + 0xc) != 0) {
        uVar15 = (*(code *)PTR_FUN_100c90dc)(0);
        (*(code *)PTR_FUN_100c92fc)(*(short *)(iVar10 + 0xc),uVar15);
        iVar12 = *(int *)(iVar10 + 0x10);
        if (iVar12 != 0) {
          (*(code *)PTR_FUN_100c90b8)(iVar12);
          *(int *)(iVar10 + 0x10) = 0;
        }
      }
      (*pcVar8)();
      (*extraout_w11_09)(iVar10);
    }
  }
  *(undefined4 *)(param_1 + 0xcf20) = 0;
  return 0;
}

