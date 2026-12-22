/*
 * FUN_180038698 at 180038698
 * uint __cdecl FUN_180038698(longlong param_1, undefined8 * param_2, undefined4 param_3)
 * Address ranges: 180038698-180038c1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180038698(longlong param_1,undefined8 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  char cVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  char cVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  uint local_90 [2];
  undefined4 local_88 [2];
  longlong local_80;
  undefined8 uStack_78;
  int local_70 [2];
  longlong local_68;
  undefined8 uStack_60;
  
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
        FUN_18000d720(lVar17,0x28,*(longlong *)(lVar17 + -8),FUN_1800396d0);
        thunk_FUN_180063220((LPVOID)(lVar17 + -8));
      }
    }
    thunk_FUN_180063220((LPVOID)(lVar15 + -8));
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  local_88[0] = 0xffffffff;
  local_80 = 0;
  uStack_78 = 0;
  puVar9 = (undefined8 *)thunk_FUN_1800631e0(0x188);
  lVar15 = 0;
  uVar7 = 0;
  if (puVar9 != (undefined8 *)0x0) {
    puVar2 = puVar9 + 1;
    *puVar9 = 0x10;
    lVar15 = 0x10;
    puVar12 = puVar2;
    do {
      puVar12[1] = 0;
      puVar12[2] = 0;
      lVar15 = lVar15 + -1;
      puVar12 = puVar12 + 3;
    } while (lVar15 != 0);
    uVar7 = *(uint *)(param_1 + 0x9c);
    uVar18 = 0;
    lVar15 = *(longlong *)(param_1 + 0x90);
    if (uVar7 != 0) {
      do {
        FUN_180039ff8((undefined4 *)(puVar2 + uVar18 * 3),(undefined4 *)(lVar15 + uVar18 * 0x18));
        uVar1 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar1;
      } while (uVar1 < uVar7);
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
          FUN_18000d720(lVar17,0x28,*(longlong *)(lVar17 + -8),FUN_1800396d0);
          thunk_FUN_180063220((LPVOID)(lVar17 + -8));
        }
      }
      thunk_FUN_180063220((LPVOID)(lVar15 + -8));
    }
    uVar7 = *(uint *)(param_1 + 0x98);
    *(undefined8 **)(param_1 + 0x90) = puVar2;
    *(uint *)(param_1 + 0x98) = uVar7 + 1;
    *(undefined4 *)(param_1 + 0x9c) = 0x10;
    FUN_180039ff8((undefined4 *)(puVar9 + (ulonglong)uVar7 * 3 + 1),local_88);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 **)(param_1 + 0x38) = param_2;
    iVar6 = (**(code **)*param_2)(param_2,0,0,0);
    lVar15 = local_80;
    uVar7 = 0;
    if (iVar6 == 0) {
      lVar16 = thunk_FUN_1800631e0(0x1000);
      *(longlong *)(param_1 + 0x30) = lVar16;
      lVar15 = local_80;
      if (lVar16 != 0) {
        lVar15 = thunk_FUN_1800631e0(0x2000);
        *(longlong *)(param_1 + 0x58) = lVar15;
        uVar7 = 0;
        if (lVar15 != 0) {
          lVar15 = thunk_FUN_1800631e0(0x80);
          *(longlong *)(param_1 + 0x70) = lVar15;
          uVar7 = 0;
          if (lVar15 != 0) {
            *(undefined8 *)(param_1 + 0x78) = 0x80;
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined1 *)(param_1 + 0x50) = 0;
            local_90[0] = 0;
            iVar6 = (**(code **)(**(longlong **)(param_1 + 0x38) + 8))
                              (*(longlong **)(param_1 + 0x38),0x1000,*(undefined8 *)(param_1 + 0x30)
                               ,local_90);
            if (iVar6 == 0) {
              uVar7 = 1;
              *(bool *)(param_1 + 0x50) = local_90[0] == 0;
              lVar16 = *(longlong *)(param_1 + 0x30);
              lVar15 = lVar16 + (ulonglong)local_90[0];
              if (local_90[0] == 0) {
                lVar16 = 0;
              }
              *(longlong *)(param_1 + 0x40) = lVar16;
              *(longlong *)(param_1 + 0x48) = lVar15;
              do {
                if (*(char *)(param_1 + 0x50) != '\0') break;
                pcVar10 = *(char **)(param_1 + 0x40);
                if (pcVar10 != (char *)0x0) {
                  cVar13 = '\0';
                  do {
                    cVar3 = *pcVar10;
                    if (cVar3 != '\r' && cVar3 != '\n') {
                      uVar7 = 1;
                      goto LAB_180038968;
                    }
                    if (cVar13 == '\r' && cVar3 == '\n') {
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                    }
                    cVar13 = *pcVar10;
                    pcVar10 = (char *)FUN_180038610(param_1);
                    *(char **)(param_1 + 0x40) = pcVar10;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  } while (pcVar10 != (char *)0x0);
                }
                uVar7 = (uint)*(byte *)(param_1 + 0x50);
                if (*(byte *)(param_1 + 0x50) != 0) {
LAB_180038968:
                  bVar4 = false;
                  do {
                    if (*(char *)(param_1 + 0x50) != '\0' || bVar4) break;
                    bVar5 = FUN_180038d60(param_1);
                    uVar7 = (uint)bVar5;
                    if (bVar5 == 0) break;
                    if (*(int *)(param_1 + 0x68) == 0) {
                      if (*(uint *)(param_1 + 0x60) != 0) {
                        thunk_FUN_180001130(*(undefined8 **)(param_1 + 0x58) + 0x200,
                                            *(undefined8 **)(param_1 + 0x58),
                                            (ulonglong)*(uint *)(param_1 + 0x60));
                        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
                        uVar7 = FUN_1800390e8(param_1);
                        uVar7 = uVar7 & 0xff;
                      }
                    }
                    else if (*(int *)(param_1 + 0x68) == 2) {
                      uVar7 = 1;
                      uVar18 = 0;
                      if (*(uint *)(param_1 + 0x60) != 0) {
                        iVar6 = FUN_180039950(param_1,*(undefined8 **)(param_1 + 0x58),
                                              *(uint *)(param_1 + 0x60));
                        uVar7 = (uint)(iVar6 != -1);
                        if (iVar6 != -1) {
                          uVar1 = *(uint *)(param_1 + 0x98);
                          uVar18 = 1;
                          if (1 < uVar1) {
                            lVar15 = *(longlong *)(param_1 + 0x70);
                            lVar16 = *(longlong *)(param_1 + 0x90);
                            do {
                              uVar8 = FUN_1800632e8((byte *)(lVar15 + (ulonglong)
                                                                      *(uint *)(lVar16 + uVar18 * 
                                                  0x18)),(byte *)(lVar15 + iVar6));
                              if (uVar8 == 0) {
                                *(int *)(param_1 + 0x7c) =
                                     (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
                                goto LAB_180038a84;
                              }
                              uVar8 = (int)uVar18 + 1;
                              uVar18 = (ulonglong)uVar8;
                            } while (uVar8 < uVar1);
                          }
                          if ((uint)uVar18 == uVar1) {
                            local_68 = 0;
                            uStack_60 = 0;
                            local_70[0] = iVar6;
                            uVar11 = FUN_180039d98((longlong *)(param_1 + 0x90),local_70);
                            lVar15 = local_68;
                            uVar7 = (uint)(byte)uVar11;
                            if (local_68 != 0) {
                              lVar16 = *(longlong *)(local_68 + -8);
                              lVar14 = local_68 + lVar16 * 0x28;
                              for (; lVar16 != 0; lVar16 = lVar16 + -1) {
                                thunk_FUN_180063220(*(LPVOID *)(lVar14 + -0x10));
                                thunk_FUN_180063220(*(LPVOID *)(lVar14 + -0x20));
                                lVar14 = lVar14 + -0x28;
                              }
                              thunk_FUN_180063220((LPVOID)(lVar15 + -8));
                            }
                          }
                        }
                      }
LAB_180038a84:
                      *(int *)(param_1 + 0x80) = (int)uVar18;
                      uVar7 = bVar5 & uVar7;
                      do {
                        cVar13 = **(char **)(param_1 + 0x40);
                        do {
                          if ((uVar7 == 0) ||
                             (*(char *)(param_1 + 0x50) != '\0' ||
                              (cVar13 == '\r' || cVar13 == '\n'))) goto LAB_180038b6c;
                          bVar5 = FUN_180038d60(param_1);
                          uVar7 = (uint)bVar5;
                          if (uVar7 == 0) goto LAB_180038b6c;
                          iVar6 = *(int *)(param_1 + 0x68);
                          if (iVar6 == 2) {
                            uVar18 = FUN_180039370(param_1);
                            uVar7 = (uint)uVar18 & 0xff & (uint)bVar5;
LAB_180038b14:
                            if (uVar7 == 0) goto LAB_180038b6c;
                          }
                          else if (iVar6 != 3) {
                            if (iVar6 != 0) {
                              uVar7 = 0;
                              goto LAB_180038b6c;
                            }
                            if (*(int *)(param_1 + 0x60) != 0) {
                              uVar7 = FUN_1800390e8(param_1);
                              uVar7 = uVar7 & 0xff;
                              goto LAB_180038b14;
                            }
                          }
                        } while (*(char *)(param_1 + 0x50) != '\0');
                      } while( true );
                    }
LAB_180038b6c:
                    if (*(char *)(param_1 + 0x50) == '\0') {
                      bVar4 = **(char **)(param_1 + 0x40) == '\r' ||
                              **(char **)(param_1 + 0x40) == '\n';
                    }
                  } while (uVar7 != 0);
                }
              } while (uVar7 != 0);
            }
          }
          thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        thunk_FUN_180063220(*(LPVOID *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = 0;
        lVar15 = local_80;
      }
    }
  }
  if (lVar15 != 0) {
    lVar16 = *(longlong *)(lVar15 + -8);
    lVar14 = lVar15 + lVar16 * 0x28;
    for (; lVar16 != 0; lVar16 = lVar16 + -1) {
      thunk_FUN_180063220(*(LPVOID *)(lVar14 + -0x10));
      thunk_FUN_180063220(*(LPVOID *)(lVar14 + -0x20));
      lVar14 = lVar14 + -0x28;
    }
    thunk_FUN_180063220((LPVOID)(lVar15 + -8));
  }
  return uVar7;
}

