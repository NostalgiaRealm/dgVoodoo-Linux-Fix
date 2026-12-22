/*
 * FUN_18003f254 at 18003f254
 * undefined FUN_18003f254(void)
 * Address ranges: 18003f254-18003fa13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f254(longlong param_1,ulonglong param_2,longlong param_3)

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
  uint in_w8;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong in_x9;
  byte *pbVar17;
  int in_w10;
  char *pcVar18;
  longlong in_x11;
  char *pcVar19;
  char *pcVar20;
  uint in_w13;
  int in_w14;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  longlong lVar24;
  char *pcVar25;
  longlong *plVar26;
  uint uStack0000000000000014;
  int iStack0000000000000018;
  int iStack0000000000000028;
  longlong lStack0000000000000030;
  longlong lStack0000000000000058;
  
  param_2 = param_2 & 0xffffffff;
  uStack0000000000000014 = in_w13;
  iStack0000000000000018 = in_w14;
  iStack0000000000000028 = in_w10;
  lStack0000000000000030 = in_x11;
  lStack0000000000000058 = in_x9;
  do {
    uVar15 = uStack0000000000000014;
    *(undefined4 *)(param_1 + param_3) = 0;
    if ((uint)param_2 < in_w8) {
      lVar16 = *(longlong *)(param_1 + 0xfa08) + param_2 * 0x18;
      plVar26 = (longlong *)(lVar16 + 8);
      pcVar25 = (char *)(lVar16 + 0x17);
      pcVar19 = (char *)(lVar16 + 0x10);
      pcVar20 = (char *)(lVar16 + 0x11);
      pcVar18 = (char *)(lVar16 + 0x16);
      pbVar17 = (byte *)(lVar16 + 0x12);
      pbVar22 = (byte *)(lVar16 + 0x13);
      pbVar21 = (byte *)(lVar16 + 0x14);
      pbVar23 = (byte *)(lVar16 + 0x15);
    }
    else {
      plVar26 = (longlong *)0x0;
      pcVar25 = &DAT_0000000f;
      pcVar19 = &DAT_00000008;
      pcVar20 = &DAT_00000009;
      pcVar18 = &DAT_0000000e;
      pbVar17 = &DAT_0000000a;
      pbVar22 = &DAT_0000000b;
      pbVar21 = &DAT_0000000c;
      pbVar23 = &DAT_0000000d;
    }
    if ((*pcVar25 != '\0') || (iStack0000000000000028 != 0)) {
      uVar14 = 0x80;
      if (*pcVar19 == '\0') {
        uVar14 = 0;
      }
      uVar14 = uVar14 | (uint)(*pcVar20 != '\0') << 6;
      if (uVar14 == 0) {
LAB_18003f70c:
        uVar14 = (uint)*pbVar17;
        if (*pcVar18 == '\0') {
          if (uVar14 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,uVar14 - 1,0,
                                       *(longlong *)(lVar16 + 0xb10),lVar16,4,
                                       *(undefined8 *)(lVar16 + 0xb78)),
               *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
              FUN_1800e3d38(lVar16,lVar24,uVar14 - 1,iVar12,4);
            }
          }
          bVar5 = *pbVar22;
          if (bVar5 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,bVar5 - 1,0,
                                       *(longlong *)(lVar16 + 0xb10),lVar16,4,
                                       *(undefined8 *)(lVar16 + 0xb78)),
               *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
              FUN_1800e3d38(lVar16,lVar24,bVar5 - 1,iVar12,4);
            }
          }
          bVar5 = *pbVar21;
          if (bVar5 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,bVar5 - 1,0,
                                       *(longlong *)(lVar16 + 0xb10),lVar16,4,
                                       *(undefined8 *)(lVar16 + 0xb78)),
               *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
              FUN_1800e3d38(lVar16,lVar24,bVar5 - 1,iVar12,4);
            }
          }
          bVar5 = *pbVar23;
          if (bVar5 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               (iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,bVar5 - 1,0,
                                       *(longlong *)(lVar16 + 0xb10),lVar16,4,
                                       *(undefined8 *)(lVar16 + 0xb78)),
               *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && iVar12 != 4)) {
              iVar13 = 4;
              goto LAB_18003f9e0;
            }
          }
        }
        else {
          if (uVar14 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               (uVar11 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,uVar14 - 1,0,
                                       *(longlong *)(lVar16 + 0xb10),lVar16,uStack0000000000000014,
                                       *(undefined8 *)(lVar16 + 0xb78)),
               *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && uVar11 != uVar15)) {
              if (uVar11 == 0) {
                uVar4 = 0;
                if ((uVar15 & 0xfffff33f) != 0) {
                  uVar4 = uVar15;
                }
                if (uVar4 == 0) goto LAB_18003f7a0;
              }
              FUN_1800e3d38(lVar16,lVar24,uVar14 - 1,uVar11,uStack0000000000000014);
            }
          }
LAB_18003f7a0:
          iVar13 = iStack0000000000000018;
          bVar5 = *pbVar22;
          if (bVar5 != 0) {
            lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
            if (((*(longlong *)(lVar16 + 0xb10) != 0) && (lVar24 = *plVar26, lVar24 != 0)) &&
               ((iVar12 = FUN_1800ed3e0(*(undefined8 *)(lVar16 + 0xb18),lVar24,bVar5 - 1,0,
                                        *(longlong *)(lVar16 + 0xb10),lVar16,iStack0000000000000018,
                                        *(undefined8 *)(lVar16 + 0xb78)),
                *(int *)(*(longlong *)(lVar16 + 0xb10) + 0x30) != 3 && (iVar12 != iVar13)))) {
LAB_18003f9e0:
              FUN_1800e3d38(lVar16,lVar24,bVar5 - 1,iVar12,iVar13);
            }
          }
        }
      }
      else {
        if (*(char *)(lStack0000000000000030 + 0x662) == '\0') {
          bVar10 = true;
        }
        else {
          bVar10 = *plVar26 == *(longlong *)(param_1 + 0xfe90);
        }
        if (!bVar10) goto LAB_18003f70c;
        uVar15 = (uint)*pbVar17;
        if (*pcVar18 == '\0') {
          if (uVar15 != 0) {
            if (*(int *)(param_1 + 0xf7dc) == 0) {
              lVar16 = thunk_FUN_1800ffaf8(0x80);
              if (lVar16 == 0) goto LAB_18003f4fc;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
            }
            puVar3 = (undefined4 *)
                     (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + param_3) * 8)
            ;
            *puVar3 = 4;
            puVar3[1] = uVar15 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
          }
LAB_18003f4fc:
          bVar5 = *pbVar22;
          if (bVar5 != 0) {
            iVar12 = *(int *)(param_1 + 0xf7dc);
            if (*(int *)(param_1 + param_3) == iVar12) {
              uVar15 = iVar12 << 1;
              if (iVar12 == 0) {
                uVar15 = 0x10;
              }
              lVar16 = CONCAT44(0,uVar15) << 3;
              auVar7._8_8_ = 0;
              auVar7._0_8_ = CONCAT44(0,uVar15);
              if (SUB168(auVar7 * ZEXT816(8),8) != 0) {
                lVar16 = -1;
              }
              lVar16 = thunk_FUN_1800ffaf8(lVar16);
              if (lVar16 == 0) goto LAB_18003f5a4;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
              *(uint *)(param_1 + 0xf7dc) = uVar15;
            }
            puVar3 = (undefined4 *)
                     (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + param_3) * 8)
            ;
            *puVar3 = 4;
            puVar3[1] = bVar5 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
          }
LAB_18003f5a4:
          bVar5 = *pbVar21;
          if (bVar5 != 0) {
            iVar12 = *(int *)(param_1 + 0xf7dc);
            if (*(int *)(param_1 + param_3) == iVar12) {
              uVar15 = iVar12 << 1;
              if (iVar12 == 0) {
                uVar15 = 0x10;
              }
              lVar16 = CONCAT44(0,uVar15) << 3;
              auVar8._8_8_ = 0;
              auVar8._0_8_ = CONCAT44(0,uVar15);
              if (SUB168(auVar8 * ZEXT816(8),8) != 0) {
                lVar16 = -1;
              }
              lVar16 = thunk_FUN_1800ffaf8(lVar16);
              if (lVar16 == 0) goto LAB_18003f648;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
              *(uint *)(param_1 + 0xf7dc) = uVar15;
            }
            puVar3 = (undefined4 *)
                     (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + param_3) * 8)
            ;
            *puVar3 = 4;
            puVar3[1] = bVar5 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
          }
LAB_18003f648:
          bVar5 = *pbVar23;
          uVar11 = uStack0000000000000014;
          if (bVar5 != 0) {
            iVar12 = *(int *)(param_1 + 0xf7dc);
            if (*(int *)(param_1 + param_3) == iVar12) {
              uVar15 = iVar12 << 1;
              if (iVar12 == 0) {
                uVar15 = 0x10;
              }
              lVar16 = CONCAT44(0,uVar15) << 3;
              auVar9._8_8_ = 0;
              auVar9._0_8_ = CONCAT44(0,uVar15);
              if (SUB168(auVar9 * ZEXT816(8),8) != 0) {
                lVar16 = -1;
              }
              lVar16 = thunk_FUN_1800ffaf8(lVar16);
              uVar11 = uStack0000000000000014;
              if (lVar16 == 0) goto LAB_18003f6e0;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
              *(uint *)(param_1 + 0xf7dc) = uVar15;
            }
            puVar3 = (undefined4 *)
                     (*(longlong *)(param_1 + 0xf7d0) + (ulonglong)*(uint *)(param_1 + param_3) * 8)
            ;
            *puVar3 = 4;
            puVar3[1] = bVar5 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
            uVar11 = uStack0000000000000014;
          }
        }
        else {
          uVar11 = 0;
          if (uStack0000000000000014 == 0x20) {
            uVar11 = uVar14;
          }
          uVar11 = uStack0000000000000014 | uVar11;
          if (*pbVar17 != 0) {
            if (*(int *)(param_1 + 0xf7dc) == 0) {
              lVar16 = thunk_FUN_1800ffaf8(0x80);
              if (lVar16 == 0) goto LAB_18003f3d8;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
              *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
            }
            puVar1 = (uint *)(*(longlong *)(param_1 + 0xf7d0) +
                             (ulonglong)*(uint *)(param_1 + param_3) * 8);
            *puVar1 = uVar11;
            puVar1[1] = uVar15 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
          }
LAB_18003f3d8:
          bVar5 = *pbVar22;
          if (bVar5 != 0) {
            iVar12 = *(int *)(param_1 + 0xf7dc);
            if (*(int *)(param_1 + param_3) == iVar12) {
              uVar15 = iVar12 << 1;
              if (iVar12 == 0) {
                uVar15 = 0x10;
              }
              lVar16 = CONCAT44(0,uVar15) << 3;
              auVar6._8_8_ = 0;
              auVar6._0_8_ = CONCAT44(0,uVar15);
              if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
                lVar16 = -1;
              }
              lVar16 = thunk_FUN_1800ffaf8(lVar16);
              if (lVar16 == 0) goto LAB_18003f6e0;
              thunk_FUN_1800013f0(lVar16,*(undefined8 *)(param_1 + 0xf7d0),
                                  (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
              thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7d0));
              *(longlong *)(param_1 + 0xf7d0) = lVar16;
              *(uint *)(param_1 + 0xf7dc) = uVar15;
            }
            piVar2 = (int *)(*(longlong *)(param_1 + 0xf7d0) +
                            (ulonglong)*(uint *)(param_1 + param_3) * 8);
            *piVar2 = iStack0000000000000018;
            piVar2[1] = bVar5 - 1;
            *(int *)(param_1 + param_3) = *(int *)(param_1 + param_3) + 1;
          }
        }
LAB_18003f6e0:
        uStack0000000000000014 = uVar11;
        FUN_1800e4a00(*(undefined8 *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),*plVar26);
      }
      *pcVar25 = '\0';
    }
    uVar15 = (uint)param_2 + 1;
    param_2 = (ulonglong)uVar15;
    in_w8 = *(uint *)(lStack0000000000000058 + 0x3a10);
    if (in_w8 <= uVar15) {
      *(undefined1 *)(param_1 + 0x1018b) = 0;
      return;
    }
  } while( true );
}

