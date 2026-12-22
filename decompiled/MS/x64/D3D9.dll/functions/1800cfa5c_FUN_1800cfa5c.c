/*
 * FUN_1800cfa5c at 1800cfa5c
 * undefined8 __fastcall FUN_1800cfa5c(longlong param_1)
 * Address ranges: 1800cfa5c-1800cfe18
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800cfa5c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  longlong lVar10;
  undefined8 *puVar11;
  undefined7 extraout_var_05;
  undefined7 extraout_var_06;
  ulonglong uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  bool bVar17;
  bool bVar18;
  undefined1 local_res10;
  char *pcVar9;
  
  cVar4 = FUN_1800cff48(param_1);
  pcVar9 = (char *)CONCAT71(extraout_var,cVar4);
  bVar6 = 0;
  if (cVar4 != '\0') {
    bVar5 = FUN_1800cf454(param_1);
    iVar7 = *(int *)(param_1 + 0x68);
    pcVar9 = (char *)0x0;
    bVar6 = 0;
    if (iVar7 == 5) {
      bVar6 = bVar5;
    }
    if (bVar6 != 0) {
      pcVar9 = (char *)0x0;
      local_res10 = 0;
      do {
        bVar5 = (byte)pcVar9 | *(byte *)(param_1 + 0x50);
        pcVar9 = (char *)CONCAT71((int7)((ulonglong)pcVar9 >> 8),bVar5);
        if (bVar5 != 0) break;
        if (iVar7 == 0) {
          bVar5 = FUN_1800cf454(param_1);
          pcVar9 = (char *)CONCAT71(extraout_var_04,bVar5);
          uVar15 = *(uint *)(param_1 + 0x68);
          if ((uVar15 < 7) && (pcVar9 = (char *)0x0, (0x5bU >> (uVar15 & 0x1f) & 1) != 0)) {
            bVar6 = bVar5;
            if (bVar5 != 0) {
              if (uVar15 == 0) {
                bVar6 = FUN_1800d0190(param_1,0x1000,*(uint *)(param_1 + 100));
                bVar6 = bVar6 & bVar5;
LAB_1800cfbcc:
                FUN_1800fa6b0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                              *(undefined8 **)(param_1 + 0x58),(ulonglong)*(uint *)(param_1 + 0x60))
                ;
                pcVar9 = (char *)(ulonglong)*(uint *)(param_1 + 0x60);
                *(uint *)(param_1 + 100) = *(uint *)(param_1 + 0x60);
              }
              else {
                if (uVar15 == 1) {
                  bVar6 = FUN_1800d0190(param_1,0x1000,*(uint *)(param_1 + 100));
                  uVar15 = *(uint *)(param_1 + 0x60);
                  bVar5 = bVar5 & bVar6;
                  uVar14 = 0;
                }
                else {
                  if (uVar15 == 6) {
                    uVar15 = *(uint *)(param_1 + 100);
                    iVar7 = FUN_1800d025c(param_1,(undefined8 *)
                                                  (*(longlong *)(param_1 + 0x58) + 0x1000),uVar15);
                    bVar17 = iVar7 != -1;
                    if (bVar17) {
                      uVar16 = 0;
                      uVar12 = (ulonglong)*(uint *)(param_1 + 0x84);
                      lVar2 = *(longlong *)
                               (*(longlong *)(param_1 + 0x90) + 8 +
                               (ulonglong)*(uint *)(param_1 + 0x80) * 0x18);
                      iVar8 = *(int *)(lVar2 + 0x20 + uVar12 * 0x28);
                      iVar13 = 0;
                      bVar18 = iVar8 == 0;
                      if (iVar8 != 0) {
                        lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                        lVar3 = *(longlong *)(param_1 + 0x70);
                        do {
                          iVar8 = FUN_1800fa218((byte *)((ulonglong)*(uint *)(lVar10 + uVar16 * 8) +
                                                        *(longlong *)(param_1 + 0x70)),
                                                (byte *)(iVar7 + lVar3));
                          if (iVar8 == 0) {
                            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - uVar15);
                            break;
                          }
                          lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                          uVar14 = (int)uVar16 + 1;
                          uVar16 = (ulonglong)uVar14;
                        } while (uVar14 < *(uint *)(lVar2 + 0x20 + uVar12 * 0x28));
                        iVar13 = (int)uVar16;
                        bVar18 = iVar13 == *(int *)(lVar2 + 0x20 + uVar12 * 0x28);
                      }
                      if (bVar18) {
                        iVar8 = *(int *)(lVar2 + 0x24 + uVar12 * 0x28);
                        if (*(int *)(lVar2 + 0x20 + uVar12 * 0x28) == iVar8) {
                          uVar16 = 0x10;
                          if (iVar8 != 0) {
                            uVar16 = (ulonglong)(uint)(iVar8 * 2);
                          }
                          puVar11 = (undefined8 *)thunk_FUN_1800f9ccc(uVar16 * 8);
                          if (puVar11 == (undefined8 *)0x0) {
                            bVar17 = false;
                            goto LAB_1800cfd21;
                          }
                          FUN_1800fa6b0(puVar11,*(undefined8 **)(lVar2 + 0x18 + uVar12 * 0x28),
                                        (ulonglong)*(uint *)(lVar2 + 0x24 + uVar12 * 0x28) << 3);
                          FUN_1800f9cf0(*(LPVOID *)(lVar2 + 0x18 + uVar12 * 0x28));
                          *(undefined8 **)(lVar2 + 0x18 + uVar12 * 0x28) = puVar11;
                          *(int *)(lVar2 + 0x24 + uVar12 * 0x28) = (int)uVar16;
                        }
                        uVar16 = (ulonglong)*(uint *)(lVar2 + 0x20 + uVar12 * 0x28);
                        bVar17 = true;
                        lVar10 = *(longlong *)(lVar2 + 0x18 + uVar12 * 0x28);
                        *(int *)(lVar10 + uVar16 * 8) = iVar7;
                        *(undefined4 *)(lVar10 + 4 + uVar16 * 8) = 0xffffffff;
                        piVar1 = (int *)(lVar2 + 0x20 + uVar12 * 0x28);
                        *piVar1 = *piVar1 + 1;
                      }
LAB_1800cfd21:
                      *(int *)(param_1 + 0x88) = iVar13;
                    }
                    iVar7 = FUN_1800d025c(param_1,*(undefined8 **)(param_1 + 0x58),
                                          *(uint *)(param_1 + 0x60));
                    if (iVar7 != -1) {
                      *(int *)(*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(param_1 + 0x90) + 8 +
                                  (ulonglong)*(uint *)(param_1 + 0x80) * 0x18) + 0x18 +
                                (ulonglong)*(uint *)(param_1 + 0x84) * 0x28) + 4 +
                              (ulonglong)*(uint *)(param_1 + 0x88) * 8) = iVar7;
                    }
                    pcVar9 = (char *)0x0;
                    bVar6 = 0;
                    if (iVar7 != -1) {
                      bVar6 = bVar17 & bVar5;
                    }
                    goto LAB_1800cfdb4;
                  }
                  if ((uVar15 != 3) && (uVar15 != 4)) goto LAB_1800cfdb4;
                  uVar15 = *(uint *)(param_1 + 100);
                  uVar14 = 0x1000;
                }
                bVar6 = FUN_1800d0190(param_1,uVar14,uVar15);
                pcVar9 = (char *)CONCAT71(extraout_var_05,bVar6);
                bVar6 = bVar5 & bVar6;
              }
            }
          }
          else {
LAB_1800cfdb1:
            bVar6 = 0;
          }
        }
        else {
          if (iVar7 == 1) {
LAB_1800cfadf:
            bVar6 = FUN_1800cf454(param_1);
            pcVar9 = (char *)CONCAT71(extraout_var_00,bVar6);
            iVar7 = *(int *)(param_1 + 0x68);
            if (iVar7 == 0) {
LAB_1800cfb27:
              FUN_1800fa6b0(*(undefined8 **)(param_1 + 0x58) + 0x200,
                            *(undefined8 **)(param_1 + 0x58),(ulonglong)*(uint *)(param_1 + 0x60));
              *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
              pcVar9 = (char *)(ulonglong)
                               CONCAT31((int3)((uint)*(undefined4 *)(param_1 + 0x60) >> 8),bVar6);
            }
            else if (((iVar7 - 1U & 0xfffffffc) == 0) && (iVar7 != 2)) {
LAB_1800cfb00:
              if (iVar7 == 1) goto LAB_1800cfb6b;
            }
            else {
LAB_1800cfb23:
              pcVar9 = (char *)((ulonglong)pcVar9 & 0xffffffffffffff00);
            }
          }
          else {
            if (iVar7 != 4) {
              if (iVar7 != 5) {
                if (iVar7 != 6) goto LAB_1800cfdb4;
                goto LAB_1800cfadf;
              }
              bVar6 = FUN_1800cf454(param_1);
              pcVar9 = (char *)CONCAT71(extraout_var_01,bVar6);
              iVar7 = *(int *)(param_1 + 0x68);
              if (iVar7 != 0) {
                if ((iVar7 - 1U & 0xfffffffd) != 0) goto LAB_1800cfb23;
                goto LAB_1800cfb00;
              }
              goto LAB_1800cfb27;
            }
            bVar6 = FUN_1800cf454(param_1);
            pcVar9 = (char *)CONCAT71(extraout_var_02,bVar6);
            uVar15 = *(uint *)(param_1 + 0x68);
            if (1 < uVar15) goto LAB_1800cfdb1;
            if (uVar15 == 0) goto LAB_1800cfbcc;
            if (uVar15 != 1) goto LAB_1800cfdb4;
LAB_1800cfb6b:
            bVar5 = FUN_1800d0190(param_1,0,*(uint *)(param_1 + 0x60));
            pcVar9 = (char *)CONCAT71(extraout_var_03,bVar5 & bVar6);
          }
          bVar6 = (byte)pcVar9;
        }
LAB_1800cfdb4:
        iVar7 = *(int *)(param_1 + 0x68);
        if ((*(char *)(param_1 + 0x50) == '\0') &&
           ((pcVar9 = *(char **)(param_1 + 0x40), *pcVar9 == '\r' ||
            (local_res10 = 0, *pcVar9 == '\n')))) {
          local_res10 = 1;
        }
        pcVar9 = (char *)CONCAT71((int7)((ulonglong)pcVar9 >> 8),local_res10);
      } while (bVar6 != 0);
      if ((iVar7 == 0) && (*(uint *)(param_1 + 100) != 0)) {
        bVar5 = FUN_1800d0190(param_1,0x1000,*(uint *)(param_1 + 100));
        pcVar9 = (char *)CONCAT71(extraout_var_06,bVar5);
        bVar6 = bVar6 & bVar5;
      }
    }
  }
  return CONCAT71((int7)((ulonglong)pcVar9 >> 8),bVar6);
}

