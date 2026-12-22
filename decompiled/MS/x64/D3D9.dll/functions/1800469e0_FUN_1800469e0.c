/*
 * FUN_1800469e0 at 1800469e0
 * undefined __fastcall FUN_1800469e0(longlong param_1, char param_2)
 * Address ranges: 1800469e0-1800472d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800469e0(longlong param_1,char param_2)

{
  longlong *plVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *pcVar11;
  longlong *plVar12;
  char *pcVar13;
  char *pcVar14;
  ulonglong *puVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  uint local_res8;
  uint local_res18;
  int iVar20;
  byte *local_60;
  
  if ((*(char *)(param_1 + 0x1018b) != '\0') || (param_2 != '\0')) {
    if ((*(int *)(param_1 + 0x7b0) == 0) || (local_res8 = 0x10, *(int *)(param_1 + 0x7b4) == 0)) {
      local_res8 = 0x20;
    }
    lVar5 = 0xb8c;
    if (*(char *)(param_1 + 0x766b) == '\0') {
      lVar5 = 0x7bc;
    }
    uVar17 = *(uint *)(param_1 + 0xfa10);
    iVar16 = 0x20;
    if (*(int *)(param_1 + lVar5) != 0) {
      iVar16 = 0x10;
    }
    local_res18 = 0;
    if (uVar17 != 0) {
      plVar1 = (longlong *)(param_1 + 0xf7d0);
      do {
        uVar9 = (ulonglong)local_res18;
        *(undefined4 *)(param_1 + 0xf7d8) = 0;
        if (local_res18 < uVar17) {
          lVar5 = *(longlong *)(param_1 + 0xfa08);
          local_60 = (byte *)(lVar5 + uVar9 * 0x18 + 0x15);
          puVar15 = (ulonglong *)(lVar5 + 8 + uVar9 * 0x18);
          pcVar10 = (char *)(lVar5 + 0x17 + uVar9 * 0x18);
          pcVar13 = (char *)(lVar5 + 0x10 + uVar9 * 0x18);
          pcVar14 = (char *)(lVar5 + 0x11 + uVar9 * 0x18);
          pcVar11 = (char *)(lVar5 + 0x16 + uVar9 * 0x18);
          pbVar7 = (byte *)(lVar5 + 0x12 + uVar9 * 0x18);
          pbVar19 = (byte *)(lVar5 + 0x13 + uVar9 * 0x18);
          pbVar18 = (byte *)(lVar5 + 0x14 + uVar9 * 0x18);
        }
        else {
          puVar15 = (ulonglong *)0x0;
          local_60 = &DAT_0000000d;
          pcVar10 = &DAT_0000000f;
          pbVar7 = &DAT_0000000a;
          pcVar13 = &DAT_00000008;
          pcVar14 = &DAT_00000009;
          pcVar11 = &DAT_0000000e;
          pbVar19 = &DAT_0000000b;
          pbVar18 = &DAT_0000000c;
        }
        if ((*pcVar10 != '\0') || (param_2 != '\0')) {
          uVar17 = -(uint)(*pcVar13 != '\0') & 0x80 | -(uint)(*pcVar14 != '\0') & 0x40;
          if ((uVar17 == 0) ||
             ((*(char *)(param_1 + 0x7662) != '\0' && (*puVar15 != *(ulonglong *)(param_1 + 0xfe90))
              ))) {
            bVar2 = *pbVar7;
            if (*pcVar11 == '\0') {
              if (bVar2 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) &&
                    (iVar4 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,
                                           (ulonglong)(bVar2 - 1),0,*(longlong *)(lVar5 + 0xb10),
                                           lVar5,4,*(longlong *)(lVar5 + 0xb78)),
                    *(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3)) && (iVar4 != 4)) {
                  FUN_1800e07dc(lVar5,uVar9,bVar2 - 1,iVar4,4);
                }
              }
              bVar2 = *pbVar19;
              if (bVar2 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) {
                  iVar4 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,(ulonglong)(bVar2 - 1),0
                                        ,*(longlong *)(lVar5 + 0xb10),lVar5,4,
                                        *(longlong *)(lVar5 + 0xb78));
                  if ((*(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3) && (iVar4 != 4)) {
                    FUN_1800e07dc(lVar5,uVar9,bVar2 - 1,iVar4,4);
                  }
                }
              }
              bVar2 = *pbVar18;
              if (bVar2 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) {
                  iVar4 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,(ulonglong)(bVar2 - 1),0
                                        ,*(longlong *)(lVar5 + 0xb10),lVar5,4,
                                        *(longlong *)(lVar5 + 0xb78));
                  if ((*(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3) && (iVar4 != 4)) {
                    FUN_1800e07dc(lVar5,uVar9,bVar2 - 1,iVar4,4);
                  }
                }
              }
              if (*local_60 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) {
                  uVar17 = (uint)*local_60;
                  iVar4 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,(ulonglong)(uVar17 - 1),
                                        0,*(longlong *)(lVar5 + 0xb10),lVar5,4,
                                        *(longlong *)(lVar5 + 0xb78));
                  if ((*(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3) && (iVar4 != 4)) {
                    iVar20 = 4;
                    goto LAB_180047259;
                  }
                }
              }
            }
            else {
              if (bVar2 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) &&
                    (uVar17 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,
                                            (ulonglong)(bVar2 - 1),0,*(longlong *)(lVar5 + 0xb10),
                                            lVar5,local_res8,*(longlong *)(lVar5 + 0xb78)),
                    *(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3)) && (uVar17 != local_res8))
                {
                  if (uVar17 == 0) {
                    uVar8 = local_res8;
                    if ((local_res8 & 0xfffff33f) == 0) {
                      uVar8 = 0;
                    }
                    if (uVar8 == 0) goto LAB_180046f86;
                  }
                  FUN_1800e07dc(lVar5,uVar9,bVar2 - 1,uVar17,local_res8);
                }
              }
LAB_180046f86:
              if (*pbVar19 != 0) {
                lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
                if ((*(longlong *)(lVar5 + 0xb10) != 0) && (uVar9 = *puVar15, uVar9 != 0)) {
                  uVar17 = (uint)*pbVar19;
                  iVar4 = FUN_1800e873c(*(longlong **)(lVar5 + 0xb18),uVar9,(ulonglong)(uVar17 - 1),
                                        0,*(longlong *)(lVar5 + 0xb10),lVar5,iVar16,
                                        *(longlong *)(lVar5 + 0xb78));
                  if ((*(int *)(*(longlong *)(lVar5 + 0xb10) + 0x30) != 3) &&
                     (iVar20 = iVar16, iVar4 != iVar16)) {
LAB_180047259:
                    FUN_1800e07dc(lVar5,uVar9,uVar17 - 1,iVar4,iVar20);
                  }
                }
              }
            }
          }
          else {
            bVar2 = *pbVar7;
            if (*pcVar11 == '\0') {
              if (bVar2 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(0x80);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046d0e;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
                }
                uVar8 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(undefined4 *)(lVar5 + (ulonglong)uVar8 * 8) = 4;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar8 * 8) = bVar2 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_180046d0e:
              bVar2 = *pbVar19;
              if (bVar2 != 0) {
                iVar4 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar4) {
                  uVar9 = 0x10;
                  if (iVar4 != 0) {
                    uVar9 = (ulonglong)(uint)(iVar4 * 2);
                  }
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar9 * 8);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046d8e;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(int *)(param_1 + 0xf7dc) = (int)uVar9;
                }
                uVar8 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(undefined4 *)(lVar5 + (ulonglong)uVar8 * 8) = 4;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar8 * 8) = bVar2 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_180046d8e:
              bVar2 = *pbVar18;
              if (bVar2 != 0) {
                iVar4 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar4) {
                  uVar9 = 0x10;
                  if (iVar4 != 0) {
                    uVar9 = (ulonglong)(uint)(iVar4 * 2);
                  }
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar9 * 8);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046e0f;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(int *)(param_1 + 0xf7dc) = (int)uVar9;
                }
                uVar8 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(undefined4 *)(lVar5 + (ulonglong)uVar8 * 8) = 4;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar8 * 8) = bVar2 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_180046e0f:
              bVar2 = *local_60;
              if (bVar2 != 0) {
                iVar4 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar4) {
                  uVar9 = 0x10;
                  if (iVar4 != 0) {
                    uVar9 = (ulonglong)(uint)(iVar4 * 2);
                  }
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar9 * 8);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046e96;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(int *)(param_1 + 0xf7dc) = (int)uVar9;
                }
                uVar8 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(undefined4 *)(lVar5 + (ulonglong)uVar8 * 8) = 4;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar8 * 8) = bVar2 - 1;
                goto LAB_180046e90;
              }
            }
            else {
              uVar8 = uVar17 | local_res8;
              if (local_res8 != 0x20) {
                uVar8 = local_res8;
              }
              if (bVar2 != 0) {
                if (*(int *)(param_1 + 0xf7dc) == 0) {
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(0x80);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046c1c;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(undefined4 *)(param_1 + 0xf7dc) = 0x10;
                }
                uVar3 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(uint *)(lVar5 + (ulonglong)uVar3 * 8) = uVar8;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar3 * 8) = bVar2 - 1;
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
LAB_180046c1c:
              bVar2 = *pbVar19;
              local_res8 = uVar8;
              if (bVar2 != 0) {
                iVar4 = *(int *)(param_1 + 0xf7dc);
                if (*(int *)(param_1 + 0xf7d8) == iVar4) {
                  uVar9 = 0x10;
                  if (iVar4 != 0) {
                    uVar9 = (ulonglong)(uint)(iVar4 * 2);
                  }
                  puVar6 = (undefined8 *)thunk_FUN_1800f9ccc(uVar9 * 8);
                  if (puVar6 == (undefined8 *)0x0) goto LAB_180046e96;
                  FUN_1800fa6b0(puVar6,(undefined8 *)*plVar1,
                                (ulonglong)*(uint *)(param_1 + 0xf7dc) << 3);
                  FUN_1800f9cf0((LPVOID)*plVar1);
                  *plVar1 = (longlong)puVar6;
                  *(int *)(param_1 + 0xf7dc) = (int)uVar9;
                }
                uVar8 = *(uint *)(param_1 + 0xf7d8);
                lVar5 = *plVar1;
                *(int *)(lVar5 + (ulonglong)uVar8 * 8) = iVar16;
                *(uint *)(lVar5 + 4 + (ulonglong)uVar8 * 8) = bVar2 - 1;
LAB_180046e90:
                *(int *)(param_1 + 0xf7d8) = *(int *)(param_1 + 0xf7d8) + 1;
              }
            }
LAB_180046e96:
            plVar12 = plVar1;
            if (*(int *)(param_1 + 0xf7d8) == 0) {
              plVar12 = (longlong *)0x0;
            }
            FUN_1800e1194(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548),*puVar15,plVar12,
                          uVar17,plVar12);
          }
          *pcVar10 = '\0';
        }
        uVar17 = *(uint *)(param_1 + 0xfa10);
        local_res18 = local_res18 + 1;
      } while (local_res18 < uVar17);
    }
    *(undefined1 *)(param_1 + 0x1018b) = 0;
  }
  return;
}

