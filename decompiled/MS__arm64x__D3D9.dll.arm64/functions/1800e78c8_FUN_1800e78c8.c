/*
 * FUN_1800e78c8 at 1800e78c8
 * undefined FUN_1800e78c8(void)
 * Address ranges: 1800e78c8-1800e7f5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800e78c8(longlong param_1,longlong *param_2,uint param_3,undefined4 param_4,undefined8 param_5,
             int *param_6,undefined8 *param_7,uint param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  unkbyte9 Var15;
  code *pcVar16;
  char cVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  uint uVar24;
  unkbyte9 *pVar25;
  unkbyte9 *pVar26;
  uint uVar27;
  undefined8 *puVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  uint uVar31;
  uint uVar32;
  undefined8 local_d8;
  undefined4 local_d0;
  ulonglong local_c8;
  int local_c0;
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  undefined8 *local_a8;
  undefined8 local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong *local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar29 = 0;
  if (*(longlong *)(param_1 + 0xb10) != 0) {
    lVar21 = (**(code **)(*param_2 + 0x50))(param_2,&local_88);
    iVar2 = *(int *)(lVar21 + 0x20);
    iVar18 = func_0x000180205790(iVar2);
    iVar19 = func_0x000180205828(iVar2);
    uVar20 = func_0x000180205880(iVar2);
    uVar32 = 1;
    if (iVar2 - 0x46U < 0xf) {
      uVar32 = 4;
    }
    if (uVar32 == 0) {
                    /* WARNING: Does not return */
      pcVar16 = (code *)SoftwareBreakpoint(0xf004,0x1800e7978);
      (*pcVar16)();
    }
    uVar6 = 0;
    if (uVar32 != 0) {
      uVar6 = (uint)(param_6[4] - param_6[1]) / uVar32;
    }
    *(int *)(param_1 + 0x684) = *(int *)(param_1 + 0x684) + 1;
    FUN_1800e4968(param_1,param_2,param_3,0,0x800);
    iVar4 = param_6[3] - *param_6;
    iVar5 = param_6[5] - param_6[2];
    local_88 = param_2;
    if (iVar2 - 0x2cU < 2) {
      uVar20 = iVar4 * 4 + 0xffU & 0xffffff00;
      uVar32 = iVar4 + 0xffU & 0xffffff00;
      iVar19 = iVar5 * (uVar32 + uVar20) * uVar6;
      uVar22 = FUN_1800ebff8(param_5,iVar19 + 0x200,&local_a8);
      if ((uVar22 & 1) == 0) {
        return 0;
      }
      FUN_1800e4968(param_1,local_a0,0,1,0x400);
      FUN_1800e4968(param_1,param_2,param_4,0,0x800);
      FUN_1800e3df0(param_1);
      local_d8 = local_a0;
      local_d0 = 1;
      local_78 = (ulonglong)param_3;
      local_80 = 0;
      uStack_68 = 0;
      local_70 = 0;
      local_60 = 0;
      local_c8 = (local_98 - lStack_90) + 0x1ffU & 0xfffffffffffffe00;
      uStack_ac = 0;
      iStack_bc = param_6[3] - *param_6;
      local_c0 = 0x2a;
      iStack_b4 = param_6[5] - param_6[2];
      local_b8 = param_6[4] - param_6[1];
      local_b0 = uVar20;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,0,&local_88,param_6);
      local_78 = CONCAT44(local_78._4_4_,param_4);
      uVar22 = (ulonglong)(iVar5 * uVar20 * uVar6);
      local_c8 = (uVar22 - lStack_90) + local_98 + 0x1ff & 0xfffffffffffffe00;
      local_c0 = 0x3e;
      local_b0 = uVar32;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,0,&local_88,param_6);
      lVar21 = FUN_1800e4cd8(param_1);
      iVar2 = *(int *)(param_1 + 0x684) + -1;
      *(int *)(param_1 + 0x684) = iVar2;
      if (iVar2 == 0) {
        cVar17 = FUN_1800e4308(param_1 + 8,0);
      }
      else {
        cVar17 = '\0';
      }
      FUN_1800ec2c0(param_5,iVar19 + 0x200,local_98,lStack_90,
                    *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(undefined8 *)(param_1 + 0xb78));
      if (cVar17 == '\0' || (cVar17 == '\0' || lVar21 == 0)) {
        FUN_1800edc50(*(undefined8 *)(param_1 + 0xb18),local_a0,0);
      }
      else {
        FUN_1800e4d90(param_1,lVar21);
      }
      iVar2 = *param_6;
      pVar25 = (unkbyte9 *)((longlong)local_a8 + uVar22 + 0x1ff & 0xfffffffffffffe00);
      uVar24 = param_6[2];
      iVar19 = param_6[3];
      if (uVar24 < (uint)param_6[5]) {
        do {
          if (uVar6 != 0) {
            uVar3 = (uint)(iVar19 - iVar2) >> 4;
            uVar31 = iVar19 - iVar2 & 0xf;
            uVar1 = uVar3;
            puVar30 = param_7;
            puVar28 = param_7;
            uVar27 = uVar6;
            pVar26 = pVar25;
            puVar23 = local_a8;
            do {
              for (; uVar1 != 0; uVar1 = uVar1 - 1) {
                uVar13 = *(undefined8 *)((longlong)pVar25 + 8);
                Var15 = *pVar25;
                uVar8 = local_a8[3];
                uVar29 = local_a8[2];
                uVar14 = local_a8[5];
                uVar12 = local_a8[4];
                uVar9 = local_a8[7];
                uVar7 = local_a8[6];
                uVar11 = local_a8[1];
                uVar10 = *local_a8;
                puVar30[1] = CONCAT17((char)((unkuint9)Var15 >> 0x18),
                                      CONCAT16((char)((ulonglong)uVar11 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar11 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar11 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var15 >>
                                                                                0x10),(int3)uVar11))
                                                       )));
                *puVar30 = CONCAT17((char)((unkuint9)Var15 >> 8),
                                    CONCAT16((char)((ulonglong)uVar10 >> 0x30),
                                             CONCAT15((char)((ulonglong)uVar10 >> 0x28),
                                                      CONCAT14((char)((ulonglong)uVar10 >> 0x20),
                                                               CONCAT13((char)Var15,(int3)uVar10))))
                                   );
                puVar30[3] = CONCAT17((char)((unkuint9)Var15 >> 0x38),
                                      CONCAT16((char)((ulonglong)uVar8 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar8 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar8 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var15 >>
                                                                                0x30),(int3)uVar8)))
                                              ));
                puVar30[2] = CONCAT17((char)((unkuint9)Var15 >> 0x28),
                                      CONCAT16((char)((ulonglong)uVar29 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar29 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar29 >> 0x20),
                                                                 CONCAT13((char)((unkuint9)Var15 >>
                                                                                0x20),(int3)uVar29))
                                                       )));
                puVar30[5] = CONCAT17((char)((ulonglong)uVar13 >> 0x18),
                                      CONCAT16((char)((ulonglong)uVar14 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar14 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar14 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar13
                                                                                >> 0x10),
                                                                          (int3)uVar14)))));
                puVar30[4] = CONCAT17((char)((ulonglong)uVar13 >> 8),
                                      CONCAT16((char)((ulonglong)uVar12 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar12 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar12 >> 0x20),
                                                                 CONCAT13((char)uVar13,(int3)uVar12)
                                                                ))));
                puVar30[7] = CONCAT17((char)((ulonglong)uVar13 >> 0x38),
                                      CONCAT16((char)((ulonglong)uVar9 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar9 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar9 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar13
                                                                                >> 0x30),(int3)uVar9
                                                                         )))));
                puVar30[6] = CONCAT17((char)((ulonglong)uVar13 >> 0x28),
                                      CONCAT16((char)((ulonglong)uVar7 >> 0x30),
                                               CONCAT15((char)((ulonglong)uVar7 >> 0x28),
                                                        CONCAT14((char)((ulonglong)uVar7 >> 0x20),
                                                                 CONCAT13((char)((ulonglong)uVar13
                                                                                >> 0x20),(int3)uVar7
                                                                         )))));
                local_a8 = local_a8 + 8;
                pVar25 = pVar25 + 1;
                puVar30 = puVar30 + 8;
              }
              uVar22 = 0;
              if (uVar31 != 0) {
                do {
                  *(uint *)((longlong)puVar30 + uVar22 * 4) =
                       *(uint *)((longlong)local_a8 + uVar22 * 4) & 0xffffff |
                       (uint)*(byte *)((longlong)pVar25 + uVar22) << 0x18;
                  uVar1 = (int)uVar22 + 1;
                  uVar22 = (ulonglong)uVar1;
                } while (uVar1 < uVar31);
              }
              local_a8 = (undefined8 *)((longlong)puVar23 + (ulonglong)uVar20);
              uVar27 = uVar27 - 1;
              pVar25 = (unkbyte9 *)((longlong)pVar26 + (ulonglong)uVar32);
              puVar30 = (undefined8 *)((longlong)puVar28 + (ulonglong)param_8);
              uVar1 = uVar3;
              puVar28 = puVar30;
              pVar26 = pVar25;
              puVar23 = local_a8;
            } while (uVar27 != 0);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < (uint)param_6[5]);
      }
    }
    else {
      if (iVar19 == 0) {
        iVar19 = iVar18;
      }
      if (uVar20 == 0) {
                    /* WARNING: Does not return */
        pcVar16 = (code *)SoftwareBreakpoint(0xf004,0x1800e7d34);
        (*pcVar16)();
      }
      uVar24 = 0;
      if (uVar20 != 0) {
        uVar24 = (uint)(iVar19 * iVar4) / uVar20;
      }
      uVar20 = uVar24 + 0xff & 0xffffff00;
      iVar19 = iVar5 * uVar20 * uVar6;
      uVar22 = FUN_1800ebff8(param_5,iVar19,&local_a8);
      if ((uVar22 & 1) == 0) {
        return 0;
      }
      FUN_1800e4968(param_1,local_a0,0,1,0x400);
      FUN_1800e3df0(param_1);
      local_d0 = 1;
      local_d8 = local_a0;
      local_80 = 0;
      local_c8 = local_98 - lStack_90;
      local_78 = (ulonglong)param_3;
      uStack_68 = 0;
      local_70 = 0;
      iStack_bc = param_6[3] - *param_6;
      local_60 = 0;
      iStack_b4 = param_6[5] - param_6[2];
      local_b8 = param_6[4] - param_6[1];
      uStack_ac = 0;
      local_c0 = iVar2;
      local_b0 = uVar20;
      (**(code **)(**(longlong **)(param_1 + 0x688) + 0x80))
                (*(longlong **)(param_1 + 0x688),&local_d8,0,0,0,&local_88,param_6);
      lVar21 = FUN_1800e4cd8(param_1);
      iVar2 = *(int *)(param_1 + 0x684) + -1;
      *(int *)(param_1 + 0x684) = iVar2;
      if (iVar2 == 0) {
        cVar17 = FUN_1800e4308(param_1 + 8,0);
      }
      else {
        cVar17 = '\0';
      }
      FUN_1800ec2c0(param_5,iVar19,local_98,lStack_90,
                    *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                    *(undefined8 *)(param_1 + 0xb78));
      if (cVar17 == '\0' || (cVar17 == '\0' || lVar21 == 0)) {
        FUN_1800edc50(*(undefined8 *)(param_1 + 0xb18),local_a0,0);
      }
      else {
        FUN_1800e4d90(param_1,lVar21);
      }
      uVar31 = param_6[2];
      if (param_8 == uVar20 && uVar24 == param_8) {
        if (uVar31 < (uint)param_6[5]) {
          puVar30 = local_a8;
          do {
            uVar3 = 0;
            if (uVar32 != 0) {
              uVar3 = ((param_6[4] - param_6[1]) * uVar24) / uVar32;
            }
            thunk_FUN_1800013f0(param_7,puVar30,uVar3);
            uVar31 = uVar31 + 1;
            puVar30 = (undefined8 *)((longlong)puVar30 + (ulonglong)(uVar20 * uVar6));
          } while (uVar31 < (uint)param_6[5]);
        }
      }
      else {
        uVar32 = uVar6;
        puVar30 = local_a8;
        if (uVar31 < (uint)param_6[5]) {
          do {
            for (; uVar32 != 0; uVar32 = uVar32 - 1) {
              thunk_FUN_1800013f0(param_7,puVar30,uVar24);
              puVar30 = (undefined8 *)((longlong)puVar30 + (ulonglong)uVar20);
            }
            uVar31 = uVar31 + 1;
            uVar32 = uVar6;
          } while (uVar31 < (uint)param_6[5]);
        }
      }
    }
    uVar29 = 1;
  }
  return uVar29;
}

