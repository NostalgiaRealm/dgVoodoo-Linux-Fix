/*
 * FUN_18002ce90 at 18002ce90
 * undefined FUN_18002ce90(void)
 * Address ranges: 18002ce90-18002dc03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ce90(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 uVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong *plVar28;
  longlong lVar29;
  longlong lVar30;
  longlong *plVar31;
  longlong lVar32;
  float fVar33;
  float fVar34;
  undefined8 local_110;
  int local_108;
  int iStack_104;
  uint local_100;
  uint uStack_fc;
  longlong *local_f8;
  longlong *local_f0 [5];
  longlong lStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong *plStack_a8;
  longlong local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong *local_78;
  longlong *plStack_70;
  uint local_68 [6];
  
  local_110 = param_1 + 0xc000;
  lVar17 = param_1 + 0xf000;
  local_f8 = param_5;
  FUN_18002a850(param_1,0,0,0);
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
    local_f0[0] = (longlong *)0x0;
    local_f0[1] = (longlong *)0x0;
    local_f0[2] = (longlong *)0x0;
    local_f0[3] = (longlong *)0x0;
    uVar15 = 0;
    if (param_2 != 0) {
      do {
        plVar12 = (longlong *)0x0;
        if (param_4[uVar15 * 2] != 0) {
          plVar12 = (longlong *)(param_4[uVar15 * 2] + -0xe0);
        }
        local_f0[uVar15] = plVar12;
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar9;
      } while (uVar9 < param_2);
    }
    plVar12 = (longlong *)0x0;
    if (*local_f8 != 0) {
      plVar12 = (longlong *)(*local_f8 + -0xe0);
    }
    lVar13 = param_1 + 0xf680;
    uVar15 = 0;
    lVar27 = param_1 + 64000;
    do {
      plVar14 = *(longlong **)(lVar27 + uVar15 * 8);
      uVar9 = (uint)uVar15;
      if ((plVar14 != (longlong *)0x0) &&
         (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
           ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
          (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
            ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))) ||
           (local_f0[3] == plVar14 || plVar12 == plVar14)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar9 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar9 >> 3)) | (byte)(1 << (ulonglong)(uVar9 & 7));
      }
      uVar18 = uVar9 + 1;
      plVar14 = *(longlong **)(lVar27 + (ulonglong)uVar18 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
           (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
            ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
             ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))))))) ||
          (local_f0[3] == plVar14 || plVar12 == plVar14)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar18 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar18 >> 3)) | (byte)(1 << (ulonglong)(uVar18 & 7));
      }
      uVar18 = uVar9 + 2;
      plVar14 = *(longlong **)(lVar27 + (ulonglong)uVar18 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         ((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
          (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
           (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
             ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))) ||
            (local_f0[3] == plVar14 || plVar12 == plVar14)))))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar18 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar18 >> 3)) | (byte)(1 << (ulonglong)(uVar18 & 7));
      }
      uVar18 = uVar9 + 3;
      plVar14 = *(longlong **)(lVar27 + (ulonglong)uVar18 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         ((((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
              (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
            ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
           ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
            ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))))) ||
          (local_f0[3] == plVar14 || plVar12 == plVar14)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar18 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar18 >> 3)) | (byte)(1 << (ulonglong)(uVar18 & 7));
      }
      uVar15 = (ulonglong)(uVar9 + 4);
    } while (uVar9 + 4 < 0x10);
    plVar14 = *(longlong **)(param_1 + 0xfc18);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))))))) ||
        (local_f0[3] == plVar14 || plVar12 == plVar14)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 1;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc20);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))))))) ||
        (local_f0[3] == plVar14 || plVar12 == plVar14)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 2;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc28);
    if ((plVar14 != (longlong *)0x0) &&
       ((((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
         (*(longlong **)(param_1 + 0xf9c8) == plVar14)) ||
        (((local_f0[1] == plVar14 || (local_f0[2] == plVar14)) ||
         (local_f0[3] == plVar14 || plVar12 == plVar14)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 4;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc30);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
         ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
        (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
          ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))) ||
         (local_f0[3] == plVar14 || plVar12 == plVar14)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 8;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc38);
    if ((plVar14 != (longlong *)0x0) &&
       ((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_f0[0] == plVar14)) ||
        (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_f0[1] == plVar14 || (local_f0[2] == plVar14)))) ||
          (local_f0[3] == plVar14 || plVar12 == plVar14)))))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 0x10;
    }
    uVar15 = 0;
    plVar14 = (longlong *)(param_1 + 0xf9b0);
    lVar13 = param_1 + 0x4000;
    lVar27 = param_1 + 0x8000;
    lVar29 = param_1 + 0x7000;
    plVar31 = local_f0[0];
    if (param_2 != 0) {
      local_78 = local_f0[0];
      plStack_70 = plVar12;
      lVar21 = param_1 + 0xf9d8;
      local_88 = param_1 + 0x7000;
      lStack_80 = param_1 + 0x4000;
      local_98 = lVar17;
      lStack_90 = param_1 + 0x8000;
      lVar20 = param_1 + 0xf9e8;
      lVar19 = param_1 + 0xfb00;
      lVar25 = param_1 + 0xfc68;
      plVar16 = plVar14;
      lVar26 = lVar21;
      plVar28 = plVar14;
      lVar30 = lVar20;
      lVar32 = lVar19;
      do {
        plVar12 = local_f0[uVar15];
        plVar14 = plVar16;
        if (plVar12 == (longlong *)0x0) {
          plVar16[uVar15] = 0;
          uVar22 = 0;
          *(undefined8 *)(lVar19 + uVar15 * 8) = 0;
          *(undefined4 *)(lVar21 + uVar15 * 4) = 0;
          *(undefined4 *)(lVar20 + uVar15 * 4) = 0;
          plVar12 = plVar16;
        }
        else {
          iVar10 = *(int *)((longlong)plVar12 + 0x3c);
          iVar2 = *(int *)((longlong)param_4 + uVar15 * 0x10 + 0xc);
          lVar17 = param_4[uVar15 * 2 + 1];
          *(byte *)(param_1 + 0xf68c) = plVar16[uVar15] == 0 | *(byte *)(param_1 + 0xf68c);
          plVar16[uVar15] = (longlong)plVar12;
          lVar17 = (ulonglong)(uint)((int)lVar17 + iVar10 * iVar2) * 0x28;
          *(undefined8 *)(lVar19 + uVar15 * 8) = *(undefined8 *)(lVar17 + plVar12[0x12]);
          *(int *)(lVar21 + uVar15 * 4) = (int)param_4[uVar15 * 2 + 1];
          *(undefined4 *)(lVar20 + uVar15 * 4) =
               *(undefined4 *)((longlong)param_4 + uVar15 * 0x10 + 0xc);
          if ((int)uVar15 == 0) {
            if ((*(longlong *)plVar12[0x12] != 0) && (((longlong *)plVar12[0x12])[2] == 0)) {
              uVar9 = *(uint *)((longlong)plVar12 + 0x34);
              uVar18 = *(uint *)((longlong)plVar12 + 0x3c);
              lVar13 = plVar12[0x10];
              if (uVar9 != 0) {
                local_b0 = lVar25;
                plStack_a8 = plVar16;
                local_c0 = lVar26;
                lStack_b8 = lVar30;
                uVar24 = 0;
                local_f0[4] = plVar28;
                lStack_c8 = lVar32;
                local_a0 = lVar17;
                uStack_fc = 0;
                local_100 = param_2;
                do {
                  uVar23 = 0;
                  if (uVar18 != 0) {
                    do {
                      lVar17 = (ulonglong)(uVar23 + uVar24 * uVar18) * 0x28;
                      plVar14 = *(longlong **)(plVar12[0x12] + lVar17);
                      if (plVar14 != (longlong *)0x0) {
                        (**(code **)(*plVar14 + 0x40))(plVar14,local_68);
                        if ((local_68[0] < 0x19) &&
                           ((0x1000800U >> (ulonglong)(local_68[0] & 0x1f) & 1) != 0)) {
                          if (local_68[0] != 0) {
LAB_18002d63c:
                            lVar27 = 0x80;
                            if (lVar13 == 0) {
                              lVar27 = 0x78;
                            }
                            (**(code **)(**(longlong **)plVar12[0xe] + 0x48))
                                      (*(longlong **)plVar12[0xe],
                                       *(undefined8 *)(lVar27 + (longlong)plVar12),local_68,
                                       lVar17 + plVar12[0x12] + 0x10);
                          }
                        }
                        else {
                          if (local_68[0] == 0x1c) {
                            local_68[0] = 0x1d;
                            goto LAB_18002d63c;
                          }
                          local_68[0] = 0;
                        }
                        puVar1 = (undefined8 *)(lVar17 + plVar12[0x12]);
                        if (puVar1[2] == 0) {
                          puVar1[2] = *puVar1;
                          (**(code **)(**(longlong **)(lVar17 + plVar12[0x12] + 0x10) + 8))();
                        }
                      }
                      uVar23 = uVar23 + 1;
                    } while (uVar23 < uVar18);
                  }
                  uVar24 = uVar24 + 1;
                } while (uVar24 < uVar9);
                uVar15 = (ulonglong)uStack_fc;
                lVar17 = local_a0;
                lVar25 = local_b0;
                lVar26 = local_c0;
                plVar16 = plStack_a8;
                plVar28 = local_f0[4];
                lVar30 = lStack_b8;
                lVar32 = lStack_c8;
                param_2 = local_100;
              }
            }
            uVar22 = *(undefined8 *)(lVar17 + plVar12[0x12] + 0x10);
            plVar12 = plVar28;
            lVar19 = lVar32;
            lVar20 = lVar30;
            lVar21 = lVar26;
            plVar14 = plVar16;
          }
          else {
            uVar22 = *(undefined8 *)(lVar19 + uVar15 * 8);
            plVar12 = plVar28;
            lVar19 = lVar32;
            lVar20 = lVar30;
            lVar21 = lVar26;
          }
        }
        lVar17 = uVar15 * 8;
        uVar9 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar9;
        *(undefined8 *)(lVar25 + lVar17) = uVar22;
        plVar16 = plVar12;
        lVar17 = local_98;
        lVar13 = lStack_80;
        lVar27 = lStack_90;
        lVar29 = local_88;
        plVar31 = local_78;
        plVar12 = plStack_70;
      } while (uVar9 < param_2);
    }
    if ((longlong *)*plVar14 == (longlong *)0x0) {
      bVar6 = false;
    }
    else {
      cVar8 = (**(code **)(*(longlong *)*plVar14 + 0x80))();
      bVar6 = cVar8 != '\0';
    }
    if (*(longlong **)(param_1 + 0xf9b8) != (longlong *)0x0) {
      cVar8 = (**(code **)(**(longlong **)(param_1 + 0xf9b8) + 0x80))();
      bVar6 = bVar6 | (cVar8 != '\0') << 1;
    }
    if (*(longlong **)(param_1 + 0xf9c0) != (longlong *)0x0) {
      cVar8 = (**(code **)(**(longlong **)(param_1 + 0xf9c0) + 0x80))();
      bVar6 = bVar6 | (cVar8 != '\0') << 2;
    }
    if ((*(longlong **)(param_1 + 0xf9c8) != (longlong *)0x0) &&
       (cVar8 = (**(code **)(**(longlong **)(param_1 + 0xf9c8) + 0x80))(), cVar8 != '\0')) {
      bVar6 = bVar6 | 8;
    }
    bVar3 = *(byte *)(lVar29 + 0x65c);
    *(byte *)(lVar29 + 0x65c) = bVar6;
    bVar5 = *(byte *)(param_1 + 0xf68c);
    bVar7 = bVar6 != bVar3;
    *(byte *)(param_1 + 0xf68c) = bVar7 | bVar5;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar9 = 0xffffffff;
      }
      else {
        uVar9 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar18 = 0xffffffff;
      }
      else {
        uVar18 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar24 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar5 | ((uVar24 & uVar9) != (uVar24 & uVar18) || bVar7);
    }
    if (plVar12 == (longlong *)0x0) {
      cVar8 = '\0';
    }
    else {
      cVar8 = (**(code **)(*plVar12 + 0x88))(plVar12);
    }
    cVar4 = *(char *)(lVar29 + 0x5a2);
    *(char *)(lVar29 + 0x5a2) = cVar8;
    *(byte *)(lVar17 + 0x68b) = cVar8 != cVar4 | *(byte *)(lVar17 + 0x68b);
    if (plVar12 == (longlong *)0x0) {
      *(undefined8 *)(lVar27 + 0x7cb0) = 0;
      *(undefined8 *)(param_1 + 0xf9d0) = 0;
    }
    else {
      iVar2 = *(int *)((longlong)plVar12 + 0x3c);
      lVar21 = local_f8[1];
      iVar10 = *(int *)((longlong)local_f8 + 0xc);
      if ((*(longlong *)(param_1 + 0xf9d0) == 0) ||
         (bVar6 = 0,
         *(int *)(&DAT_180231470 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4)
         != *(int *)(&DAT_180231470 + (ulonglong)*(uint *)((longlong)plVar12 + 0x2c) * 4))) {
        bVar6 = 1;
      }
      *(byte *)(lVar17 + 0x68d) = *(byte *)(lVar17 + 0x68d) | bVar6;
      *(longlong **)(param_1 + 0xf9d0) = plVar12;
      *(undefined8 *)(lVar27 + 0x7cb0) =
           *(undefined8 *)
            (plVar12[0x12] + (ulonglong)(uint)((int)lVar21 + iVar2 * iVar10) * 0x28 + 8);
      *(int *)(local_110 + 0x39f8) = (int)local_f8[1];
      *(undefined4 *)(local_110 + 0x39fc) = *(undefined4 *)((longlong)local_f8 + 0xc);
    }
    if (plVar31 == (longlong *)0x0) {
      plVar31 = plVar12;
    }
    if ((*(float *)(lVar13 + 0x2930) != (float)*(uint *)((longlong)plVar31 + 0x24)) ||
       (*(float *)(lVar13 + 0x2934) != (float)*(uint *)(plVar31 + 5))) {
      *(float *)(lVar13 + 0x2930) = (float)*(uint *)((longlong)plVar31 + 0x24);
      *(float *)(lVar13 + 0x2934) = (float)*(uint *)(plVar31 + 5);
      *(float *)(param_1 + 0xed0) = (float)*(uint *)((longlong)plVar31 + 0x24);
      *(float *)(param_1 + 0xed4) = (float)*(uint *)(plVar31 + 5);
      uVar9 = (**(code **)(*plVar31 + 0x40))(plVar31,0);
      *(float *)(param_1 + 0xf00) = (float)uVar9;
      uVar9 = (**(code **)(*plVar31 + 0x48))(plVar31,0);
      *(float *)(param_1 + 0xf04) = (float)uVar9;
      FUN_180054620(param_1);
      *(undefined1 *)(lVar17 + 0x68e) = 1;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    iVar10 = (**(code **)(*plVar31 + 0x40))(plVar31,0);
    uVar11 = (**(code **)(*plVar31 + 0x48))(plVar31,0);
    if ((iVar10 != *(int *)(lVar13 + 0x3598)) || (bVar6 = 0, iVar10 != *(int *)(lVar13 + 0x359c))) {
      bVar6 = 1;
    }
    *(byte *)(lVar29 + 0x665) = *(byte *)(lVar29 + 0x665) | bVar6;
    *(byte *)(lVar17 + 0x6c1) = *(byte *)(lVar17 + 0x6c1) | bVar6;
    *(int *)(lVar13 + 0x3598) = iVar10;
    *(undefined4 *)(lVar13 + 0x359c) = uVar11;
    (**(code **)(*plVar31 + 0x28))
              (plVar31,&local_110,(longlong)&local_110 + 4,&local_108,&iStack_104);
    if (((((int)local_110 != *(int *)(lVar13 + 0x29b0)) ||
         (local_110._4_4_ != *(int *)(param_1 + 0x69b4))) ||
        (local_108 != *(int *)(param_1 + 0x69b8))) || (iStack_104 != *(int *)(param_1 + 0x69bc))) {
      *(int *)(lVar13 + 0x29b0) = (int)local_110;
      *(int *)(param_1 + 0x69b4) = local_110._4_4_;
      *(int *)(param_1 + 0x69b8) = local_108;
      *(int *)(param_1 + 0x69bc) = iStack_104;
      *(undefined1 *)(param_1 + 0xf691) = 1;
      *(int *)(lVar13 + 0x2510) = (int)local_110;
      *(int *)(lVar13 + 0x2514) = local_110._4_4_;
      *(int *)(lVar13 + 0x2518) = local_108;
      *(int *)(lVar13 + 0x251c) = iStack_104;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
    }
    bVar6 = *(byte *)(param_1 + 0xf691);
    if ((*(uint *)((longlong)plVar31 + 0x2c) < 0xe) &&
       ((((int)local_110 != 0xff || (local_110._4_4_ != 0xff)) ||
        ((local_108 != 0xff || (iStack_104 != 0xff)))))) {
      cVar8 = '\x01';
    }
    else {
      cVar8 = '\0';
    }
    cVar4 = *(char *)(lVar29 + 0x66e);
    *(char *)(lVar29 + 0x66e) = cVar8;
    *(byte *)(lVar17 + 0x688) = cVar8 != cVar4 | *(byte *)(lVar17 + 0x688);
    uVar9 = *(uint *)(lVar13 + 0x299c);
    uVar18 = (uint)(*(char *)(lVar29 + 0x66d) == '\0' && cVar8 != '\0');
    *(uint *)(lVar13 + 0x299c) = uVar18;
    *(byte *)(param_1 + 0xf691) = uVar9 != uVar18 | bVar6;
    fVar33 = (float)(**(code **)(*plVar31 + 0x58))(plVar31);
    fVar34 = (float)(**(code **)(*plVar31 + 0x60))(plVar31);
    if ((fVar33 != *(float *)(lVar13 + 0x2920)) || (fVar34 != *(float *)(lVar13 + 0x2924))) {
      *(undefined4 *)(lVar13 + 0x2928) = 0x3f800000;
      *(undefined4 *)(lVar13 + 0x292c) = 0x3f800000;
      *(float *)(lVar13 + 0x2920) = 1.0 / fVar33;
      *(float *)(lVar13 + 0x2924) = 1.0 / fVar34;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
    }
  }
  *(undefined1 *)(lVar17 + 0x68a) = 1;
  return;
}

