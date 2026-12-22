/*
 * FUN_1800d2f98 at 1800d2f98
 * undefined FUN_1800d2f98(void)
 * Address ranges: 1800d2f98-1800d350b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800d2f98(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  char *pcVar11;
  undefined8 *puVar12;
  char cVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint local_70 [2];
  int local_68 [2];
  longlong local_60;
  undefined8 uStack_58;
  
  lVar15 = *(longlong *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  if (lVar15 != 0) {
    lVar14 = *(longlong *)(lVar15 + -8);
    lVar16 = lVar15 + lVar14 * 0x18;
    while (lVar14 != 0) {
      lVar17 = *(longlong *)(lVar16 + -0x10);
      lVar14 = lVar14 + -1;
      lVar16 = lVar16 + -0x18;
      if (lVar17 != 0) {
        FUN_180001cd8(lVar17,0x28,*(undefined8 *)(lVar17 + -8),FUN_1800d3fc0);
        thunk_FUN_1800ffb38(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x28 + 8);
      }
    }
    thunk_FUN_1800ffb38(lVar15 + -8,*(longlong *)(lVar15 + -8) * 0x18 + 8);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  bVar7 = 0;
  puVar10 = (undefined8 *)thunk_FUN_1800ffaf8(0x188);
  if (puVar10 != (undefined8 *)0x0) {
    puVar2 = puVar10 + 1;
    *puVar10 = 0x10;
    lVar15 = 0x10;
    puVar12 = puVar2;
    do {
      puVar12[1] = 0;
      puVar12[2] = 0;
      lVar15 = lVar15 + -1;
      puVar12 = puVar12 + 3;
    } while (lVar15 != 0);
    uVar3 = *(uint *)(param_1 + 0x9c);
    uVar18 = 0;
    lVar15 = *(longlong *)(param_1 + 0x90);
    if (uVar3 != 0) {
      do {
        FUN_1800d46f8(puVar2 + uVar18 * 3,lVar15 + uVar18 * 0x18);
        uVar1 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar1;
      } while (uVar1 < uVar3);
    }
    lVar15 = *(longlong *)(param_1 + 0x90);
    if (lVar15 != 0) {
      lVar14 = *(longlong *)(lVar15 + -8);
      lVar16 = lVar15 + lVar14 * 0x18;
      while (lVar14 != 0) {
        lVar17 = *(longlong *)(lVar16 + -0x10);
        lVar14 = lVar14 + -1;
        lVar16 = lVar16 + -0x18;
        if (lVar17 != 0) {
          FUN_180001cd8(lVar17,0x28,*(undefined8 *)(lVar17 + -8),FUN_1800d3fc0);
          thunk_FUN_1800ffb38(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x28 + 8);
        }
      }
      thunk_FUN_1800ffb38(lVar15 + -8,*(longlong *)(lVar15 + -8) * 0x18 + 8);
    }
    uVar3 = *(uint *)(param_1 + 0x98);
    *(undefined8 **)(param_1 + 0x90) = puVar2;
    *(uint *)(param_1 + 0x98) = uVar3 + 1;
    *(undefined4 *)(param_1 + 0x9c) = 0x10;
    *(undefined4 *)(puVar10 + (ulonglong)uVar3 * 3 + 1) = 0xffffffff;
    lVar15 = puVar10[(ulonglong)uVar3 * 3 + 2];
    if (lVar15 != 0) {
      lVar16 = *(longlong *)(lVar15 + -8);
      lVar14 = lVar15 + lVar16 * 0x28;
      for (; lVar16 != 0; lVar16 = lVar16 + -1) {
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + -0x10));
        thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + -0x20));
        lVar14 = lVar14 + -0x28;
      }
      thunk_FUN_1800ffb38(lVar15 + -8,*(longlong *)(lVar15 + -8) * 0x28 + 8);
    }
    puVar10[(ulonglong)uVar3 * 3 + 2] = 0;
    puVar10[(ulonglong)uVar3 * 3 + 3] = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x38) = param_2;
    iVar8 = (**(code **)*param_2)(param_2,0,0,0);
    if (iVar8 == 0) {
      lVar15 = thunk_FUN_1800ffaf8(0x1000);
      *(longlong *)(param_1 + 0x30) = lVar15;
      if (lVar15 != 0) {
        lVar15 = thunk_FUN_1800ffaf8(0x2000);
        *(longlong *)(param_1 + 0x58) = lVar15;
        if (lVar15 != 0) {
          lVar15 = thunk_FUN_1800ffaf8(0x80);
          *(longlong *)(param_1 + 0x70) = lVar15;
          if (lVar15 != 0) {
            *(undefined8 *)(param_1 + 0x78) = 0x80;
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined1 *)(param_1 + 0x50) = 0;
            local_70[0] = 0;
            iVar8 = (**(code **)(**(longlong **)(param_1 + 0x38) + 8))
                              (*(longlong **)(param_1 + 0x38),0x1000,*(undefined8 *)(param_1 + 0x30)
                               ,local_70);
            if (iVar8 == 0) {
              bVar7 = 1;
              *(bool *)(param_1 + 0x50) = local_70[0] == 0;
              lVar16 = *(longlong *)(param_1 + 0x30);
              lVar15 = lVar16 + (ulonglong)local_70[0];
              if (local_70[0] == 0) {
                lVar16 = 0;
              }
              *(longlong *)(param_1 + 0x40) = lVar16;
              *(longlong *)(param_1 + 0x48) = lVar15;
              do {
                if (*(char *)(param_1 + 0x50) != '\0') break;
                pcVar11 = *(char **)(param_1 + 0x40);
                if (pcVar11 != (char *)0x0) {
                  cVar13 = '\0';
                  do {
                    cVar4 = *pcVar11;
                    if (cVar4 != '\r' && cVar4 != '\n') {
                      bVar7 = 1;
                      goto LAB_1800d32a8;
                    }
                    if (cVar13 == '\r' && cVar4 == '\n') {
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                    }
                    cVar13 = *pcVar11;
                    pcVar11 = (char *)FUN_1800d2f10(param_1);
                    *(char **)(param_1 + 0x40) = pcVar11;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  } while (pcVar11 != (char *)0x0);
                }
                bVar7 = *(byte *)(param_1 + 0x50);
                if (bVar7 != 0) {
LAB_1800d32a8:
                  bVar5 = false;
                  do {
                    if ((*(char *)(param_1 + 0x50) != '\0' || bVar5) ||
                       (bVar7 = FUN_1800d3650(param_1), bVar7 == 0)) break;
                    if (*(int *)(param_1 + 0x68) == 0) {
                      if (*(int *)(param_1 + 0x60) != 0) {
                        thunk_FUN_1800013f0(*(longlong *)(param_1 + 0x58) + 0x1000);
                        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
                        bVar7 = FUN_1800d39d8(param_1);
                      }
                    }
                    else if (*(int *)(param_1 + 0x68) == 2) {
                      bVar6 = 1;
                      uVar18 = 0;
                      if (*(int *)(param_1 + 0x60) != 0) {
                        iVar8 = FUN_1800d4240(param_1,*(undefined8 *)(param_1 + 0x58));
                        bVar6 = iVar8 != -1;
                        if (iVar8 != -1) {
                          uVar3 = *(uint *)(param_1 + 0x98);
                          uVar18 = 1;
                          if (1 < uVar3) {
                            lVar15 = *(longlong *)(param_1 + 0x70);
                            lVar16 = *(longlong *)(param_1 + 0x90);
                            do {
                              iVar9 = func_0x00018021c750(lVar15 + (ulonglong)
                                                                   *(uint *)(lVar16 + uVar18 * 0x18)
                                                          ,lVar15 + iVar8);
                              if (iVar9 == 0) {
                                *(int *)(param_1 + 0x7c) =
                                     (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
                                goto LAB_1800d33c4;
                              }
                              uVar1 = (int)uVar18 + 1;
                              uVar18 = (ulonglong)uVar1;
                            } while (uVar1 < uVar3);
                          }
                          if ((uint)uVar18 == uVar3) {
                            local_60 = 0;
                            uStack_58 = 0;
                            local_68[0] = iVar8;
                            bVar6 = FUN_1800d4548(param_1 + 0x90,local_68);
                            lVar15 = local_60;
                            if (local_60 != 0) {
                              lVar16 = *(longlong *)(local_60 + -8);
                              lVar14 = local_60 + lVar16 * 0x28;
                              for (; lVar16 != 0; lVar16 = lVar16 + -1) {
                                thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + -0x10));
                                thunk_FUN_1800ffb38(*(undefined8 *)(lVar14 + -0x20));
                                lVar14 = lVar14 + -0x28;
                              }
                              thunk_FUN_1800ffb38(lVar15 + -8,*(longlong *)(lVar15 + -8) * 0x28 + 8)
                              ;
                            }
                          }
                        }
                      }
LAB_1800d33c4:
                      *(int *)(param_1 + 0x80) = (int)uVar18;
                      bVar7 = bVar7 & bVar6;
                      do {
                        cVar13 = **(char **)(param_1 + 0x40);
                        do {
                          if (((bVar7 == 0) ||
                              (*(char *)(param_1 + 0x50) != '\0' ||
                               (cVar13 == '\r' || cVar13 == '\n'))) ||
                             (bVar7 = FUN_1800d3650(param_1), bVar7 == 0)) goto LAB_1800d34ac;
                          iVar8 = *(int *)(param_1 + 0x68);
                          if (iVar8 == 2) {
                            bVar6 = FUN_1800d3c60(param_1);
                            bVar7 = bVar6 & bVar7;
LAB_1800d3454:
                            if (bVar7 == 0) goto LAB_1800d34ac;
                          }
                          else if (iVar8 != 3) {
                            if (iVar8 != 0) {
                              bVar7 = 0;
                              goto LAB_1800d34ac;
                            }
                            if (*(int *)(param_1 + 0x60) != 0) {
                              bVar7 = FUN_1800d39d8(param_1);
                              goto LAB_1800d3454;
                            }
                          }
                        } while (*(char *)(param_1 + 0x50) != '\0');
                      } while( true );
                    }
LAB_1800d34ac:
                    if (*(char *)(param_1 + 0x50) == '\0') {
                      bVar5 = **(char **)(param_1 + 0x40) == '\r' ||
                              **(char **)(param_1 + 0x40) == '\n';
                    }
                  } while (bVar7 != 0);
                }
              } while (bVar7 != 0);
            }
          }
          thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
  }
  return bVar7;
}

