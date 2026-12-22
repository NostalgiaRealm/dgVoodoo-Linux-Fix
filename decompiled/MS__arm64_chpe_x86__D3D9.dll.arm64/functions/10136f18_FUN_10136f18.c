/*
 * FUN_10136f18 at 10136f18
 * undefined FUN_10136f18(void)
 * Address ranges: 10136f18-1013771f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10136f18(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined8 *param_7,uint param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  unkbyte9 Var23;
  code *pcVar24;
  int *piVar25;
  ulonglong uVar26;
  char cVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  undefined4 uVar31;
  ulonglong uVar32;
  longlong lVar33;
  undefined8 *puVar34;
  unkbyte9 *pVar35;
  unkbyte9 *pVar36;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  undefined8 *puVar40;
  undefined8 uVar41;
  uint uVar42;
  undefined4 local_c8;
  undefined4 uStack_c4;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 *local_98;
  undefined4 local_94;
  longlong local_90;
  longlong lStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  pcVar24 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x8e0);
  uVar41 = 0;
  local_a0 = CONCAT44(local_a0._4_4_,param_6);
  if (*piVar1 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar28 = (*extraout_w11)(param_2,&local_80);
    iVar9 = *(int *)(iVar28 + 0x20);
    iVar29 = FUN_10130e48(iVar9);
    iVar28 = FUN_10130ef0(iVar9);
    uVar30 = FUN_10130f48(iVar9);
    uVar26 = local_a0;
    uVar42 = 1;
    if (iVar9 - 0x46U < 0xf) {
      uVar42 = 4;
    }
    piVar25 = (int *)local_a0;
    piVar2 = (int *)local_a0 + 4;
    piVar3 = (int *)local_a0 + 1;
    if (uVar42 == 0) {
                    /* WARNING: Does not return */
      uVar41 = SoftwareBreakpoint(0xf004,0x1013700c);
      (*(code *)uVar41)();
    }
    uVar13 = 0;
    if (uVar42 != 0) {
      uVar13 = (uint)(*piVar2 - *piVar3) / uVar42;
    }
    *(int *)(param_1 + 0x634) = *(int *)(param_1 + 0x634) + 1;
    FUN_10132788(param_1,param_2,param_3,0,0x800);
    piVar4 = piVar25 + 3;
    puVar5 = (uint *)(piVar25 + 2);
    puVar6 = (uint *)(piVar25 + 5);
    iVar11 = *piVar4 - *piVar25;
    iVar12 = *puVar6 - *puVar5;
    local_80 = param_2;
    if (iVar9 - 0x2cU < 2) {
      uVar30 = iVar11 * 4 + 0xff;
      uVar42 = uVar30 & 0xffffff00;
      uVar8 = iVar11 + 0xffU & 0xffffff00;
      iVar28 = iVar12 * (uVar8 + uVar42) * uVar13 + 0x200;
      uVar32 = FUN_1013cee8(param_5,iVar28,&local_98);
      if ((uVar32 & 1) == 0) {
        return 0;
      }
      uVar39 = iVar12 * uVar42 * uVar13;
      FUN_10132788(param_1,local_94,0,1,0x400);
      FUN_10132788(param_1,param_2,param_4,0,0x800);
      FUN_10131620(param_1);
      local_78 = (ulonglong)param_3;
      local_c8 = local_94;
      uStack_c4 = 1;
      uStack_7c = 0;
      uStack_68 = 0;
      local_70 = 0;
      local_60 = 0;
      local_c0 = (local_90 - lStack_88) + 0x1ffU & 0xfffffffffffffe00;
      local_a8 = (ulonglong)uVar30 & 0xffffffffffffff00;
      uStack_b8._4_4_ = *piVar4 - *piVar25;
      uStack_b8._0_4_ = 0x2a;
      local_b0 = CONCAT44(*puVar6 - *puVar5,*piVar2 - *piVar3);
      uVar31 = (*pcVar24)();
      (*extraout_w11_00)(uVar31,&local_c8,0,0,0,&local_80,uVar26 & 0xffffffff);
      local_78 = CONCAT44(local_78._4_4_,param_4);
      local_c0 = ((ulonglong)uVar39 - lStack_88) + local_90 + 0x1ff & 0xfffffffffffffe00;
      uStack_b8 = CONCAT44(uStack_b8._4_4_,0x3e);
      local_a8 = CONCAT44(local_a8._4_4_,iVar11 + 0xffU) & 0xffffffffffffff00;
      uVar31 = (*pcVar24)();
      (*extraout_w11_01)(uVar31,&local_c8,0,0,0,&local_80,uVar26 & 0xffffffff);
      lVar33 = FUN_101330c0(param_1);
      cVar27 = FUN_101323a0(param_1 + 4,1);
      FUN_1013d740(param_5,iVar28,local_90,lStack_88,*(undefined4 *)(*piVar1 + 0xc),
                   *(undefined8 *)(param_1 + 0x938));
      if (cVar27 == '\0' || (cVar27 == '\0' || lVar33 == 0)) {
        FUN_1013f208(*(undefined4 *)(param_1 + 0x8e4),local_94,0);
      }
      else {
        FUN_101331c0(param_1,lVar33);
      }
      pVar35 = (unkbyte9 *)((int)local_98 + uVar39 + 0x1ff & 0xfffffe00);
      iVar28 = *piVar4;
      iVar9 = *(int *)local_a0;
      uVar30 = *puVar5;
      if (uVar30 < *puVar6) {
        do {
          if (uVar13 != 0) {
            uVar10 = (uint)(iVar28 - iVar9) >> 4;
            uVar39 = iVar28 - iVar9 & 0xf;
            uVar38 = uVar10;
            puVar40 = param_7;
            puVar22 = param_7;
            uVar37 = uVar13;
            pVar36 = pVar35;
            puVar34 = local_98;
            do {
              for (; uVar38 != 0; uVar38 = uVar38 - 1) {
                uVar21 = *(undefined8 *)((int)pVar35 + 8);
                Var23 = *pVar35;
                pVar35 = pVar35 + 1;
                uVar16 = local_98[3];
                uVar41 = local_98[2];
                uVar17 = local_98[5];
                uVar14 = local_98[4];
                uVar18 = local_98[7];
                uVar15 = local_98[6];
                uVar20 = local_98[1];
                uVar19 = *local_98;
                local_98 = local_98 + 8;
                puVar40[1] = CONCAT17((char)((unkuint9)Var23 >> 0x18),
                                      CONCAT16((char)((ulonglong)uVar20 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar20 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar20 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var23 >>
                                                                                0x10),(int3)uVar20))
                                                       )));
                *puVar40 = CONCAT17((char)((unkuint9)Var23 >> 8),
                                    CONCAT16((char)((ulonglong)uVar19 >> 0x30),
                                             CONCAT15((char)((ulonglong)uVar19 >> 0x28),
                                                      CONCAT14((char)((ulonglong)uVar19 >> 0x20),
                                                               CONCAT13((char)Var23,(int3)uVar19))))
                                   );
                puVar40[3] = CONCAT17((char)((unkuint9)Var23 >> 0x38),
                                      CONCAT16((char)((ulonglong)uVar16 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar16 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar16 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var23 >>
                                                                                0x30),(int3)uVar16))
                                                       )));
                puVar40[2] = CONCAT17((char)((unkuint9)Var23 >> 0x28),
                                      CONCAT16((char)((ulonglong)uVar41 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar41 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar41 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var23 >>
                                                                                0x20),(int3)uVar41))
                                                       )));
                puVar40[5] = CONCAT17((char)((ulonglong)uVar21 >> 0x18),
                                      CONCAT16((char)((ulonglong)uVar17 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar17 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar17 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar21
                                                                                >> 0x10),
                                                                          (int3)uVar17)))));
                puVar40[4] = CONCAT17((char)((ulonglong)uVar21 >> 8),
                                      CONCAT16((char)((ulonglong)uVar14 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar14 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar14 >> 0x20),
                                                                 CONCAT13((char)uVar21,(int3)uVar14)
                                                                ))));
                puVar40[7] = CONCAT17((char)((ulonglong)uVar21 >> 0x38),
                                      CONCAT16((char)((ulonglong)uVar18 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar18 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar18 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar21
                                                                                >> 0x30),
                                                                          (int3)uVar18)))));
                puVar40[6] = CONCAT17((char)((ulonglong)uVar21 >> 0x28),
                                      CONCAT16((char)((ulonglong)uVar15 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar15 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar15 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar21
                                                                                >> 0x20),
                                                                          (int3)uVar15)))));
                puVar40 = puVar40 + 8;
              }
              uVar38 = 0;
              if (uVar39 != 0) {
                do {
                  iVar29 = uVar38 * 4;
                  pbVar7 = (byte *)(uVar38 + (int)pVar35);
                  iVar11 = uVar38 * 4;
                  uVar38 = uVar38 + 1;
                  *(uint *)((int)puVar40 + iVar11) =
                       *(uint *)((int)local_98 + iVar29) & 0xffffff | (uint)*pbVar7 << 0x18;
                } while (uVar38 < uVar39);
              }
              local_98 = (undefined8 *)((int)puVar34 + uVar42);
              pVar35 = (unkbyte9 *)((int)pVar36 + uVar8);
              puVar40 = (undefined8 *)((int)puVar22 + param_8);
              uVar37 = uVar37 - 1;
              uVar38 = uVar10;
              puVar22 = puVar40;
              pVar36 = pVar35;
              puVar34 = local_98;
            } while (uVar37 != 0);
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < *puVar6);
      }
    }
    else {
      if (iVar28 == 0) {
        iVar28 = iVar29;
      }
      if (uVar30 == 0) {
                    /* WARNING: Does not return */
        uVar41 = SoftwareBreakpoint(0xf004,0x101374a4);
        (*(code *)uVar41)();
      }
      uVar8 = 0;
      if (uVar30 != 0) {
        uVar8 = (uint)(iVar28 * iVar11) / uVar30;
      }
      uVar30 = uVar8 + 0xff & 0xffffff00;
      iVar28 = iVar12 * uVar30 * uVar13;
      uVar32 = FUN_1013cee8(param_5,iVar28,&local_98);
      if ((uVar32 & 1) == 0) {
        return 0;
      }
      FUN_10132788(param_1,local_94,0,1,0x400);
      FUN_10131620(param_1);
      local_c8 = local_94;
      uStack_c4 = 1;
      local_c0 = local_90 - lStack_88;
      local_a0 = local_90;
      local_78 = (ulonglong)param_3;
      local_a8 = (ulonglong)(uVar8 + 0xff) & 0xffffffffffffff00;
      uStack_68 = 0;
      local_70 = 0;
      local_60 = 0;
      uStack_b8 = CONCAT44(*piVar4 - *piVar25,iVar9);
      uStack_7c = 0;
      local_b0 = CONCAT44(*puVar6 - *puVar5,*piVar2 - *piVar3);
      uVar31 = (*pcVar24)();
      (*extraout_w11_02)(uVar31,&local_c8,0,0,0,&local_80,uVar26 & 0xffffffff);
      lVar33 = FUN_101330c0(param_1);
      cVar27 = FUN_101323a0(param_1 + 4,1);
      FUN_1013d740(param_5,iVar28,local_a0,lStack_88,*(undefined4 *)(*piVar1 + 0xc),
                   *(undefined8 *)(param_1 + 0x938));
      if (cVar27 == '\0' || (cVar27 == '\0' || lVar33 == 0)) {
        FUN_1013f208(*(undefined4 *)(param_1 + 0x8e4),local_94,0);
      }
      else {
        FUN_101331c0(param_1,lVar33);
      }
      if (param_8 == uVar30 && uVar8 == param_8) {
        uVar39 = *puVar5;
        puVar40 = local_98;
        if (uVar39 < *puVar6) {
          do {
            uVar10 = 0;
            if (uVar42 != 0) {
              uVar10 = ((*piVar2 - *piVar3) * uVar8) / uVar42;
            }
            FUN_10156540(param_7,puVar40,uVar10);
            uVar39 = uVar39 + 1;
            puVar40 = (undefined8 *)((int)puVar40 + uVar30 * uVar13);
          } while (uVar39 < *puVar6);
        }
      }
      else {
        uVar42 = *puVar5;
        uVar39 = uVar13;
        puVar40 = local_98;
        if (uVar42 < *puVar6) {
          do {
            for (; uVar39 != 0; uVar39 = uVar39 - 1) {
              FUN_10156540(param_7,puVar40,uVar8);
              puVar40 = (undefined8 *)((int)puVar40 + uVar30);
            }
            uVar42 = uVar42 + 1;
            uVar39 = uVar13;
          } while (uVar42 < *puVar6);
        }
      }
    }
    uVar41 = 1;
  }
  return uVar41;
}

