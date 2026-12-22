/*
 * FUN_1801ebdc0 at 1801ebdc0
 * undefined FUN_1801ebdc0(void)
 * Address ranges: 1801ebdc0-1801ec343;1801ec358-1801ec3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801ebdc0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined *puVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  char cVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  uint local_68 [2];
  undefined8 *local_60;
  int local_58 [2];
  longlong local_50;
  undefined8 uStack_48;
  
  lVar17 = *(longlong *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa0) = param_3;
  if (lVar17 != 0) {
    lVar15 = *(longlong *)(lVar17 + -8);
    lVar18 = lVar17 + lVar15 * 0x18;
    while (lVar15 != 0) {
      lVar16 = *(longlong *)(lVar18 + -0x10);
      lVar15 = lVar15 + -1;
      lVar18 = lVar18 + -0x18;
      if (lVar16 != 0) {
        FUN_180102ef8(lVar16,0x28,*(undefined8 *)(lVar16 + -8),FUN_1801ece98);
        FUN_18021c0c0(lVar16 + -8,*(longlong *)(lVar16 + -8) * 0x28 + 8);
      }
    }
    FUN_18021c0c0(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x18 + 8);
  }
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  uVar7 = 0;
  puVar10 = (undefined8 *)FUN_18021c090(0x188);
  if (puVar10 != (undefined8 *)0x0) {
    lVar17 = 0x10;
    puVar19 = puVar10 + 1;
    *puVar10 = 0x10;
    puVar13 = puVar19;
    do {
      puVar13[1] = 0;
      puVar13[2] = 0;
      lVar17 = lVar17 + -1;
      puVar13 = puVar13 + 3;
    } while (lVar17 != 0);
    uVar8 = *(uint *)(param_1 + 0x9c);
    uVar20 = 0;
    lVar17 = *(longlong *)(param_1 + 0x90);
    if (uVar8 != 0) {
      do {
        FUN_1801ed6b8(puVar19 + uVar20 * 3,lVar17 + uVar20 * 0x18);
        uVar1 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar1;
      } while (uVar1 < uVar8);
    }
    lVar17 = *(longlong *)(param_1 + 0x90);
    if (lVar17 != 0) {
      lVar15 = *(longlong *)(lVar17 + -8);
      lVar18 = lVar17 + lVar15 * 0x18;
      if (lVar15 != 0) {
        local_68[0] = 0;
        local_60 = puVar19;
        do {
          lVar16 = *(longlong *)(lVar18 + -0x10);
          lVar15 = lVar15 + -1;
          lVar18 = lVar18 + -0x18;
          if (lVar16 != 0) {
            FUN_180102ef8(lVar16,0x28,*(undefined8 *)(lVar16 + -8),FUN_1801ece98);
            FUN_18021c0c0(lVar16 + -8,*(longlong *)(lVar16 + -8) * 0x28 + 8);
          }
          puVar19 = local_60;
          uVar7 = local_68[0];
        } while (lVar15 != 0);
      }
      FUN_18021c0c0(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x18 + 8);
    }
    *(undefined8 **)(param_1 + 0x90) = puVar19;
    puVar10 = puVar10 + (ulonglong)*(uint *)(param_1 + 0x98) * 3;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) + 1;
    *(undefined4 *)(param_1 + 0x9c) = 0x10;
    *(undefined4 *)(puVar10 + 1) = 0xffffffff;
    lVar17 = puVar10[2];
    if (lVar17 != 0) {
      lVar18 = *(longlong *)(lVar17 + -8);
      lVar15 = lVar17 + lVar18 * 0x28;
      for (; lVar18 != 0; lVar18 = lVar18 + -1) {
        local_60 = puVar10;
        FUN_18021c0c0(*(undefined8 *)(lVar15 + -0x10));
        FUN_18021c0c0(*(undefined8 *)(lVar15 + -0x20));
        puVar10 = local_60;
        lVar15 = lVar15 + -0x28;
      }
      FUN_18021c0c0(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x28 + 8);
    }
    puVar10[2] = 0;
    puVar10[3] = 0;
    puVar4 = __hybrid_os_arm64x_dispatch_icall;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x38) = param_2;
    (*(code *)puVar4)(0x18021e000);
    iVar6 = (*extraout_x11)(param_2,0,0,0);
    if (iVar6 == 0) {
      lVar17 = FUN_18021c090(0x1000);
      *(longlong *)(param_1 + 0x30) = lVar17;
      if (lVar17 != 0) {
        lVar17 = FUN_18021c090(0x2000);
        *(longlong *)(param_1 + 0x58) = lVar17;
        if (lVar17 != 0) {
          lVar17 = FUN_18021c090(0x80);
          *(longlong *)(param_1 + 0x70) = lVar17;
          if (lVar17 != 0) {
            *(undefined8 *)(param_1 + 0x78) = 0x80;
            *(undefined4 *)(param_1 + 0x54) = 1;
            *(undefined1 *)(param_1 + 0x50) = 0;
            local_68[0] = 0;
            uVar11 = (*(code *)puVar4)(0x18021e000);
            iVar6 = (*extraout_x11_00)(uVar11,0x1000,*(undefined8 *)(param_1 + 0x30),local_68);
            if (iVar6 == 0) {
              uVar7 = 1;
              *(bool *)(param_1 + 0x50) = local_68[0] == 0;
              lVar18 = *(longlong *)(param_1 + 0x30);
              lVar17 = lVar18 + (ulonglong)local_68[0];
              if (local_68[0] == 0) {
                lVar18 = 0;
              }
              *(longlong *)(param_1 + 0x40) = lVar18;
              *(longlong *)(param_1 + 0x48) = lVar17;
              do {
                if (*(char *)(param_1 + 0x50) != '\0') break;
                pcVar12 = *(char **)(param_1 + 0x40);
                if (pcVar12 != (char *)0x0) {
                  cVar14 = '\0';
                  do {
                    cVar3 = *pcVar12;
                    if (cVar3 != '\r' && cVar3 != '\n') {
                      uVar7 = 1;
                      goto LAB_1801ec120;
                    }
                    if (cVar14 == '\r' && cVar3 == '\n') {
                      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
                    }
                    cVar14 = *pcVar12;
                    pcVar12 = (char *)FUN_1801ebd20(param_1);
                    *(char **)(param_1 + 0x40) = pcVar12;
                    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
                  } while (pcVar12 != (char *)0x0);
                }
                uVar7 = (uint)*(byte *)(param_1 + 0x50);
                if (*(byte *)(param_1 + 0x50) != 0) {
LAB_1801ec120:
                  bVar5 = false;
                  do {
                    if (*(char *)(param_1 + 0x50) != '\0' || bVar5) break;
                    uVar8 = FUN_1801ec4f8(param_1);
                    uVar7 = uVar8 & 0xff;
                    if ((uVar8 & 0xff) == 0) break;
                    if (*(int *)(param_1 + 0x68) == 0) {
                      if (*(int *)(param_1 + 0x60) != 0) {
                    /* WARNING: Subroutine does not return */
                        thunk_FUN_180101c48(*(longlong *)(param_1 + 0x58) + 0x1000);
                      }
                    }
                    else if (*(int *)(param_1 + 0x68) == 2) {
                      uVar20 = 0;
                      uVar7 = 1;
                      if (*(int *)(param_1 + 0x60) != 0) {
                        iVar6 = FUN_1801ed128(param_1,*(undefined8 *)(param_1 + 0x58));
                        uVar7 = (uint)(iVar6 != -1);
                        if (iVar6 != -1) {
                          uVar1 = *(uint *)(param_1 + 0x98);
                          uVar20 = 1;
                          if (1 < uVar1) {
                            lVar17 = *(longlong *)(param_1 + 0x70);
                            local_68[0] = (uint)(iVar6 != -1);
                            lVar18 = *(longlong *)(param_1 + 0x90);
                            do {
                              iVar9 = FUN_18021c750(lVar17 + (ulonglong)
                                                             *(uint *)(lVar18 + uVar20 * 0x18),
                                                    lVar17 + iVar6);
                              uVar7 = local_68[0];
                              if (iVar9 == 0) {
                                *(int *)(param_1 + 0x7c) =
                                     (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
                                goto LAB_1801ec268;
                              }
                              uVar2 = (int)uVar20 + 1;
                              uVar20 = (ulonglong)uVar2;
                            } while (uVar2 < uVar1);
                          }
                          if ((uint)uVar20 == uVar1) {
                            local_50 = 0;
                            uStack_48 = 0;
                            local_58[0] = iVar6;
                            uVar7 = FUN_1801ed508(param_1 + 0x90,local_58);
                            lVar17 = local_50;
                            uVar7 = uVar7 & 0xff;
                            if (local_50 != 0) {
                              lVar18 = *(longlong *)(local_50 + -8);
                              lVar15 = local_50 + lVar18 * 0x28;
                              for (; lVar18 != 0; lVar18 = lVar18 + -1) {
                                local_68[0] = uVar7;
                                FUN_18021c0c0(*(undefined8 *)(lVar15 + -0x10));
                                FUN_18021c0c0(*(undefined8 *)(lVar15 + -0x20));
                                lVar15 = lVar15 + -0x28;
                                uVar7 = local_68[0];
                              }
                              FUN_18021c0c0(lVar17 + -8,*(longlong *)(lVar17 + -8) * 0x28 + 8);
                            }
                          }
                        }
                      }
LAB_1801ec268:
                      *(int *)(param_1 + 0x80) = (int)uVar20;
                      uVar7 = uVar8 & 0xff & uVar7;
                      do {
                        cVar14 = **(char **)(param_1 + 0x40);
                        do {
                          if ((uVar7 == 0) ||
                             (*(char *)(param_1 + 0x50) != '\0' ||
                              (cVar14 == '\r' || cVar14 == '\n'))) goto LAB_1801ec358;
                          uVar8 = FUN_1801ec4f8(param_1);
                          uVar7 = uVar8 & 0xff;
                          if (uVar7 == 0) goto LAB_1801ec358;
                          iVar6 = *(int *)(param_1 + 0x68);
                          if (iVar6 == 2) {
                            uVar7 = FUN_1801ecb08(param_1);
                            uVar7 = uVar7 & 0xff & uVar8 & 0xff;
LAB_1801ec300:
                            if (uVar7 == 0) goto LAB_1801ec358;
                          }
                          else if (iVar6 != 3) {
                            if (iVar6 != 0) {
                              uVar7 = 0;
                              goto LAB_1801ec358;
                            }
                            if (*(int *)(param_1 + 0x60) != 0) {
                              uVar7 = FUN_1801ec880(param_1);
                              uVar7 = uVar7 & 0xff;
                              goto LAB_1801ec300;
                            }
                          }
                        } while (*(char *)(param_1 + 0x50) != '\0');
                      } while( true );
                    }
LAB_1801ec358:
                    if (*(char *)(param_1 + 0x50) == '\0') {
                      bVar5 = **(char **)(param_1 + 0x40) == '\r' ||
                              **(char **)(param_1 + 0x40) == '\n';
                    }
                  } while (uVar7 != 0);
                }
              } while (uVar7 != 0);
            }
          }
          FUN_18021c0c0(*(undefined8 *)(param_1 + 0x58));
          *(undefined8 *)(param_1 + 0x58) = 0;
        }
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0x30));
        *(undefined8 *)(param_1 + 0x30) = 0;
      }
    }
  }
  return uVar7;
}

