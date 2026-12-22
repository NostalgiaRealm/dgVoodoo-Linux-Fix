/*
 * FUN_18013c070 at 18013c070
 * undefined FUN_18013c070(void)
 * Address ranges: 18013c070-18013cef3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013c070(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  undefined *puVar7;
  byte bVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong extraout_x8;
  longlong *plVar20;
  uint uVar21;
  longlong lVar22;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar23;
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
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  uint uVar27;
  float fVar28;
  float fVar29;
  undefined8 local_e8;
  int local_e0;
  int iStack_dc;
  uint local_d8;
  uint local_d4;
  longlong *local_d0;
  longlong local_c8 [5];
  longlong local_a0;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  uint local_58 [6];
  
  local_e8 = param_1 + 0xc000;
  lVar14 = param_1 + 0xf000;
  local_d0 = param_5;
  FUN_180139460(param_1,0,0,0);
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
    local_c8[0] = 0;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_c8[3] = 0;
    uVar19 = 0;
    if (param_2 != 0) {
      do {
        lVar1 = 0;
        if (param_4[uVar19 * 2] != 0) {
          lVar1 = param_4[uVar19 * 2] + -0xe0;
        }
        local_c8[uVar19] = lVar1;
        uVar11 = (int)uVar19 + 1;
        uVar19 = (ulonglong)uVar11;
      } while (uVar11 < param_2);
    }
    lVar2 = local_c8[0];
    lVar1 = 0;
    if (*local_d0 != 0) {
      lVar1 = *local_d0 + -0xe0;
    }
    lVar22 = param_1 + 0xf680;
    uVar19 = 0;
    lVar26 = param_1 + 64000;
    do {
      lVar16 = *(longlong *)(lVar26 + uVar19 * 8);
      uVar11 = (uint)uVar19;
      if ((lVar16 != 0) &&
         (((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c8[0] == lVar16)) ||
           ((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9c0) == lVar16)))) ||
          (((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
            ((local_c8[1] == lVar16 || (local_c8[2] == lVar16)))) ||
           (local_c8[3] == lVar16 || lVar1 == lVar16)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar22 + ((int)uVar11 >> 3)) =
             *(byte *)(lVar22 + ((int)uVar11 >> 3)) | (byte)(1 << (ulonglong)(uVar11 & 7));
      }
      uVar21 = uVar11 + 1;
      lVar16 = *(longlong *)(lVar26 + (ulonglong)uVar21 * 8);
      if ((lVar16 != 0) &&
         (((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c8[0] == lVar16)) ||
           (((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9c0) == lVar16)) ||
            ((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
             ((local_c8[1] == lVar16 || (local_c8[2] == lVar16)))))))) ||
          (local_c8[3] == lVar16 || lVar1 == lVar16)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar22 + ((int)uVar21 >> 3)) =
             *(byte *)(lVar22 + ((int)uVar21 >> 3)) | (byte)(1 << (ulonglong)(uVar21 & 7));
      }
      uVar21 = uVar11 + 2;
      lVar16 = *(longlong *)(lVar26 + (ulonglong)uVar21 * 8);
      if ((lVar16 != 0) &&
         ((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c8[0] == lVar16)) ||
          (((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
            (*(longlong *)(param_1 + 0xf9c0) == lVar16)) ||
           (((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
             ((local_c8[1] == lVar16 || (local_c8[2] == lVar16)))) ||
            (local_c8[3] == lVar16 || lVar1 == lVar16)))))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar22 + ((int)uVar21 >> 3)) =
             *(byte *)(lVar22 + ((int)uVar21 >> 3)) | (byte)(1 << (ulonglong)(uVar21 & 7));
      }
      uVar21 = uVar11 + 3;
      lVar16 = *(longlong *)(lVar26 + (ulonglong)uVar21 * 8);
      if ((lVar16 != 0) &&
         ((((((*(longlong *)(param_1 + 0xf9b0) == lVar16 ||
              (*(longlong *)(param_1 + 0xf9d0) == lVar16)) || (local_c8[0] == lVar16)) ||
            ((*(longlong *)(param_1 + 0xf9b8) == lVar16 ||
             (*(longlong *)(param_1 + 0xf9c0) == lVar16)))) ||
           ((*(longlong *)(param_1 + 0xf9c8) == lVar16 ||
            ((local_c8[1] == lVar16 || (local_c8[2] == lVar16)))))) ||
          (local_c8[3] == lVar16 || lVar1 == lVar16)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar22 + ((int)uVar21 >> 3)) =
             *(byte *)(lVar22 + ((int)uVar21 >> 3)) | (byte)(1 << (ulonglong)(uVar21 & 7));
      }
      uVar19 = (ulonglong)(uVar11 + 4);
    } while (uVar11 + 4 < 0x10);
    lVar22 = *(longlong *)(param_1 + 0xfc18);
    if ((lVar22 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar22 || (*(longlong *)(param_1 + 0xf9d0) == lVar22)
           ) || (local_c8[0] == lVar22)) ||
         (((*(longlong *)(param_1 + 0xf9b8) == lVar22 || (*(longlong *)(param_1 + 0xf9c0) == lVar22)
           ) || ((*(longlong *)(param_1 + 0xf9c8) == lVar22 ||
                 ((local_c8[1] == lVar22 || (local_c8[2] == lVar22)))))))) ||
        (local_c8[3] == lVar22 || lVar1 == lVar22)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 1;
    }
    lVar22 = *(longlong *)(param_1 + 0xfc20);
    if ((lVar22 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar22 || (*(longlong *)(param_1 + 0xf9d0) == lVar22)
           ) || (local_c8[0] == lVar22)) ||
         (((*(longlong *)(param_1 + 0xf9b8) == lVar22 || (*(longlong *)(param_1 + 0xf9c0) == lVar22)
           ) || ((*(longlong *)(param_1 + 0xf9c8) == lVar22 ||
                 ((local_c8[1] == lVar22 || (local_c8[2] == lVar22)))))))) ||
        (local_c8[3] == lVar22 || lVar1 == lVar22)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 2;
    }
    lVar22 = *(longlong *)(param_1 + 0xfc28);
    if ((lVar22 != 0) &&
       ((((((*(longlong *)(param_1 + 0xf9b0) == lVar22 ||
            (*(longlong *)(param_1 + 0xf9d0) == lVar22)) || (local_c8[0] == lVar22)) ||
          ((*(longlong *)(param_1 + 0xf9b8) == lVar22 || (*(longlong *)(param_1 + 0xf9c0) == lVar22)
           ))) || (*(longlong *)(param_1 + 0xf9c8) == lVar22)) ||
        (((local_c8[1] == lVar22 || (local_c8[2] == lVar22)) ||
         (local_c8[3] == lVar22 || lVar1 == lVar22)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 4;
    }
    lVar22 = *(longlong *)(param_1 + 0xfc30);
    if ((lVar22 != 0) &&
       (((((*(longlong *)(param_1 + 0xf9b0) == lVar22 || (*(longlong *)(param_1 + 0xf9d0) == lVar22)
           ) || (local_c8[0] == lVar22)) ||
         ((*(longlong *)(param_1 + 0xf9b8) == lVar22 || (*(longlong *)(param_1 + 0xf9c0) == lVar22))
         )) || (((*(longlong *)(param_1 + 0xf9c8) == lVar22 ||
                 ((local_c8[1] == lVar22 || (local_c8[2] == lVar22)))) ||
                (local_c8[3] == lVar22 || lVar1 == lVar22)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 8;
    }
    lVar22 = *(longlong *)(param_1 + 0xfc38);
    if ((lVar22 != 0) &&
       ((((*(longlong *)(param_1 + 0xf9b0) == lVar22 || (*(longlong *)(param_1 + 0xf9d0) == lVar22))
         || (local_c8[0] == lVar22)) ||
        (((*(longlong *)(param_1 + 0xf9b8) == lVar22 || (*(longlong *)(param_1 + 0xf9c0) == lVar22))
         || (((*(longlong *)(param_1 + 0xf9c8) == lVar22 ||
              ((local_c8[1] == lVar22 || (local_c8[2] == lVar22)))) ||
             (local_c8[3] == lVar22 || lVar1 == lVar22)))))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 0x10;
    }
    puVar7 = __hybrid_os_arm64x_dispatch_icall;
    uVar11 = 0;
    plVar20 = (longlong *)(param_1 + 0xf9b0);
    lVar22 = param_1;
    if (param_2 != 0) {
      local_60 = lVar14;
      lVar16 = param_1 + 0xfb00;
      lVar25 = param_1 + 0xf9d8;
      lVar24 = param_1 + 0xf9e8;
      lVar23 = param_1 + 0xfc68;
      lVar26 = 0;
      do {
        lVar14 = local_c8[lVar26];
        if (lVar14 == 0) {
          plVar20[lVar26] = 0;
          uVar15 = 0;
          *(undefined8 *)(lVar16 + lVar26 * 8) = 0;
          *(undefined4 *)(lVar25 + lVar26 * 4) = 0;
          lVar17 = lVar26 << 3;
          *(undefined4 *)(lVar24 + lVar26 * 4) = 0;
          lVar14 = lVar23;
        }
        else {
          iVar3 = *(int *)(lVar14 + 0x3c);
          lVar17 = param_4[lVar26 * 2 + 1];
          iVar12 = *(int *)((longlong)param_4 + lVar26 * 0x10 + 0xc);
          *(byte *)(lVar22 + 0xf68c) = plVar20[lVar26] == 0 | *(byte *)(lVar22 + 0xf68c);
          lVar17 = (ulonglong)(uint)((int)lVar17 + iVar3 * iVar12) * 0x28;
          plVar20[lVar26] = lVar14;
          *(undefined8 *)(lVar16 + lVar26 * 8) =
               *(undefined8 *)(lVar17 + *(longlong *)(lVar14 + 0x90));
          *(int *)(lVar25 + lVar26 * 4) = (int)param_4[lVar26 * 2 + 1];
          *(undefined4 *)(lVar24 + lVar26 * 4) =
               *(undefined4 *)((longlong)param_4 + lVar26 * 0x10 + 0xc);
          if (uVar11 == 0) {
            if ((**(longlong **)(lVar14 + 0x90) != 0) && ((*(longlong **)(lVar14 + 0x90))[2] == 0))
            {
              uVar21 = *(uint *)(lVar14 + 0x3c);
              if (*(uint *)(lVar14 + 0x34) != 0) {
                uVar27 = 0;
                local_68 = lVar17;
                local_78 = lVar23;
                local_70 = lVar26;
                local_88 = lVar25;
                local_80 = lVar24;
                local_98 = plVar20;
                local_90 = lVar16;
                local_c8[4] = *(longlong *)(lVar14 + 0x80);
                local_a0 = lVar22;
                local_d8 = *(uint *)(lVar14 + 0x34);
                local_d4 = uVar11;
                do {
                  uVar11 = 0;
                  if (uVar21 != 0) {
                    do {
                      lVar22 = (ulonglong)(uVar11 + uVar27 * uVar21) * 0x28;
                      if (*(longlong *)(*(longlong *)(lVar14 + 0x90) + lVar22) != 0) {
                        uVar15 = (*(code *)puVar7)(0x18021e000);
                        (*extraout_x11)(uVar15,local_58);
                        if ((0x18 < local_58[0]) ||
                           ((0x1000800U >> (ulonglong)(local_58[0] & 0x1f) & 1) == 0)) {
                          uVar18 = 0x1d;
                          if (local_58[0] != 0x1c) {
                            uVar18 = 0;
                          }
                          local_58[0] = uVar18;
                        }
                        if (local_58[0] != 0) {
                          uVar15 = 0x80;
                          if (local_c8[4] == 0) {
                            uVar15 = 0x78;
                          }
                          lVar26 = lVar22 + *(longlong *)(lVar14 + 0x90);
                          uVar15 = (*(code *)puVar7)(uVar15);
                          (*extraout_x11_00)(uVar15,*(undefined8 *)(extraout_x8 + lVar14),local_58,
                                             lVar26 + 0x10);
                        }
                        lVar26 = *(longlong *)(lVar14 + 0x90);
                        if (*(longlong *)(lVar22 + 0x10 + lVar26) == 0) {
                          *(undefined8 *)(lVar22 + 0x10 + lVar26) = *(undefined8 *)(lVar22 + lVar26)
                          ;
                          (*(code *)puVar7)(0x18021e000);
                          (*extraout_x11_01)();
                        }
                      }
                      uVar11 = uVar11 + 1;
                    } while (uVar11 < uVar21);
                  }
                  uVar27 = uVar27 + 1;
                  lVar17 = local_68;
                  plVar20 = local_98;
                  lVar16 = local_90;
                  lVar23 = local_78;
                  lVar24 = local_80;
                  lVar25 = local_88;
                  lVar22 = local_a0;
                  lVar26 = local_70;
                  uVar11 = local_d4;
                } while (uVar27 < local_d8);
              }
            }
            uVar15 = *(undefined8 *)(lVar17 + *(longlong *)(lVar14 + 0x90) + 0x10);
            lVar14 = lVar26 << 3;
            lVar17 = lVar23;
          }
          else {
            uVar15 = *(undefined8 *)(lVar16 + lVar26 * 8);
            lVar14 = lVar26 << 3;
            lVar17 = lVar23;
          }
        }
        uVar11 = uVar11 + 1;
        *(undefined8 *)(lVar14 + lVar17) = uVar15;
        lVar26 = lVar26 + 1;
        lVar14 = local_60;
      } while (uVar11 < param_2);
    }
    if (*plVar20 == 0) {
      bVar8 = false;
    }
    else {
      (*(code *)puVar7)(0x18021e000);
      cVar10 = (*extraout_x11_02)();
      bVar8 = cVar10 != '\0';
    }
    if (*(longlong *)(lVar22 + 0xf9b8) != 0) {
      (*(code *)puVar7)(0x18021e000);
      cVar10 = (*extraout_x11_03)();
      bVar8 = bVar8 | (cVar10 != '\0') << 1;
    }
    if (*(longlong *)(lVar22 + 0xf9c0) != 0) {
      (*(code *)puVar7)(0x18021e000);
      cVar10 = (*extraout_x11_04)();
      bVar8 = bVar8 | (cVar10 != '\0') << 2;
    }
    if (*(longlong *)(lVar22 + 0xf9c8) != 0) {
      (*(code *)puVar7)(0x18021e000);
      cVar10 = (*extraout_x11_05)();
      bVar8 = bVar8 | (cVar10 != '\0') << 3;
    }
    bVar6 = *(byte *)(lVar22 + 0xf68c);
    bVar4 = *(byte *)(param_1 + 0x765c);
    *(byte *)(param_1 + 0x765c) = bVar8;
    bVar9 = bVar8 != bVar4;
    *(byte *)(lVar22 + 0xf68c) = bVar9 | bVar6;
    if (param_3 != *(uint *)(lVar22 + 0xe5c)) {
      if (*(uint *)(lVar22 + 0xe5c) < 2) {
        uVar11 = 0xffffffff;
      }
      else {
        uVar11 = *(uint *)(lVar22 + 0xe58);
      }
      if (param_3 < 2) {
        uVar21 = 0xffffffff;
      }
      else {
        uVar21 = *(uint *)(lVar22 + 0xe58);
      }
      *(uint *)(lVar22 + 0xe5c) = param_3;
      uVar27 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(lVar22 + 0xf68c) = bVar6 | ((uVar27 & uVar11) != (uVar27 & uVar21) || bVar9);
    }
    if (lVar1 == 0) {
      cVar10 = '\0';
    }
    else {
      (*(code *)puVar7)(0x18021e000);
      cVar10 = (*extraout_x11_06)();
    }
    cVar5 = *(char *)(param_1 + 0x75a2);
    *(char *)(param_1 + 0x75a2) = cVar10;
    *(byte *)(lVar14 + 0x68b) = cVar10 != cVar5 | *(byte *)(lVar14 + 0x68b);
    if (lVar1 == 0) {
      *(undefined8 *)(lVar22 + 0xf9d0) = 0;
      *(undefined8 *)(param_1 + 0xfcb0) = 0;
    }
    else {
      iVar3 = *(int *)(lVar1 + 0x3c);
      lVar26 = local_d0[1];
      iVar12 = *(int *)((longlong)local_d0 + 0xc);
      if ((*(longlong *)(lVar22 + 0xf9d0) == 0) ||
         (bVar8 = 0,
         *(int *)(&DAT_1802270b0 + (ulonglong)*(uint *)(*(longlong *)(lVar22 + 0xf9d0) + 0x2c) * 4)
         != *(int *)(&DAT_1802270b0 + (ulonglong)*(uint *)(lVar1 + 0x2c) * 4))) {
        bVar8 = 1;
      }
      *(byte *)(lVar14 + 0x68d) = *(byte *)(lVar14 + 0x68d) | bVar8;
      *(longlong *)(lVar22 + 0xf9d0) = lVar1;
      *(undefined8 *)(param_1 + 0xfcb0) =
           *(undefined8 *)
            (*(longlong *)(lVar1 + 0x90) + (ulonglong)(uint)((int)lVar26 + iVar3 * iVar12) * 0x28 +
            8);
      *(int *)(local_e8 + 0x39f8) = (int)local_d0[1];
      *(undefined4 *)(local_e8 + 0x39fc) = *(undefined4 *)((longlong)local_d0 + 0xc);
    }
    if (lVar2 == 0) {
      lVar2 = lVar1;
    }
    if ((*(float *)(param_1 + 0x6930) != (float)*(uint *)(lVar2 + 0x24)) ||
       (*(float *)(param_1 + 0x6934) != (float)*(uint *)(lVar2 + 0x28))) {
      *(float *)(param_1 + 0x6930) = (float)*(uint *)(lVar2 + 0x24);
      *(float *)(param_1 + 0x6934) = (float)*(uint *)(lVar2 + 0x28);
      *(float *)(lVar22 + 0xed0) = (float)*(uint *)(lVar2 + 0x24);
      *(float *)(lVar22 + 0xed4) = (float)*(uint *)(lVar2 + 0x28);
      (*(code *)puVar7)(0x18021e000);
      uVar11 = (*extraout_x11_07)(lVar2,0);
      *(float *)(lVar22 + 0xf00) = (float)uVar11;
      (*(code *)puVar7)(0x18021e000);
      uVar11 = (*extraout_x11_08)(lVar2,0);
      *(float *)(lVar22 + 0xf04) = (float)uVar11;
      FUN_180164000(lVar22);
      *(undefined1 *)(lVar14 + 0x68e) = 1;
      *(undefined1 *)(lVar22 + 0xf691) = 1;
    }
    (*(code *)puVar7)(0x18021e000);
    iVar12 = (*extraout_x11_09)(lVar2,0);
    (*(code *)puVar7)(0x18021e000);
    uVar13 = (*extraout_x11_10)(lVar2,0);
    if ((iVar12 != *(int *)(param_1 + 0x7598)) || (bVar8 = 0, iVar12 != *(int *)(param_1 + 0x759c)))
    {
      bVar8 = 1;
    }
    *(undefined4 *)(lVar22 + 0x759c) = uVar13;
    *(int *)(param_1 + 0x7598) = iVar12;
    *(byte *)(param_1 + 0x7665) = *(byte *)(param_1 + 0x7665) | bVar8;
    *(byte *)(lVar14 + 0x6c1) = *(byte *)(lVar14 + 0x6c1) | bVar8;
    (*(code *)puVar7)(0x18021e000);
    (*extraout_x11_11)(lVar2,&local_e8,(longlong)&local_e8 + 4,&local_e0,&iStack_dc);
    if (((((int)local_e8 != *(int *)(param_1 + 0x69b0)) ||
         (local_e8._4_4_ != *(int *)(lVar22 + 0x69b4))) || (local_e0 != *(int *)(lVar22 + 0x69b8)))
       || (iStack_dc != *(int *)(lVar22 + 0x69bc))) {
      *(int *)(param_1 + 0x69b0) = (int)local_e8;
      *(int *)(lVar22 + 0x69b4) = local_e8._4_4_;
      *(int *)(lVar22 + 0x69b8) = local_e0;
      *(int *)(lVar22 + 0x69bc) = iStack_dc;
      *(undefined1 *)(lVar22 + 0xf691) = 1;
      *(int *)(param_1 + 0x6510) = (int)local_e8;
      *(int *)(param_1 + 0x6514) = local_e8._4_4_;
      *(int *)(param_1 + 0x6518) = local_e0;
      *(int *)(param_1 + 0x651c) = iStack_dc;
      *(undefined1 *)(lVar22 + 0xf6c3) = 1;
    }
    bVar8 = *(byte *)(lVar22 + 0xf691);
    if ((*(uint *)(lVar2 + 0x2c) < 0xe) &&
       ((((int)local_e8 != 0xff || (local_e8._4_4_ != 0xff)) ||
        ((local_e0 != 0xff || (iStack_dc != 0xff)))))) {
      cVar10 = '\x01';
    }
    else {
      cVar10 = '\0';
    }
    cVar5 = *(char *)(param_1 + 0x766f);
    *(char *)(param_1 + 0x766f) = cVar10;
    *(byte *)(lVar14 + 0x688) = cVar10 != cVar5 | *(byte *)(lVar14 + 0x688);
    uVar11 = *(uint *)(param_1 + 0x699c);
    uVar21 = (uint)(*(char *)(param_1 + 0x766e) == '\0' && cVar10 != '\0');
    *(uint *)(param_1 + 0x699c) = uVar21;
    *(byte *)(lVar22 + 0xf691) = uVar11 != uVar21 | bVar8;
    (*(code *)puVar7)(0x18021e000);
    fVar28 = (float)(*extraout_x11_12)(lVar2);
    (*(code *)puVar7)(0x18021e000);
    fVar29 = (float)(*extraout_x11_13)(lVar2);
    if ((fVar28 != *(float *)(param_1 + 0x6920)) || (fVar29 != *(float *)(param_1 + 0x6924))) {
      *(undefined4 *)(param_1 + 0x6928) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x692c) = 0x3f800000;
      *(float *)(param_1 + 0x6920) = 1.0 / fVar28;
      *(float *)(param_1 + 0x6924) = 1.0 / fVar29;
      *(undefined1 *)(lVar22 + 0xf6c3) = 1;
    }
  }
  *(undefined1 *)(lVar14 + 0x68a) = 1;
  return;
}

