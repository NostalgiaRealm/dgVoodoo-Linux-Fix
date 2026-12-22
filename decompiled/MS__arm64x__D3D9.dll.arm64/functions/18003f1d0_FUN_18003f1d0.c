/*
 * FUN_18003f1d0 at 18003f1d0
 * undefined FUN_18003f1d0(void)
 * Address ranges: 18003f1d0-18003f253
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f1d0(longlong param_1,byte param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  bool bVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  byte *pbVar16;
  char *pcVar17;
  char *pcVar18;
  int iVar19;
  char *pcVar20;
  uint uVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  longlong lVar25;
  char *pcVar26;
  longlong *plVar27;
  uint uStack_9c;
  
  if ((*(char *)(param_1 + 0x1018b) != '\0') || ((param_2 & 1) != 0)) {
    if ((*(int *)(param_1 + 0x7b0) == 0) || (*(int *)(param_1 + 0x7b4) == 0)) {
      uStack_9c = 0x20;
    }
    else {
      uStack_9c = 0x10;
    }
    lVar15 = 0xb8c;
    if (*(char *)(param_1 + 0x766b) == '\0') {
      lVar15 = 0x7bc;
    }
    iVar19 = 0x10;
    if (*(int *)(param_1 + lVar15) == 0) {
      iVar19 = 0x20;
    }
    uVar14 = *(uint *)(param_1 + 0xfa10);
    if (uVar14 != 0) {
      uVar21 = 0;
      do {
        *(undefined4 *)(param_1 + 0xf7d8) = 0;
        if (uVar21 < uVar14) {
          lVar15 = *(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar21 * 0x18;
          plVar27 = (longlong *)(lVar15 + 8);
          pcVar26 = (char *)(lVar15 + 0x17);
          pcVar18 = (char *)(lVar15 + 0x10);
          pcVar20 = (char *)(lVar15 + 0x11);
          pcVar17 = (char *)(lVar15 + 0x16);
          pbVar16 = (byte *)(lVar15 + 0x12);
          pbVar23 = (byte *)(lVar15 + 0x13);
          pbVar22 = (byte *)(lVar15 + 0x14);
          pbVar24 = (byte *)(lVar15 + 0x15);
        }
        else {
          plVar27 = (longlong *)0x0;
          pcVar26 = &DAT_0000000f;
          pcVar18 = &DAT_00000008;
          pcVar20 = &DAT_00000009;
          pcVar17 = &DAT_0000000e;
          pbVar16 = &DAT_0000000a;
          pbVar23 = &DAT_0000000b;
          pbVar22 = &DAT_0000000c;
          pbVar24 = &DAT_0000000d;
        }
        if ((*pcVar26 != '\0') || (param_2 != 0)) {
          uVar14 = 0x80;
          if (*pcVar18 == '\0') {
            uVar14 = 0;
          }
          uVar14 = uVar14 | (uint)(*pcVar20 != '\0') << 6;
          if (uVar14 == 0) {
LAB_18003f70c:
            uVar14 = (uint)*pbVar16;
            if (*pcVar17 == '\0') {
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,uVar14 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
                  FUN_1800e3d38(lVar15,lVar25,uVar14 - 1,iVar12,4);
                }
              }
              bVar5 = *pbVar23;
              if (bVar5 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,bVar5 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
                  FUN_1800e3d38(lVar15,lVar25,bVar5 - 1,iVar12,4);
                }
              }
              bVar5 = *pbVar22;
              if (bVar5 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,bVar5 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
                  FUN_1800e3d38(lVar15,lVar25,bVar5 - 1,iVar12,4);
                }
              }
              bVar5 = *pbVar24;
              if (bVar5 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,bVar5 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
                  iVar13 = 4;
                  goto LAB_18003f9e0;
                }
              }
            }
            else {
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   (uVar11 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,uVar14 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,uStack_9c,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && uVar11 != uStack_9c)) {
                  if (uVar11 == 0) {
                    uVar4 = 0;
                    if ((uStack_9c & 0xfffff33f) != 0) {
                      uVar4 = uStack_9c;
                    }
                    if (uVar4 == 0) goto LAB_18003f7a0;
                  }
                  FUN_1800e3d38(lVar15,lVar25,uVar14 - 1,uVar11,uStack_9c);
                }
              }
LAB_18003f7a0:
              bVar5 = *pbVar23;
              if (bVar5 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar25 = *plVar27, lVar25 != 0)) &&
                   ((iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar15 + 0xb18),lVar25,bVar5 - 1,0,
                                            *(longlong *)(lVar15 + 0xb10),lVar15,iVar19,
                                            *(undefined8 *)(lVar15 + 0xb78)),
                    *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 &&
                    (iVar13 = iVar19, iVar12 != iVar19)))) {
LAB_18003f9e0:
                  FUN_1800e3d38(lVar15,lVar25,bVar5 - 1,iVar12,iVar13);
                }
              }
            }
          }
          else {
            if (*(char *)(param_1 + 0x7662) == '\0') {
              bVar10 = true;
            }
            else {
              bVar10 = *plVar27 == *(longlong *)(param_1 + 0xfe90);
            }
            if (!bVar10) goto LAB_18003f70c;
            uVar11 = (uint)*pbVar16;
            if (*pcVar17 == '\0') {
              if (uVar11 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  lVar15 = thunk_FUN_1800ffaf8(0x80);
                  if (lVar15 == 0) goto LAB_18003f4fc;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                }
                puVar3 = (undefined4 *)
                         (*(longlong *)(param_1 + 0xf7d0) +
                         (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *puVar3 = 4;
                puVar3[1] = uVar11 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_18003f4fc:
              bVar5 = *pbVar23;
              if (bVar5 != 0) {
                iVar12 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar12) {
                  uVar14 = iVar12 << 1;
                  if (iVar12 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar7._8_8_ = 0;
                  auVar7._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = thunk_FUN_1800ffaf8(lVar15);
                  if (lVar15 == 0) goto LAB_18003f5a4;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                  *(uint *)(param_1 + 0xf7dc) = uVar14;
                }
                puVar3 = (undefined4 *)
                         (*(longlong *)(param_1 + 0xf7d0) +
                         (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *puVar3 = 4;
                puVar3[1] = bVar5 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_18003f5a4:
              bVar5 = *pbVar22;
              if (bVar5 != 0) {
                iVar12 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar12) {
                  uVar14 = iVar12 << 1;
                  if (iVar12 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar8._8_8_ = 0;
                  auVar8._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar8 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = thunk_FUN_1800ffaf8(lVar15);
                  if (lVar15 == 0) goto LAB_18003f648;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                  *(uint *)(param_1 + 0xf7dc) = uVar14;
                }
                puVar3 = (undefined4 *)
                         (*(longlong *)(param_1 + 0xf7d0) +
                         (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *puVar3 = 4;
                puVar3[1] = bVar5 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_18003f648:
              bVar5 = *pbVar24;
              if (bVar5 != 0) {
                iVar12 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar12) {
                  uVar14 = iVar12 << 1;
                  if (iVar12 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar9._8_8_ = 0;
                  auVar9._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar9 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = thunk_FUN_1800ffaf8(lVar15);
                  if (lVar15 == 0) goto LAB_18003f6e0;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                  *(uint *)(param_1 + 0xf7dc) = uVar14;
                }
                puVar3 = (undefined4 *)
                         (*(longlong *)(param_1 + 0xf7d0) +
                         (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *puVar3 = 4;
                puVar3[1] = bVar5 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
            }
            else {
              uVar4 = 0;
              if (uStack_9c == 0x20) {
                uVar4 = uVar14;
              }
              uStack_9c = uStack_9c | uVar4;
              if (*pbVar16 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  lVar15 = thunk_FUN_1800ffaf8(0x80);
                  if (lVar15 == 0) goto LAB_18003f3d8;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                  *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
                }
                puVar1 = (uint *)(*(longlong *)(param_1 + 0xf7d0) +
                                 (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *puVar1 = uStack_9c;
                puVar1[1] = uVar11 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_18003f3d8:
              bVar5 = *pbVar23;
              if (bVar5 != 0) {
                iVar12 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar12) {
                  uVar14 = iVar12 << 1;
                  if (iVar12 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = thunk_FUN_1800ffaf8(lVar15);
                  if (lVar15 == 0) goto LAB_18003f6e0;
                  thunk_FUN_1800013f0(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                      (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
                  *(longlong *)(param_1 + 0xf7d0) = lVar15;
                  *(uint *)(param_1 + 0xf7dc) = uVar14;
                }
                piVar2 = (int *)(*(longlong *)(param_1 + 0xf7d0) +
                                (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8);
                *piVar2 = iVar19;
                piVar2[1] = bVar5 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
            }
LAB_18003f6e0:
            FUN_1800e4a00(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),*plVar27);
          }
          *pcVar26 = '\0';
        }
        uVar21 = uVar21 + 1;
        uVar14 = *(uint *)(param_1 + 0xfa10);
      } while (uVar21 < uVar14);
    }
    *(undefined1 *)(param_1 + 0x1018b) = 0;
  }
  return;
}

