/*
 * FUN_18014b1f0 at 18014b1f0
 * undefined FUN_18014b1f0(void)
 * Address ranges: 18014b1f0-18014b3bb;18014b3d8-18014b467;18014b484-18014b4fb;18014b518-18014b5a7;18014b5c4-18014b653;18014b670-18014b6ff;18014b71c-18014ba9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014b1f0(longlong param_1,byte param_2)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  byte bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  bool bVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  char *pcVar19;
  byte *pbVar20;
  char *pcVar21;
  char *pcVar22;
  byte *pbVar23;
  uint uVar24;
  char *pcVar25;
  longlong *plVar26;
  uint local_ac;
  
  if ((*(char *)(param_1 + 0x1018b) != '\0') || ((param_2 & 1) != 0)) {
    if ((*(int *)(param_1 + 0x7b0) == 0) || (*(int *)(param_1 + 0x7b4) == 0)) {
      local_ac = 0x20;
    }
    else {
      local_ac = 0x10;
    }
    uVar24 = 0;
    lVar15 = 0xb8c;
    if (*(char *)(param_1 + 0x766b) == '\0') {
      lVar15 = 0x7bc;
    }
    iVar3 = *(int *)(param_1 + lVar15);
    uVar14 = *(uint *)(param_1 + 0xfa10);
    iVar17 = 0x10;
    if (iVar3 == 0) {
      iVar17 = 0x20;
    }
    if (uVar14 != 0) {
      do {
        *(undefined4 *)(param_1 + 0xf7d8) = 0;
        if (uVar24 < uVar14) {
          lVar15 = *(longlong *)(param_1 + 0xfa08) + (ulonglong)uVar24 * 0x18;
          plVar26 = (longlong *)(lVar15 + 8);
          pcVar25 = (char *)(lVar15 + 0x17);
          pcVar22 = (char *)(lVar15 + 0x10);
          pcVar21 = (char *)(lVar15 + 0x11);
          pcVar19 = (char *)(lVar15 + 0x16);
          pbVar18 = (byte *)(lVar15 + 0x12);
          pbVar23 = (byte *)(lVar15 + 0x13);
          pbVar20 = (byte *)(lVar15 + 0x14);
          pbVar16 = (byte *)(lVar15 + 0x15);
        }
        else {
          plVar26 = (longlong *)0x0;
          pcVar25 = &DAT_0000000f;
          pcVar22 = &DAT_00000008;
          pcVar21 = &DAT_00000009;
          pcVar19 = &DAT_0000000e;
          pbVar18 = &DAT_0000000a;
          pbVar23 = &DAT_0000000b;
          pbVar20 = &DAT_0000000c;
          pbVar16 = &DAT_0000000d;
        }
        if ((*pcVar25 != '\0') || (param_2 != 0)) {
          uVar14 = 0x80;
          if (*pcVar22 == '\0') {
            uVar14 = 0;
          }
          uVar14 = uVar14 | (uint)(*pcVar21 != '\0') << 6;
          if (uVar14 == 0) {
LAB_18014b76c:
            uVar14 = (uint)*pbVar18;
            if (*pcVar19 == '\0') {
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   (iVar11 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,uVar14 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar11 != 4)) {
                  FUN_1801ff808(lVar15,lVar12,uVar14 - 1,iVar11,4);
                }
              }
              bVar4 = *pbVar23;
              if (bVar4 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   (iVar11 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,bVar4 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar11 != 4)) {
                  FUN_1801ff808(lVar15,lVar12,bVar4 - 1,iVar11,4);
                }
              }
              bVar4 = *pbVar20;
              if (bVar4 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   (iVar11 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,bVar4 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar11 != 4)) {
                  FUN_1801ff808(lVar15,lVar12,bVar4 - 1,iVar11,4);
                }
              }
              uVar14 = (uint)*pbVar16;
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   (iVar11 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,*pbVar16 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,4,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && iVar11 != 4)) {
                  iVar13 = 4;
                  goto LAB_18014ba50;
                }
              }
            }
            else {
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   (uVar10 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,uVar14 - 1,0,
                                           *(longlong *)(lVar15 + 0xb10),lVar15,local_ac,
                                           *(undefined8 *)(lVar15 + 0xb78)),
                   *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 && uVar10 != local_ac)) {
                  if (uVar10 == 0) {
                    uVar1 = 0;
                    if ((local_ac & 0xfffff33f) != 0) {
                      uVar1 = local_ac;
                    }
                    if (uVar1 == 0) goto LAB_18014b80c;
                  }
                  FUN_1801ff808(lVar15,lVar12,uVar14 - 1,uVar10,local_ac);
                }
              }
LAB_18014b80c:
              uVar14 = (uint)*pbVar23;
              if (uVar14 != 0) {
                lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if (((*(longlong *)(lVar15 + 0xb10) != 0) && (lVar12 = *plVar26, lVar12 != 0)) &&
                   ((iVar11 = FUN_1802067e0(*(undefined8 *)(lVar15 + 0xb18),lVar12,*pbVar23 - 1,0,
                                            *(longlong *)(lVar15 + 0xb10),lVar15,iVar17,
                                            *(undefined8 *)(lVar15 + 0xb78)),
                    *(int *)(*(longlong *)(lVar15 + 0xb10) + 0x30) != 3 &&
                    (iVar13 = iVar17, iVar11 != iVar17)))) {
LAB_18014ba50:
                  FUN_1801ff808(lVar15,lVar12,uVar14 - 1,iVar11,iVar13);
                }
              }
            }
          }
          else {
            if (*(char *)(param_1 + 0x7662) == '\0') {
              bVar9 = true;
            }
            else {
              bVar9 = *plVar26 == *(longlong *)(param_1 + 0xfe90);
            }
            if (!bVar9) goto LAB_18014b76c;
            uVar10 = (uint)*pbVar18;
            if (*pcVar19 == '\0') {
              if (uVar10 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  lVar15 = FUN_18021c090(0x80);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       (ulonglong)(uVar10 - 1) << 0x20 | 4;
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
              if (*pbVar23 != 0) {
                iVar11 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar11) {
                  uVar14 = iVar11 << 1;
                  if (iVar11 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar6._8_8_ = 0;
                  auVar6._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = FUN_18021c090(lVar15);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       (ulonglong)(*pbVar23 - 1) << 0x20 | 4;
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
              if (*pbVar20 != 0) {
                iVar11 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar11) {
                  uVar14 = iVar11 << 1;
                  if (iVar11 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar7._8_8_ = 0;
                  auVar7._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = FUN_18021c090(lVar15);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       (ulonglong)(*pbVar20 - 1) << 0x20 | 4;
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
              if (*pbVar16 != 0) {
                iVar11 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar11) {
                  uVar14 = iVar11 << 1;
                  if (iVar11 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar8._8_8_ = 0;
                  auVar8._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar8 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = FUN_18021c090(lVar15);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       (ulonglong)(*pbVar16 - 1) << 0x20 | 4;
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
            }
            else {
              uVar1 = 0;
              if (local_ac == 0x20) {
                uVar1 = uVar14;
              }
              local_ac = local_ac | uVar1;
              if (*pbVar18 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  lVar15 = FUN_18021c090(0x80);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       CONCAT44(uVar10 - 1,local_ac);
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
              if (*pbVar23 != 0) {
                iVar11 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar11) {
                  uVar14 = iVar11 << 1;
                  if (iVar11 == 0) {
                    uVar14 = 0x10;
                  }
                  lVar15 = CONCAT44(0,uVar14) << 3;
                  auVar5._8_8_ = 0;
                  auVar5._0_8_ = CONCAT44(0,uVar14);
                  if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
                    lVar15 = -1;
                  }
                  lVar15 = FUN_18021c090(lVar15);
                  if (lVar15 != 0) {
                    /* WARNING: Subroutine does not return */
                    thunk_FUN_180101c48(lVar15,*(undefined8 *)(param_1 + 0xf7d0),
                                        (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  }
                }
                else {
                  uVar2 = 0x10;
                  if (iVar3 == 0) {
                    uVar2 = 0x20;
                  }
                  *(ulonglong *)
                   (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + 0xf7d8) * 8) =
                       uVar2 | (ulonglong)(*pbVar23 - 1) << 0x20;
                  *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
                }
              }
            }
            FUN_1802006e0(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),*plVar26);
          }
          *pcVar25 = '\0';
        }
        uVar24 = uVar24 + 1;
        uVar14 = *(uint *)(param_1 + 0xfa10);
      } while (uVar24 < uVar14);
    }
    *(undefined1 *)(param_1 + 0x1018b) = 0;
  }
  return;
}

