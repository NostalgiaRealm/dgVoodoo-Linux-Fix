/*
 * FUN_1800313b0 at 1800313b0
 * undefined FUN_1800313b0(void)
 * Address ranges: 1800313b0-1800320db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800313b0(longlong param_1,uint param_2,uint param_3,longlong *param_4,longlong *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  longlong *plVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong *plVar27;
  longlong *plVar28;
  float fVar29;
  float fVar30;
  undefined8 local_120;
  int local_118;
  int iStack_114;
  uint local_110;
  uint uStack_10c;
  longlong *local_108;
  longlong *local_100 [4];
  longlong local_e0;
  longlong *plStack_d8;
  longlong local_d0;
  longlong lStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  longlong lStack_88;
  longlong *local_80;
  longlong *plStack_78;
  uint local_70 [8];
  
  local_120 = param_1 + 0xc000;
  lVar20 = param_1 + 0xf000;
  local_108 = param_5;
  FUN_18002eae0(param_1,0,0,0);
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
    local_100[0] = (longlong *)0x0;
    local_100[1] = (longlong *)0x0;
    local_100[2] = (longlong *)0x0;
    local_100[3] = (longlong *)0x0;
    uVar16 = 0;
    if (param_2 != 0) {
      do {
        plVar27 = (longlong *)0x0;
        if (param_4[uVar16 * 2] != 0) {
          plVar27 = (longlong *)(param_4[uVar16 * 2] + -0xe0);
        }
        local_100[uVar16] = plVar27;
        uVar10 = (int)uVar16 + 1;
        uVar16 = (ulonglong)uVar10;
      } while (uVar10 < param_2);
    }
    plVar27 = (longlong *)0x0;
    if (*local_108 != 0) {
      plVar27 = (longlong *)(*local_108 + -0xe0);
    }
    lVar13 = param_1 + 0xf680;
    uVar16 = 0;
    lVar26 = param_1 + 64000;
    do {
      plVar14 = *(longlong **)(lVar26 + uVar16 * 8);
      uVar10 = (uint)uVar16;
      if ((plVar14 != (longlong *)0x0) &&
         (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
           ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
          (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
            ((local_100[1] == plVar14 || (local_100[2] == plVar14)))) ||
           (local_100[3] == plVar14 || plVar27 == plVar14)))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar10 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar10 >> 3)) | (byte)(1 << (ulonglong)(uVar10 & 7));
      }
      uVar17 = uVar10 + 1;
      plVar14 = *(longlong **)(lVar26 + (ulonglong)uVar17 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
           (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
            ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
             ((local_100[1] == plVar14 || (local_100[2] == plVar14)))))))) ||
          (local_100[3] == plVar14 || plVar27 == plVar14)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar17 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar17 >> 3)) | (byte)(1 << (ulonglong)(uVar17 & 7));
      }
      uVar17 = uVar10 + 2;
      plVar14 = *(longlong **)(lVar26 + (ulonglong)uVar17 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         ((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
          (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
           (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
             ((local_100[1] == plVar14 || (local_100[2] == plVar14)))) ||
            (local_100[3] == plVar14 || plVar27 == plVar14)))))))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar17 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar17 >> 3)) | (byte)(1 << (ulonglong)(uVar17 & 7));
      }
      uVar17 = uVar10 + 3;
      plVar14 = *(longlong **)(lVar26 + (ulonglong)uVar17 * 8);
      if ((plVar14 != (longlong *)0x0) &&
         ((((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
              (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
            ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
             (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
           ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
            ((local_100[1] == plVar14 || (local_100[2] == plVar14)))))) ||
          (local_100[3] == plVar14 || plVar27 == plVar14)))) {
        *(undefined1 *)(param_1 + 0xf689) = 1;
        *(byte *)(lVar13 + ((int)uVar17 >> 3)) =
             *(byte *)(lVar13 + ((int)uVar17 >> 3)) | (byte)(1 << (ulonglong)(uVar17 & 7));
      }
      uVar16 = (ulonglong)(uVar10 + 4);
    } while (uVar10 + 4 < 0x10);
    plVar14 = *(longlong **)(param_1 + 0xfc18);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_100[1] == plVar14 || (local_100[2] == plVar14)))))))) ||
        (local_100[3] == plVar14 || plVar27 == plVar14)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 1;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc20);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_100[1] == plVar14 || (local_100[2] == plVar14)))))))) ||
        (local_100[3] == plVar14 || plVar27 == plVar14)))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 2;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc28);
    if ((plVar14 != (longlong *)0x0) &&
       ((((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
            (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
          ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
         (*(longlong **)(param_1 + 0xf9c8) == plVar14)) ||
        (((local_100[1] == plVar14 || (local_100[2] == plVar14)) ||
         (local_100[3] == plVar14 || plVar27 == plVar14)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 4;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc30);
    if ((plVar14 != (longlong *)0x0) &&
       (((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
           (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
         ((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9c0) == plVar14)))) ||
        (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
          ((local_100[1] == plVar14 || (local_100[2] == plVar14)))) ||
         (local_100[3] == plVar14 || plVar27 == plVar14)))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 8;
    }
    plVar14 = *(longlong **)(param_1 + 0xfc38);
    if ((plVar14 != (longlong *)0x0) &&
       ((((*(longlong **)(param_1 + 0xf9b0) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9d0) == plVar14)) || (local_100[0] == plVar14)) ||
        (((*(longlong **)(param_1 + 0xf9b8) == plVar14 ||
          (*(longlong **)(param_1 + 0xf9c0) == plVar14)) ||
         (((*(longlong **)(param_1 + 0xf9c8) == plVar14 ||
           ((local_100[1] == plVar14 || (local_100[2] == plVar14)))) ||
          (local_100[3] == plVar14 || plVar27 == plVar14)))))))) {
      *(undefined1 *)(param_1 + 0xf6c0) = 1;
      *(byte *)(param_1 + 0xf6b8) = *(byte *)(param_1 + 0xf6b8) | 0x10;
    }
    uVar10 = 0;
    plVar14 = (longlong *)(param_1 + 0xf9b0);
    lVar13 = param_1 + 0x4000;
    plVar28 = local_100[0];
    lVar26 = param_1 + 0x7000;
    lVar18 = param_1 + 0x8000;
    if (param_2 != 0) {
      local_80 = local_100[0];
      plStack_78 = plVar27;
      lVar19 = param_1 + 0xfb00;
      local_a0 = lVar20;
      lStack_98 = param_1 + 0x8000;
      local_90 = param_1 + 0x7000;
      lStack_88 = param_1 + 0x4000;
      lVar24 = param_1 + 0xf9d8;
      lVar23 = param_1 + 0xf9e8;
      lVar22 = param_1 + 0xfc68;
      lVar25 = 0;
      do {
        plVar27 = local_100[lVar25];
        if (plVar27 == (longlong *)0x0) {
          plVar14[lVar25] = 0;
          uVar21 = 0;
          *(undefined8 *)(lVar19 + lVar25 * 8) = 0;
          *(undefined4 *)(lVar24 + lVar25 * 4) = 0;
          lVar20 = lVar25 << 3;
          *(undefined4 *)(lVar23 + lVar25 * 4) = 0;
          lVar13 = lVar22;
        }
        else {
          iVar1 = *(int *)((longlong)plVar27 + 0x3c);
          lVar20 = param_4[lVar25 * 2 + 1];
          iVar11 = *(int *)((longlong)param_4 + lVar25 * 0x10 + 0xc);
          *(byte *)(param_1 + 0xf68c) = plVar14[lVar25] == 0 | *(byte *)(param_1 + 0xf68c);
          lVar20 = (ulonglong)(uint)((int)lVar20 + iVar1 * iVar11) * 0x28;
          plVar14[lVar25] = (longlong)plVar27;
          *(undefined8 *)(lVar19 + lVar25 * 8) = *(undefined8 *)(lVar20 + plVar27[0x12]);
          *(int *)(lVar24 + lVar25 * 4) = (int)param_4[lVar25 * 2 + 1];
          *(undefined4 *)(lVar23 + lVar25 * 4) =
               *(undefined4 *)((longlong)param_4 + lVar25 * 0x10 + 0xc);
          if (uVar10 == 0) {
            if ((*(longlong *)plVar27[0x12] != 0) && (((longlong *)plVar27[0x12])[2] == 0)) {
              uVar2 = *(uint *)((longlong)plVar27 + 0x34);
              uVar17 = 0;
              uVar3 = *(uint *)((longlong)plVar27 + 0x3c);
              lVar13 = plVar27[0x10];
              if (uVar2 != 0) {
                local_e0 = param_1;
                plStack_d8 = plVar14;
                local_b0 = lVar25;
                lStack_a8 = lVar20;
                local_c0 = lVar23;
                lStack_b8 = lVar22;
                local_d0 = lVar19;
                lStack_c8 = lVar24;
                local_110 = param_2;
                uStack_10c = uVar10;
                do {
                  uVar10 = 0;
                  if (uVar3 != 0) {
                    do {
                      lVar26 = (ulonglong)(uVar10 + uVar17 * uVar3) * 0x28;
                      lVar20 = lVar26 + 0x10;
                      plVar14 = *(longlong **)(plVar27[0x12] + lVar26);
                      if (plVar14 != (longlong *)0x0) {
                        (**(code **)(*plVar14 + 0x40))(plVar14,local_70);
                        if ((0x18 < local_70[0]) ||
                           ((0x1000800U >> (ulonglong)(local_70[0] & 0x1f) & 1) == 0)) {
                          uVar15 = 0x1d;
                          if (local_70[0] != 0x1c) {
                            uVar15 = 0;
                          }
                          local_70[0] = uVar15;
                        }
                        if (local_70[0] != 0) {
                          lVar18 = 0x80;
                          if (lVar13 == 0) {
                            lVar18 = 0x78;
                          }
                          (**(code **)(**(longlong **)plVar27[0xe] + 0x48))
                                    (*(longlong **)plVar27[0xe],
                                     *(undefined8 *)(lVar18 + (longlong)plVar27),local_70,
                                     lVar26 + plVar27[0x12] + 0x10);
                        }
                        lVar18 = plVar27[0x12];
                        if (*(longlong *)(lVar20 + lVar18) == 0) {
                          *(undefined8 *)(lVar20 + lVar18) = *(undefined8 *)(lVar26 + lVar18);
                          (**(code **)(**(longlong **)(lVar20 + plVar27[0x12]) + 8))();
                        }
                      }
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar3);
                  }
                  uVar17 = uVar17 + 1;
                  lVar19 = local_d0;
                  lVar20 = lStack_a8;
                  lVar22 = lStack_b8;
                  lVar23 = local_c0;
                  lVar24 = lStack_c8;
                  param_1 = local_e0;
                  lVar25 = local_b0;
                  plVar14 = plStack_d8;
                  param_2 = local_110;
                  uVar10 = uStack_10c;
                } while (uVar17 < uVar2);
              }
            }
            uVar21 = *(undefined8 *)(lVar20 + plVar27[0x12] + 0x10);
            lVar20 = lVar22;
            lVar13 = lVar25 << 3;
          }
          else {
            uVar21 = *(undefined8 *)(lVar19 + lVar25 * 8);
            lVar20 = lVar22;
            lVar13 = lVar25 << 3;
          }
        }
        uVar10 = uVar10 + 1;
        *(undefined8 *)(lVar13 + lVar20) = uVar21;
        lVar25 = lVar25 + 1;
        lVar20 = local_a0;
        lVar13 = lStack_88;
        plVar27 = plStack_78;
        plVar28 = local_80;
        lVar26 = local_90;
        lVar18 = lStack_98;
      } while (uVar10 < param_2);
    }
    if ((longlong *)*plVar14 == (longlong *)0x0) {
      bVar7 = false;
    }
    else {
      cVar9 = (**(code **)(*(longlong *)*plVar14 + 0x80))();
      bVar7 = cVar9 != '\0';
    }
    if (*(longlong **)(param_1 + 0xf9b8) != (longlong *)0x0) {
      cVar9 = (**(code **)(**(longlong **)(param_1 + 0xf9b8) + 0x80))();
      bVar7 = bVar7 | (cVar9 != '\0') << 1;
    }
    if (*(longlong **)(param_1 + 0xf9c0) != (longlong *)0x0) {
      cVar9 = (**(code **)(**(longlong **)(param_1 + 0xf9c0) + 0x80))();
      bVar7 = bVar7 | (cVar9 != '\0') << 2;
    }
    if (*(longlong **)(param_1 + 0xf9c8) != (longlong *)0x0) {
      cVar9 = (**(code **)(**(longlong **)(param_1 + 0xf9c8) + 0x80))();
      bVar7 = bVar7 | (cVar9 != '\0') << 3;
    }
    bVar4 = *(byte *)(lVar26 + 0x65c);
    *(byte *)(lVar26 + 0x65c) = bVar7;
    bVar6 = *(byte *)(param_1 + 0xf68c);
    bVar8 = bVar7 != bVar4;
    *(byte *)(param_1 + 0xf68c) = bVar8 | bVar6;
    if (param_3 != *(uint *)(param_1 + 0xe5c)) {
      if (*(uint *)(param_1 + 0xe5c) < 2) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = *(uint *)(param_1 + 0xe58);
      }
      if (param_3 < 2) {
        uVar17 = 0xffffffff;
      }
      else {
        uVar17 = *(uint *)(param_1 + 0xe58);
      }
      *(uint *)(param_1 + 0xe5c) = param_3;
      uVar2 = (1 << (ulonglong)(param_3 & 0x1f)) - 1;
      *(byte *)(param_1 + 0xf68c) = bVar6 | ((uVar2 & uVar10) != (uVar2 & uVar17) || bVar8);
    }
    if (plVar27 == (longlong *)0x0) {
      cVar9 = '\0';
    }
    else {
      cVar9 = (**(code **)(*plVar27 + 0x88))(plVar27);
    }
    cVar5 = *(char *)(lVar26 + 0x5a2);
    *(char *)(lVar26 + 0x5a2) = cVar9;
    *(byte *)(lVar20 + 0x68b) = cVar9 != cVar5 | *(byte *)(lVar20 + 0x68b);
    if (plVar27 == (longlong *)0x0) {
      *(undefined8 *)(lVar18 + 0x7cb0) = 0;
      *(undefined8 *)(param_1 + 0xf9d0) = 0;
    }
    else {
      iVar1 = *(int *)((longlong)plVar27 + 0x3c);
      lVar25 = local_108[1];
      iVar11 = *(int *)((longlong)local_108 + 0xc);
      if ((*(longlong *)(param_1 + 0xf9d0) == 0) ||
         (bVar7 = 0,
         *(int *)(&DAT_18022a270 + (ulonglong)*(uint *)(*(longlong *)(param_1 + 0xf9d0) + 0x2c) * 4)
         != *(int *)(&DAT_18022a270 + (ulonglong)*(uint *)((longlong)plVar27 + 0x2c) * 4))) {
        bVar7 = 1;
      }
      *(byte *)(lVar20 + 0x68d) = *(byte *)(lVar20 + 0x68d) | bVar7;
      *(longlong **)(param_1 + 0xf9d0) = plVar27;
      *(undefined8 *)(lVar18 + 0x7cb0) =
           *(undefined8 *)
            (plVar27[0x12] + (ulonglong)(uint)((int)lVar25 + iVar1 * iVar11) * 0x28 + 8);
      *(int *)(local_120 + 0x39f8) = (int)local_108[1];
      *(undefined4 *)(local_120 + 0x39fc) = *(undefined4 *)((longlong)local_108 + 0xc);
    }
    if (plVar28 == (longlong *)0x0) {
      plVar28 = plVar27;
    }
    if ((*(float *)(lVar13 + 0x2930) != (float)*(uint *)((longlong)plVar28 + 0x24)) ||
       (*(float *)(lVar13 + 0x2934) != (float)*(uint *)(plVar28 + 5))) {
      *(float *)(lVar13 + 0x2930) = (float)*(uint *)((longlong)plVar28 + 0x24);
      *(float *)(lVar13 + 0x2934) = (float)*(uint *)(plVar28 + 5);
      *(float *)(param_1 + 0xed0) = (float)*(uint *)((longlong)plVar28 + 0x24);
      *(float *)(param_1 + 0xed4) = (float)*(uint *)(plVar28 + 5);
      uVar10 = (**(code **)(*plVar28 + 0x40))(plVar28,0);
      *(float *)(param_1 + 0xf00) = (float)uVar10;
      uVar10 = (**(code **)(*plVar28 + 0x48))(plVar28,0);
      *(float *)(param_1 + 0xf04) = (float)uVar10;
      FUN_180056530(param_1);
      *(undefined1 *)(lVar20 + 0x68e) = 1;
      *(undefined1 *)(param_1 + 0xf691) = 1;
    }
    iVar11 = (**(code **)(*plVar28 + 0x40))(plVar28,0);
    uVar12 = (**(code **)(*plVar28 + 0x48))(plVar28,0);
    if ((iVar11 != *(int *)(lVar13 + 0x3598)) || (bVar7 = 0, iVar11 != *(int *)(lVar13 + 0x359c))) {
      bVar7 = 1;
    }
    bVar4 = *(byte *)(lVar26 + 0x665);
    *(undefined4 *)(param_1 + 0x759c) = uVar12;
    *(int *)(lVar13 + 0x3598) = iVar11;
    *(byte *)(lVar26 + 0x665) = bVar4 | bVar7;
    *(byte *)(lVar20 + 0x6c1) = *(byte *)(lVar20 + 0x6c1) | bVar7;
    (**(code **)(*plVar28 + 0x28))
              (plVar28,&local_120,(longlong)&local_120 + 4,&local_118,&iStack_114);
    if (((((int)local_120 != *(int *)(lVar13 + 0x29b0)) ||
         (local_120._4_4_ != *(int *)(param_1 + 0x69b4))) ||
        (local_118 != *(int *)(param_1 + 0x69b8))) || (iStack_114 != *(int *)(param_1 + 0x69bc))) {
      *(int *)(lVar13 + 0x29b0) = (int)local_120;
      *(int *)(param_1 + 0x69b4) = local_120._4_4_;
      *(int *)(param_1 + 0x69b8) = local_118;
      *(int *)(param_1 + 0x69bc) = iStack_114;
      *(undefined1 *)(param_1 + 0xf691) = 1;
      *(int *)(lVar13 + 0x2510) = (int)local_120;
      *(int *)(lVar13 + 0x2514) = local_120._4_4_;
      *(int *)(lVar13 + 0x2518) = local_118;
      *(int *)(lVar13 + 0x251c) = iStack_114;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
    }
    bVar7 = *(byte *)(param_1 + 0xf691);
    if ((*(uint *)((longlong)plVar28 + 0x2c) < 0xe) &&
       ((((int)local_120 != 0xff || (local_120._4_4_ != 0xff)) ||
        ((local_118 != 0xff || (iStack_114 != 0xff)))))) {
      cVar9 = '\x01';
    }
    else {
      cVar9 = '\0';
    }
    cVar5 = *(char *)(lVar26 + 0x66f);
    *(char *)(lVar26 + 0x66f) = cVar9;
    *(byte *)(lVar20 + 0x688) = cVar9 != cVar5 | *(byte *)(lVar20 + 0x688);
    uVar10 = *(uint *)(lVar13 + 0x299c);
    uVar17 = (uint)(*(char *)(lVar26 + 0x66e) == '\0' && cVar9 != '\0');
    *(uint *)(lVar13 + 0x299c) = uVar17;
    *(byte *)(param_1 + 0xf691) = uVar10 != uVar17 | bVar7;
    fVar29 = (float)(**(code **)(*plVar28 + 0x58))(plVar28);
    fVar30 = (float)(**(code **)(*plVar28 + 0x60))(plVar28);
    if ((fVar29 != *(float *)(lVar13 + 0x2920)) || (fVar30 != *(float *)(lVar13 + 0x2924))) {
      *(undefined4 *)(lVar13 + 0x2928) = 0x3f800000;
      *(undefined4 *)(lVar13 + 0x292c) = 0x3f800000;
      *(float *)(lVar13 + 0x2920) = 1.0 / fVar29;
      *(float *)(lVar13 + 0x2924) = 1.0 / fVar30;
      *(undefined1 *)(param_1 + 0xf6c3) = 1;
    }
  }
  *(undefined1 *)(lVar20 + 0x68a) = 1;
  return;
}

