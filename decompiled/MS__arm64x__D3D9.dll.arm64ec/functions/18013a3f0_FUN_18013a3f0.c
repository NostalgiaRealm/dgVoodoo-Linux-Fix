/*
 * FUN_18013a3f0 at 18013a3f0
 * undefined FUN_18013a3f0(void)
 * Address ranges: 18013a3f0-18013b2a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013a3f0(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong *plVar20;
  longlong extraout_x8;
  longlong *plVar21;
  uint uVar22;
  longlong lVar23;
  longlong lVar24;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar25;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  longlong lVar26;
  longlong *plVar27;
  uint uVar28;
  longlong lVar29;
  code *pcVar30;
  longlong *plVar31;
  longlong lVar32;
  float fVar33;
  float fVar34;
  undefined8 local_e8;
  int local_e0;
  int iStack_dc;
  uint local_d8;
  uint local_d4;
  longlong *local_d0;
  code *local_c8;
  longlong local_c0 [5];
  longlong *plStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  longlong lStack_78;
  longlong *local_70;
  longlong lStack_68;
  longlong local_60;
  uint local_58 [6];
  
  local_e8 = param_1 + 0xc000;
  lVar29 = param_1 + 0xf000;
  local_d0 = param_5;
  FUN_180137ac0(param_1,0,0,0);
  if ((*param_4 == 0) && (*param_5 == 0)) {
    *(undefined8 *)(param_1 + 0xf9d0) = 0;
    *(undefined8 *)(param_1 + 0xfcb0) = 0;
    *(undefined8 *)(param_1 + 0xf9c0) = 0;
    *(undefined8 *)(param_1 + 0xf9c8) = 0;
    *(undefined8 *)(param_1 + 0xf9b0) = 0;
    *(undefined8 *)(param_1 + 0xf9b8) = 0;
    *(undefined8 *)(param_1 + 0xfb10) = 0;
    *(undefined8 *)(param_1 + 0xfb18) = 0;
    *(undefined8 *)(param_1 + 0xfb00) = 0;
    *(undefined8 *)(param_1 + 0xfb08) = 0;
    *(undefined1 *)(param_1 + 0x7665) = 1;
    *(undefined4 *)(param_1 + 0xe5c) = 1;
    *(undefined1 *)(param_1 + 0xf6c1) = 1;
    *(undefined8 *)(param_1 + 0x7598) = 0;
  }
  else {
    local_c0[0] = 0;
    local_c0[1] = 0;
    local_c0[2] = 0;
    local_c0[3] = 0;
    uVar19 = 0;
    if (param_2 != 0) {
      do {
        lVar2 = 0;
        if (param_4[uVar19 * 2] != 0) {
          lVar2 = param_4[uVar19 * 2] + -0xe0;
        }
        local_c0[uVar19] = lVar2;
        uVar11 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar11;
      } while (uVar11 < param_2);
    }
    lVar3 = local_c0[0];
    lVar2 = 0;
    if (*local_d0 != 0) {
      lVar2 = *local_d0 + -0xe0;
    }
    lVar23 = param_1 + 0xf680;
    uVar19 = 0;
    lVar18 = param_1 + 64000;
    do {
      lVar16 = *(longlong *)(lVar18 + uVar19 * 8);
      uVar11 = (uint)uVar19;
      if ((lVar16 != 0) &&
         (((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c0[0] == lVar16)) ||
           ((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9c0) == lVar16)))) ||
          (((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
            ((local_c0[1] == lVar16 || (local_c0[2] == lVar16)))) ||
           (local_c0[3] == lVar16 || lVar2 == lVar16)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar23 + ((int)uVar11 >> 3)) =
             *(byte *)(lVar23 + ((int)uVar11 >> 3)) | (byte)(1 << (ulonglong)(uVar11 & 7));
      }
      uVar22 = uVar11 + 1;
      lVar16 = *(longlong *)(lVar18 + (ulonglong)uVar22 * 8);
      if ((lVar16 != 0) &&
         (((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c0[0] == lVar16)) ||
           (((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9c0) == lVar16)) ||
            ((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
             ((local_c0[1] == lVar16 || (local_c0[2] == lVar16)))))))) ||
          (local_c0[3] == lVar16 || lVar2 == lVar16)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar23 + ((int)uVar22 >> 3)) =
             *(byte *)(lVar23 + ((int)uVar22 >> 3)) | (byte)(1 << (ulonglong)(uVar22 & 7));
      }
      uVar22 = uVar11 + 2;
      lVar16 = *(longlong *)(lVar18 + (ulonglong)uVar22 * 8);
      if ((lVar16 != 0) &&
         ((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c0[0] == lVar16)) ||
          (((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9c0) == lVar16)) ||
           (((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
             ((local_c0[1] == lVar16 || (local_c0[2] == lVar16)))) ||
            (local_c0[3] == lVar16 || lVar2 == lVar16)))))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar23 + ((int)uVar22 >> 3)) =
             *(byte *)(lVar23 + ((int)uVar22 >> 3)) | (byte)(1 << (ulonglong)(uVar22 & 7));
      }
      uVar22 = uVar11 + 3;
      lVar16 = *(longlong *)(lVar18 + (ulonglong)uVar22 * 8);
      if ((lVar16 != 0) &&
         ((((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
              (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c0[0] == lVar16)) ||
            ((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9c0) == lVar16)))) ||
           ((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
            ((local_c0[1] == lVar16 || (local_c0[2] == lVar16)))))) ||
          (local_c0[3] == lVar16 || lVar2 == lVar16)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar23 + ((int)uVar22 >> 3)) =
             *(byte *)(lVar23 + ((int)uVar22 >> 3)) | (byte)(1 << (ulonglong)(uVar22 & 7));
      }
      uVar19 = (ulonglong)(uVar11 + 4);
    } while (uVar11 + 4 < 0x10);
    lVar23 = *(longlong *)(param_1 + 0xfc18);
    if ((lVar23 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar23 || (*(longlong *)(param_1 + 0xf9d0) == lVar23)
           ) || (local_c0[0] == lVar23)) ||
         (((*(longlong *)(param_1 + 0xf9b8) == lVar23 || (*(longlong *)(param_1 + 0xf9c0) == lVar23)
           ) || ((*(longlong *)(param_1 + 0xf9c8) == lVar23 ||
                 ((local_c0[1] == lVar23 || (local_c0[2] == lVar23)))))))) ||
        (local_c0[3] == lVar23 || lVar2 == lVar23)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 1;
    }
    lVar23 = *(longlong *)(param_1 + 0xfc20);
    if ((lVar23 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar23 || (*(longlong *)(param_1 + 0xf9d0) == lVar23)
           ) || (local_c0[0] == lVar23)) ||
         (((*(longlong *)(param_1 + 0xf9b8) == lVar23 || (*(longlong *)(param_1 + 0xf9c0) == lVar23)
           ) || ((*(longlong *)(param_1 + 0xf9c8) == lVar23 ||
                 ((local_c0[1] == lVar23 || (local_c0[2] == lVar23)))))))) ||
        (local_c0[3] == lVar23 || lVar2 == lVar23)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 2;
    }
    lVar23 = *(longlong *)(param_1 + 0xfc28);
    if ((lVar23 != 0) &&
       ((((((*(longlong *)(param_1 + 0xf9b0) == lVar23 ||
            (*(longlong *)(param_1 + 0xf9d0) == lVar23)) || (local_c0[0] == lVar23)) ||
          ((*(longlong *)(param_1 + 0xf9b8) == lVar23 || (*(longlong *)(param_1 + 0xf9c0) == lVar23)
           ))) || (*(longlong *)(param_1 + 0xf9c8) == lVar23)) ||
        (((local_c0[1] == lVar23 || (local_c0[2] == lVar23)) ||
         (local_c0[3] == lVar23 || lVar2 == lVar23)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 4;
    }
    lVar23 = *(longlong *)(param_1 + 0xfc30);
    if ((lVar23 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar23 || (*(longlong *)(param_1 + 0xf9d0) == lVar23)
           ) || (local_c0[0] == lVar23)) ||
         ((*(longlong *)(param_1 + 0xf9b8) == lVar23 || (*(longlong *)(param_1 + 0xf9c0) == lVar23))
         )) || (((*(longlong *)(param_1 + 0xf9c8) == lVar23 ||
                 ((local_c0[1] == lVar23 || (local_c0[2] == lVar23)))) ||
                (local_c0[3] == lVar23 || lVar2 == lVar23)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 8;
    }
    lVar23 = *(longlong *)(param_1 + 0xfc38);
    if ((lVar23 != 0) &&
       ((((*(longlong *)(param_1 + 0xf9b0) == lVar23 || (*(longlong *)(param_1 + 0xf9d0) == lVar23))
         || (local_c0[0] == lVar23)) ||
        (((*(longlong *)(param_1 + 0xf9b8) == lVar23 || (*(longlong *)(param_1 + 0xf9c0) == lVar23))
         || (((*(longlong *)(param_1 + 0xf9c8) == lVar23 ||
              ((local_c0[1] == lVar23 || (local_c0[2] == lVar23)))) ||
             (local_c0[3] == lVar23 || lVar2 == lVar23)))))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 0x10;
    }
    uVar19 = 0;
    plVar27 = (longlong *)(param_1 + 0xf9b0);
    lVar23 = param_1;
    pcVar30 = (code *)__hybrid_os_arm64x_dispatch_icall;
    plVar31 = plVar27;
    if (param_2 != 0) {
      local_60 = lVar29;
      lVar18 = param_1 + 0xf9d8;
      local_c8 = (code *)__hybrid_os_arm64x_dispatch_icall;
      lVar16 = param_1 + 0xf9e8;
      lVar17 = param_1 + 0xfb00;
      lVar26 = param_1 + 0xfc68;
      plVar20 = plVar27;
      lVar15 = lVar17;
      lVar24 = lVar16;
      lVar25 = lVar18;
      do {
        pcVar30 = local_c8;
        lVar29 = local_c0[uVar19];
        plVar31 = plVar20;
        if (lVar29 == 0) {
          plVar20[uVar19] = 0;
          uVar14 = 0;
          *(undefined8 *)(lVar15 + uVar19 * 8) = 0;
          *(undefined4 *)(lVar25 + uVar19 * 4) = 0;
          *(undefined4 *)(lVar24 + uVar19 * 4) = 0;
          plVar21 = plVar20;
        }
        else {
          iVar12 = *(int *)(lVar29 + 0x3c);
          iVar4 = *(int *)((longlong)param_4 + uVar19 * 0x10 + 0xc);
          lVar32 = param_4[uVar19 * 2 + 1];
          *(byte *)(lVar23 + 0xf68c) = plVar20[uVar19] == 0 | *(byte *)(lVar23 + 0xf68c);
          plVar20[uVar19] = lVar29;
          lVar32 = (ulonglong)(uint)((int)lVar32 + iVar12 * iVar4) * 0x28;
          *(undefined8 *)(lVar15 + uVar19 * 8) =
               *(undefined8 *)(lVar32 + *(longlong *)(lVar29 + 0x90));
          *(int *)(lVar25 + uVar19 * 4) = (int)param_4[uVar19 * 2 + 1];
          *(undefined4 *)(lVar24 + uVar19 * 4) =
               *(undefined4 *)((longlong)param_4 + uVar19 * 0x10 + 0xc);
          if ((int)uVar19 == 0) {
            if ((**(longlong **)(lVar29 + 0x90) != 0) && ((*(longlong **)(lVar29 + 0x90))[2] == 0))
            {
              uVar11 = *(uint *)(lVar29 + 0x3c);
              lVar15 = *(longlong *)(lVar29 + 0x80);
              if (*(uint *)(lVar29 + 0x34) != 0) {
                local_70 = plVar20;
                lStack_68 = lVar32;
                uVar22 = 0;
                local_80 = lVar16;
                lStack_78 = lVar26;
                local_90 = lVar17;
                lStack_88 = lVar18;
                local_c0[4] = lVar23;
                plStack_98 = plVar27;
                local_d4 = 0;
                local_d8 = *(uint *)(lVar29 + 0x34);
                do {
                  uVar28 = 0;
                  if (uVar11 != 0) {
                    do {
                      lVar23 = (ulonglong)(uVar28 + uVar22 * uVar11) * 0x28;
                      if (*(longlong *)(*(longlong *)(lVar29 + 0x90) + lVar23) != 0) {
                        uVar14 = (*pcVar30)(0x180225000);
                        (*extraout_x11)(uVar14,local_58);
                        if ((local_58[0] < 0x19) &&
                           ((0x1000800U >> (ulonglong)(local_58[0] & 0x1f) & 1) != 0)) {
                          if (local_58[0] != 0) {
LAB_18013abf8:
                            uVar14 = 0x80;
                            if (lVar15 == 0) {
                              uVar14 = 0x78;
                            }
                            lVar18 = lVar23 + *(longlong *)(lVar29 + 0x90);
                            uVar14 = (*pcVar30)(uVar14);
                            (*extraout_x11_00)(uVar14,*(undefined8 *)(extraout_x8 + lVar29),local_58
                                               ,lVar18 + 0x10);
                          }
                        }
                        else {
                          if (local_58[0] == 0x1c) {
                            local_58[0] = 0x1d;
                            goto LAB_18013abf8;
                          }
                          local_58[0] = 0;
                        }
                        puVar1 = (undefined8 *)(lVar23 + *(longlong *)(lVar29 + 0x90));
                        if (puVar1[2] == 0) {
                          puVar1[2] = *puVar1;
                          (*pcVar30)(0x180225000);
                          (*extraout_x11_01)();
                        }
                      }
                      uVar28 = uVar28 + 1;
                    } while (uVar28 < uVar11);
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < local_d8);
                uVar19 = (ulonglong)local_d4;
                lVar17 = local_90;
                lVar18 = lStack_88;
                lVar16 = local_80;
                lVar26 = lStack_78;
                plVar27 = plStack_98;
                lVar23 = local_c0[4];
                plVar20 = local_70;
                lVar32 = lStack_68;
              }
            }
            uVar14 = *(undefined8 *)(lVar32 + *(longlong *)(lVar29 + 0x90) + 0x10);
            plVar21 = plVar27;
            lVar15 = lVar17;
            lVar24 = lVar16;
            lVar25 = lVar18;
            plVar31 = plVar20;
          }
          else {
            uVar14 = *(undefined8 *)(lVar15 + uVar19 * 8);
            plVar21 = plVar27;
            lVar15 = lVar17;
            lVar24 = lVar16;
            lVar25 = lVar18;
          }
        }
        lVar29 = uVar19 * 8;
        uVar11 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar11;
        *(undefined8 *)(lVar26 + lVar29) = uVar14;
        plVar20 = plVar21;
        pcVar30 = local_c8;
        lVar29 = local_60;
      } while (uVar11 < param_2);
    }
    if (*plVar31 == 0) {
      bVar8 = false;
    }
    else {
      (*pcVar30)(0x180225000);
      cVar10 = (*extraout_x11_02)();
      bVar8 = cVar10 != '\0';
    }
    if (*(longlong *)(lVar23 + 0xf9b8) != 0) {
      (*pcVar30)(0x180225000);
      cVar10 = (*extraout_x11_03)();
      bVar8 = bVar8 | (cVar10 != '\0') << 1;
    }
    if (*(longlong *)(lVar23 + 0xf9c0) != 0) {
      (*pcVar30)(0x180225000);
      cVar10 = (*extraout_x11_04)();
      bVar8 = bVar8 | (cVar10 != '\0') << 2;
    }
    if (*(longlong *)(lVar23 + 0xf9c8) != 0) {
      (*pcVar30)(0x180225000);
      cVar10 = (*extraout_x11_05)();
      if (cVar10 != '\0') {
        bVar8 = bVar8 | 8;
      }
    }
    bVar7 = *(byte *)(lVar23 + 0xf68c);
    bVar5 = *(byte *)(param_1 + 0x765c);
    *(byte *)(param_1 + 0x765c) = bVar8;
    bVar9 = bVar8 != bVar5;
    *(byte *)(lVar23 + 0xf68c) = bVar9 | bVar7;
    if (param_3 != *(uint *)(lVar23 + 0xe5c)) {
      if (*(uint *)(lVar23 + 0xe5c) < 2) {
        uVar11 = 0xffffffff;
      }
      else {
        uVar11 = *(uint *)(lVar23 + 0xe58);
      }
      if (param_3 < 2) {
        uVar22 = 0xffffffff;
      }
      else {
        uVar22 = *(uint *)(lVar23 + 0xe58);
      }
      *(uint *)(lVar23 + 0xe5c) = param_3;
      uVar28 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(lVar23 + 0xf68c) = bVar7 | ((uVar28 & uVar11) != (uVar28 & uVar22) || bVar9);
    }
    if (lVar2 == 0) {
      cVar10 = '\0';
    }
    else {
      (*pcVar30)(0x180225000);
      cVar10 = (*extraout_x11_06)();
    }
    cVar6 = *(char *)(param_1 + 0x75a2);
    *(char *)(param_1 + 0x75a2) = cVar10;
    *(byte *)(lVar29 + 0x68b) = cVar10 != cVar6 | *(byte *)(lVar29 + 0x68b);
    if (lVar2 == 0) {
      *(undefined8 *)(lVar23 + 0xf9d0) = 0;
      *(undefined8 *)(param_1 + 0xfcb0) = 0;
    }
    else {
      iVar4 = *(int *)(lVar2 + 0x3c);
      lVar18 = local_d0[1];
      iVar12 = *(int *)((longlong)local_d0 + 0xc);
      if ((*(longlong *)(lVar23 + 0xf9d0) == 0) ||
         (bVar8 = 0,
         *(int *)(&DAT_18022e050 + (ulonglong)*(uint *)(*(longlong *)(lVar23 + 0xf9d0) + 0x2c) * 4)
         != *(int *)(&DAT_18022e050 + (ulonglong)*(uint *)(lVar2 + 0x2c) * 4))) {
        bVar8 = 1;
      }
      *(byte *)(lVar29 + 0x68d) = *(byte *)(lVar29 + 0x68d) | bVar8;
      *(longlong *)(lVar23 + 0xf9d0) = lVar2;
      *(undefined8 *)(param_1 + 0xfcb0) =
           *(undefined8 *)
            (*(longlong *)(lVar2 + 0x90) + (ulonglong)(uint)((int)lVar18 + iVar4 * iVar12) * 0x28 +
            8);
      *(int *)(local_e8 + 0x39f8) = (int)local_d0[1];
      *(undefined4 *)(local_e8 + 0x39fc) = *(undefined4 *)((longlong)local_d0 + 0xc);
    }
    if (lVar3 == 0) {
      lVar3 = lVar2;
    }
    if ((*(float *)(param_1 + 0x6930) != (float)*(uint *)(lVar3 + 0x24)) ||
       (*(float *)(param_1 + 0x6934) != (float)*(uint *)(lVar3 + 0x28))) {
      *(float *)(param_1 + 0x6930) = (float)*(uint *)(lVar3 + 0x24);
      *(float *)(param_1 + 0x6934) = (float)*(uint *)(lVar3 + 0x28);
      *(float *)(lVar23 + 0xed0) = (float)*(uint *)(lVar3 + 0x24);
      *(float *)(lVar23 + 0xed4) = (float)*(uint *)(lVar3 + 0x28);
      (*pcVar30)(0x180225000);
      uVar11 = (*extraout_x11_07)(lVar3,0);
      *(float *)(lVar23 + 0xf00) = (float)uVar11;
      (*pcVar30)(0x180225000);
      uVar11 = (*extraout_x11_08)(lVar3,0);
      *(float *)(lVar23 + 0xf04) = (float)uVar11;
      FUN_180164360(lVar23);
      *(undefined1 *)(lVar29 + 0x68e) = 1;
      *(undefined1 *)(lVar23 + 0xf691) = 1;
    }
    (*pcVar30)(0x180225000);
    iVar12 = (*extraout_x11_09)(lVar3,0);
    (*pcVar30)(0x180225000);
    uVar13 = (*extraout_x11_10)(lVar3,0);
    if ((iVar12 != *(int *)(param_1 + 0x7598)) || (bVar8 = 0, iVar12 != *(int *)(param_1 + 0x759c)))
    {
      bVar8 = 1;
    }
    *(byte *)(param_1 + 0x7665) = *(byte *)(param_1 + 0x7665) | bVar8;
    *(byte *)(lVar29 + 0x6c1) = *(byte *)(lVar29 + 0x6c1) | bVar8;
    *(int *)(param_1 + 0x7598) = iVar12;
    *(undefined4 *)(param_1 + 0x759c) = uVar13;
    (*pcVar30)(0x180225000);
    (*extraout_x11_11)(lVar3,&local_e8,(longlong)&local_e8 + 4,&local_e0,&iStack_dc);
    if (((((int)local_e8 != *(int *)(param_1 + 0x69b0)) ||
         (local_e8._4_4_ != *(int *)(lVar23 + 0x69b4))) || (local_e0 != *(int *)(lVar23 + 0x69b8)))
       || (iStack_dc != *(int *)(lVar23 + 0x69bc))) {
      *(int *)(param_1 + 0x69b0) = (int)local_e8;
      *(int *)(lVar23 + 0x69b4) = local_e8._4_4_;
      *(int *)(lVar23 + 0x69b8) = local_e0;
      *(int *)(lVar23 + 0x69bc) = iStack_dc;
      *(undefined1 *)(lVar23 + 0xf691) = 1;
      *(int *)(param_1 + 0x6510) = (int)local_e8;
      *(int *)(param_1 + 0x6514) = local_e8._4_4_;
      *(int *)(param_1 + 0x6518) = local_e0;
      *(int *)(param_1 + 0x651c) = iStack_dc;
      *(undefined1 *)(lVar23 + 0xf6c3) = 1;
    }
    bVar8 = *(byte *)(lVar23 + 0xf691);
    if ((*(uint *)(lVar3 + 0x2c) < 0xe) &&
       ((((int)local_e8 != 0xff || (local_e8._4_4_ != 0xff)) ||
        ((local_e0 != 0xff || (iStack_dc != 0xff)))))) {
      cVar10 = '\x01';
    }
    else {
      cVar10 = '\0';
    }
    cVar6 = *(char *)(param_1 + 0x766e);
    *(char *)(param_1 + 0x766e) = cVar10;
    *(byte *)(lVar29 + 0x688) = cVar10 != cVar6 | *(byte *)(lVar29 + 0x688);
    uVar11 = *(uint *)(param_1 + 0x699c);
    uVar22 = (uint)(*(char *)(param_1 + 0x766d) == '\0' && cVar10 != '\0');
    *(uint *)(param_1 + 0x699c) = uVar22;
    *(byte *)(lVar23 + 0xf691) = uVar11 != uVar22 | bVar8;
    (*pcVar30)(0x180225000);
    fVar33 = (float)(*extraout_x11_12)(lVar3);
    (*pcVar30)(0x180225000);
    fVar34 = (float)(*extraout_x11_13)(lVar3);
    if ((fVar33 != *(float *)(param_1 + 0x6920)) || (fVar34 != *(float *)(param_1 + 0x6924))) {
      *(undefined4 *)(param_1 + 0x6928) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x692c) = 0x3f800000;
      *(float *)(param_1 + 0x6920) = 1.0 / fVar33;
      *(float *)(param_1 + 0x6924) = 1.0 / fVar34;
      *(undefined1 *)(lVar23 + 0xf6c3) = 1;
    }
  }
  *(undefined1 *)(lVar29 + 0x68a) = 1;
  return;
}

