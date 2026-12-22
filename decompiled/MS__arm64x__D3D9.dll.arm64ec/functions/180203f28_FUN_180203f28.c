/*
 * FUN_180203f28 at 180203f28
 * undefined FUN_180203f28(void)
 * Address ranges: 180203f28-1802045cf;1802045e8-18020461f;180204634-18020466b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180203f28(longlong param_1,undefined8 param_2,uint param_3,undefined4 param_4,undefined8 param_5
             ,int *param_6,undefined8 *param_7,uint param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  unkbyte9 Var14;
  undefined *puVar15;
  code *pcVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  uint uVar23;
  undefined8 *puVar24;
  uint uVar25;
  unkbyte9 *pVar26;
  unkbyte9 *pVar27;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar28;
  undefined8 *puVar29;
  uint uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  int local_d8;
  int iStack_d4;
  int local_d0;
  int iStack_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined8 *local_c0;
  undefined8 local_b8;
  longlong local_b0;
  longlong lStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  
  puVar15 = __hybrid_os_arm64x_dispatch_icall;
  uVar31 = 0;
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar21 = (*extraout_x11)(param_2,&local_a0);
    iVar3 = *(int *)(lVar21 + 0x20);
    iVar18 = FUN_180205790(iVar3);
    iVar19 = FUN_180205828(iVar3);
    uVar20 = FUN_180205880(iVar3);
    uVar23 = 1;
    if (iVar3 - 0x46U < 0xf) {
      uVar23 = 4;
    }
    if (uVar23 == 0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(0xf004,0x180203ffc);
      (*pcVar16)();
    }
    uVar7 = 0;
    if (uVar23 != 0) {
      uVar7 = (uint)(param_6[4] - param_6[1]) / uVar23;
    }
    *(int *)(param_1 + 0x684) = *(int *)(param_1 + 0x684) + 1;
    FUN_180200648(param_1,param_2,param_3,0,0x800);
    iVar5 = param_6[3] - *param_6;
    iVar6 = param_6[5] - param_6[2];
    local_a0 = param_2;
    if (iVar3 - 0x2cU < 2) {
      uVar20 = iVar5 * 4 + 0xffU & 0xffffff00;
      uVar23 = iVar5 + 0xffU & 0xffffff00;
      iVar19 = iVar6 * (uVar23 + uVar20) * uVar7;
      uVar22 = FUN_180208738(param_5,iVar19 + 0x200,&local_c0);
      if ((uVar22 & 1) == 0) {
        return 0;
      }
      FUN_180200648(param_1,local_b8,0,1,0x400);
      FUN_180200648(param_1,param_2,param_4,0,0x800);
      FUN_1801ff8c0(param_1);
      local_90 = (ulonglong)param_3;
      local_e8 = 1;
      local_98 = 0;
      local_f0 = local_b8;
      uStack_80 = 0;
      local_88 = 0;
      local_78 = 0;
      uStack_c4 = 0;
      local_e0 = (local_b0 - lStack_a8) + 0x1ffU & 0xfffffffffffffe00;
      iStack_d4 = param_6[3] - *param_6;
      local_d8 = 0x2a;
      iStack_cc = param_6[5] - param_6[2];
      local_d0 = param_6[4] - param_6[1];
      local_c8 = uVar20;
      uVar31 = (*(code *)puVar15)(0x18021e000);
      (*extraout_x11_00)(uVar31,&local_f0,0,0,0,&local_a0,param_6);
      local_90 = CONCAT44(local_90._4_4_,param_4);
      uVar22 = (ulonglong)(iVar6 * uVar20 * uVar7);
      local_e0 = (uVar22 - lStack_a8) + local_b0 + 0x1ff & 0xfffffffffffffe00;
      local_d8 = 0x3e;
      local_c8 = uVar23;
      uVar31 = (*(code *)puVar15)(0x18021e000);
      (*extraout_x11_01)(uVar31,&local_f0,0,0,0,&local_a0,param_6);
      lVar21 = FUN_180200a48(param_1);
      iVar3 = *(int *)(param_1 + 0x684) + -1;
      *(int *)(param_1 + 0x684) = iVar3;
      if (iVar3 == 0) {
        cVar17 = FUN_1801ffee8(param_1 + 8,0);
      }
      else {
        cVar17 = '\0';
      }
      FUN_180208a18(param_5,iVar19 + 0x200,local_b0,lStack_a8,
                    *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(undefined8 *)(param_1 + 0xb78));
      if (cVar17 == '\0' || (cVar17 == '\0' || lVar21 == 0)) {
        FUN_1802070a0(*(undefined8 *)(param_1 + 0xb18),local_b8,0);
      }
      else {
        FUN_180200b20(param_1,lVar21);
      }
      iVar3 = *param_6;
      pVar26 = (unkbyte9 *)((longlong)local_c0 + uVar22 + 0x1ff & 0xfffffffffffffe00);
      uVar25 = param_6[2];
      iVar19 = param_6[3];
      if (uVar25 < (uint)param_6[5]) {
        do {
          if (uVar7 != 0) {
            uVar4 = (uint)(iVar19 - iVar3) >> 4;
            uVar30 = iVar19 - iVar3 & 0xf;
            uVar2 = uVar4;
            puVar1 = param_7;
            puVar29 = param_7;
            uVar28 = uVar7;
            pVar27 = pVar26;
            puVar24 = local_c0;
            do {
              for (; uVar2 != 0; uVar2 = uVar2 - 1) {
                uVar11 = *(undefined8 *)((longlong)pVar26 + 8);
                Var14 = *pVar26;
                uVar33 = local_c0[3];
                uVar32 = local_c0[2];
                uVar8 = local_c0[5];
                uVar31 = local_c0[4];
                uVar12 = local_c0[7];
                uVar9 = local_c0[6];
                uVar13 = local_c0[1];
                uVar10 = *local_c0;
                puVar1[1] = CONCAT17((char)((unkuint9)Var14 >> 0x18),
                                     CONCAT16((char)((ulonglong)uVar13 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar13 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar13 >> 0x20),
                                                                CONCAT13((char)((unkuint9)Var14 >>
                                                                               0x10),(int3)uVar13)))
                                             ));
                *puVar1 = CONCAT17((char)((unkuint9)Var14 >> 8),
                                   CONCAT16((char)((ulonglong)uVar10 >> 0x30),
                                            CONCAT15((char)((ulonglong)uVar10 >> 0x28),
                                                     CONCAT14((char)((ulonglong)uVar10 >> 0x20),
                                                              CONCAT13((char)Var14,(int3)uVar10)))))
                ;
                puVar1[3] = CONCAT17((char)((unkuint9)Var14 >> 0x38),
                                     CONCAT16((char)((ulonglong)uVar33 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar33 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar33 >> 0x20),
                                                                CONCAT13((char)((unkuint9)Var14 >>
                                                                               0x30),(int3)uVar33)))
                                             ));
                puVar1[2] = CONCAT17((char)((unkuint9)Var14 >> 0x28),
                                     CONCAT16((char)((ulonglong)uVar32 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar32 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar32 >> 0x20),
                                                                CONCAT13((char)((unkuint9)Var14 >>
                                                                               0x20),(int3)uVar32)))
                                             ));
                puVar1[5] = CONCAT17((char)((ulonglong)uVar11 >> 0x18),
                                     CONCAT16((char)((ulonglong)uVar8 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar8 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar8 >> 0x20),
                                                                CONCAT13((char)((ulonglong)uVar11 >>
                                                                               0x10),(int3)uVar8))))
                                    );
                puVar1[4] = CONCAT17((char)((ulonglong)uVar11 >> 8),
                                     CONCAT16((char)((ulonglong)uVar31 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar31 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar31 >> 0x20),
                                                                CONCAT13((char)uVar11,(int3)uVar31))
                                                      )));
                puVar1[7] = CONCAT17((char)((ulonglong)uVar11 >> 0x38),
                                     CONCAT16((char)((ulonglong)uVar12 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar12 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar12 >> 0x20),
                                                                CONCAT13((char)((ulonglong)uVar11 >>
                                                                               0x30),(int3)uVar12)))
                                             ));
                puVar1[6] = CONCAT17((char)((ulonglong)uVar11 >> 0x28),
                                     CONCAT16((char)((ulonglong)uVar9 >> 0x30),
                                              CONCAT15((char)((ulonglong)uVar9 >> 0x28),
                                                       CONCAT14((char)((ulonglong)uVar9 >> 0x20),
                                                                CONCAT13((char)((ulonglong)uVar11 >>
                                                                               0x20),(int3)uVar9))))
                                    );
                local_c0 = local_c0 + 8;
                pVar26 = pVar26 + 1;
                puVar1 = puVar1 + 8;
              }
              uVar22 = 0;
              if (uVar30 != 0) {
                do {
                  *(uint *)((longlong)puVar1 + uVar22 * 4) =
                       *(uint *)((longlong)local_c0 + uVar22 * 4) & 0xffffff |
                       (uint)*(byte *)((longlong)pVar26 + uVar22) << 0x18;
                  uVar2 = (int)uVar22 + 1;
                  uVar22 = (ulonglong)uVar2;
                } while (uVar2 < uVar30);
              }
              local_c0 = (undefined8 *)((longlong)puVar24 + (ulonglong)uVar20);
              uVar28 = uVar28 - 1;
              pVar26 = (unkbyte9 *)((longlong)pVar27 + (ulonglong)uVar23);
              puVar1 = (undefined8 *)((longlong)puVar29 + (ulonglong)param_8);
              uVar2 = uVar4;
              puVar29 = puVar1;
              pVar27 = pVar26;
              puVar24 = local_c0;
            } while (uVar28 != 0);
          }
          uVar25 = uVar25 + 1;
        } while (uVar25 < (uint)param_6[5]);
      }
    }
    else {
      if (iVar19 == 0) {
        iVar19 = iVar18;
      }
      if (uVar20 == 0) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(0xf004,0x1802043f8);
        (*pcVar16)();
      }
      uVar25 = 0;
      if (uVar20 != 0) {
        uVar25 = (uint)(iVar19 * iVar5) / uVar20;
      }
      uVar20 = uVar25 + 0xff & 0xffffff00;
      iVar19 = iVar6 * uVar20 * uVar7;
      uVar22 = FUN_180208738(param_5,iVar19,&local_c0);
      if ((uVar22 & 1) == 0) {
        return 0;
      }
      local_68 = local_b8;
      FUN_180200648(param_1,local_b8,0,1,0x400);
      FUN_1801ff8c0(param_1);
      local_e8 = 1;
      local_98 = 0;
      local_e0 = local_b0 - lStack_a8;
      local_f0 = local_b8;
      local_90 = (ulonglong)param_3;
      uStack_80 = 0;
      local_88 = 0;
      iStack_d4 = param_6[3] - *param_6;
      local_78 = 0;
      iStack_cc = param_6[5] - param_6[2];
      local_d0 = param_6[4] - param_6[1];
      uStack_c4 = 0;
      local_d8 = iVar3;
      local_c8 = uVar20;
      uVar31 = (*(code *)puVar15)(0x18021e000);
      (*extraout_x11_02)(uVar31,&local_f0,0,0,0,&local_a0,param_6);
      lVar21 = FUN_180200a48(param_1);
      iVar3 = *(int *)(param_1 + 0x684) + -1;
      *(int *)(param_1 + 0x684) = iVar3;
      if (iVar3 == 0) {
        cVar17 = FUN_1801ffee8(param_1 + 8,0);
      }
      else {
        cVar17 = '\0';
      }
      FUN_180208a18(param_5,iVar19,local_b0,lStack_a8,
                    *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(undefined8 *)(param_1 + 0xb78));
      if (cVar17 == '\0' || (cVar17 == '\0' || lVar21 == 0)) {
        FUN_1802070a0(*(undefined8 *)(param_1 + 0xb18),local_68,0);
      }
      else {
        FUN_180200b20(param_1,lVar21);
      }
      uVar30 = param_6[2];
      if (param_8 == uVar20 && uVar25 == param_8) {
        if (uVar30 < (uint)param_6[5]) {
          if (uVar23 == 0) {
                    /* WARNING: Does not return */
            pcVar16 = (code *)SoftwareBreakpoint(0xf004,0x1802045c0);
            (*pcVar16)();
          }
          uVar20 = 0;
          if (uVar23 != 0) {
            uVar20 = ((param_6[4] - param_6[1]) * uVar25) / uVar23;
          }
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(param_7,local_c0,uVar20);
        }
      }
      else if (uVar30 < (uint)param_6[5]) {
        do {
          if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(param_7,local_c0,uVar25);
          }
          uVar30 = uVar30 + 1;
        } while (uVar30 < (uint)param_6[5]);
      }
    }
    uVar31 = 1;
  }
  return uVar31;
}

