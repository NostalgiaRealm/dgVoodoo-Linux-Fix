/*
 * FUN_10062330 at 10062330
 * undefined FUN_10062330(void)
 * Address ranges: 10062330-10062e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10062330(int param_1,int param_2,char param_3)

{
  ushort *puVar1;
  code *pcVar2;
  ushort *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  ushort uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  byte *pbVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  uint *puVar23;
  uint uVar24;
  char local_90 [4];
  char *local_8c;
  int local_88;
  undefined4 local_84;
  int *local_80;
  uint local_7c;
  code *local_78;
  int local_74;
  char *local_70;
  char *local_6c;
  uint *local_68;
  code *local_64;
  int local_60;
  code *local_5c;
  code *pcStack_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  undefined1 auStack_48 [8];
  
  iVar21 = 3;
  if (param_3 == '\0') {
    iVar21 = 0;
  }
  iVar8 = *(int *)(param_1 + 0x210);
  *(int *)(param_1 + 0x210) = iVar21;
  *(byte *)(param_1 + 0x932) = iVar21 != iVar8 | *(byte *)(param_1 + 0x932);
  local_8c = (char *)(*(int *)(param_2 + 0x68) + *(int *)(param_2 + 0x58));
  local_88 = param_1;
  local_6c = local_8c;
  FUN_1009e3f0(auStack_48);
  local_74 = param_1 + 0x1540;
  local_60 = param_1 + 0x17b8;
  local_80 = (int *)(param_1 + 0x1570);
  local_68 = (uint *)(param_2 + 0x6c);
  local_84 = 0;
  local_90[0] = '\x01';
  local_64 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_54 = local_80;
  local_50 = local_80;
  local_4c = local_80;
LAB_100623f0:
  iVar21 = local_88;
  if ((uint)((int)local_8c - (int)local_6c) < *local_68) {
    uVar18 = FUN_100631a0(local_88,&local_8c,0,local_90);
    iVar15 = local_60;
    iVar14 = local_74;
    iVar8 = local_88;
    if ((uVar18 & 1) == 0) {
      cVar11 = *local_8c;
      local_70 = local_8c;
      puVar23 = (uint *)(local_8c + 4);
      if (cVar11 == '\x01') {
        if (*(int *)(iVar21 + 0x1568) != 1) {
          FUN_10063c80(iVar21,0);
          *(int *)(iVar21 + 0x1568) = 1;
          *(undefined4 *)(iVar21 + 0x1574) = 1;
        }
        piVar4 = local_80;
        iVar21 = local_88;
        uVar24 = 0;
        puVar1 = (ushort *)(local_70 + 2);
        if (*puVar1 != 0) {
          piVar5 = (int *)(local_88 + 0x156c);
          do {
            if (0xffff < *piVar5 + (uint)(ushort)*puVar23) {
              FUN_10063c80(iVar21,1);
            }
            uVar19 = 0;
            if ((short)*puVar23 != 0) {
              do {
                *(ushort *)(*(int *)(iVar21 + 0x158c) + *piVar5 * 2) =
                     *(ushort *)((int)puVar23 + 2) + (short)uVar19;
                uVar13 = *(ushort *)((int)puVar23 + 2) + uVar19;
                if (*(uint *)(iVar21 + 0x1580) < uVar13) {
                  *(uint *)(iVar21 + 0x1580) = uVar13;
                }
                puVar23 = puVar23 + 1;
                uVar19 = uVar19 + 1;
                *piVar5 = *piVar5 + 1;
                *piVar4 = *piVar4 + 1;
              } while (uVar19 < (ushort)*puVar23);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < *puVar1);
        }
      }
      else if (cVar11 == '\x02') {
        piVar4 = (int *)(iVar21 + 0x156c);
        puVar1 = (ushort *)(local_8c + 2);
        uVar24 = *piVar4 + (uint)*puVar1 * 2;
        if (*(int *)(iVar21 + 0x1568) != 2 || 0xffff < uVar24) {
          FUN_10063c80(iVar21,0xffff < uVar24);
          *(int *)(iVar21 + 0x1568) = 2;
          *(undefined4 *)(iVar21 + 0x1574) = 2;
        }
        uVar24 = 0;
        if (*puVar1 != 0) {
          puVar6 = (uint *)(local_88 + 0x1580);
          do {
            *(short *)(*(int *)(local_88 + 0x158c) + *piVar4 * 2) = (short)*puVar23;
            if (*puVar6 < (uint)(ushort)*puVar23) {
              *puVar6 = (uint)(ushort)*puVar23;
            }
            *(ushort *)(*(int *)(local_88 + 0x158c) + *piVar4 * 2 + 2) =
                 *(ushort *)((int)puVar23 + 2);
            uVar19 = (uint)*(ushort *)((int)puVar23 + 2);
            if (*puVar6 < uVar19) {
              *puVar6 = uVar19;
            }
            uVar24 = uVar24 + 1;
            puVar23 = puVar23 + 1;
            *piVar4 = *piVar4 + 2;
            *local_80 = *local_80 + 1;
          } while (uVar24 < *puVar1);
        }
      }
      else if (cVar11 == '\x03') {
        piVar4 = (int *)(iVar21 + 0x156c);
        puVar1 = (ushort *)(local_8c + 2);
        uVar24 = *piVar4 + (uint)*puVar1 * *(int *)(iVar21 + 0x157c);
        if (*(int *)(iVar21 + 0x1568) != *(int *)(iVar21 + 0x1578) || 0xffff < uVar24) {
          FUN_10063c80(iVar21,0xffff < uVar24);
          *(int *)(iVar21 + 0x1568) = *(int *)(iVar21 + 0x1578);
          *(int *)(iVar21 + 0x1574) = *(int *)(iVar21 + 0x157c);
        }
        pcVar2 = (code *)(local_88 + 0x2b0);
        uVar24 = 0;
        if (*(int *)pcVar2 == 2) {
          if (*puVar1 != 0) {
            piVar5 = (int *)(local_88 + 0x158c);
            puVar6 = (uint *)(local_88 + 0x1580);
            do {
              puVar3 = (ushort *)((int)puVar23 + 6);
              if ((*puVar3 >> 8 & 1) != 0) {
                *(short *)(*(int *)(local_88 + 0x158c) + *piVar4 * 2) = (short)*puVar23;
                puVar7 = (uint *)(local_88 + 0x1580);
                if (*puVar7 < (uint)(ushort)*puVar23) {
                  *puVar7 = (uint)(ushort)*puVar23;
                }
                *(ushort *)(*(int *)(local_88 + 0x158c) + *piVar4 * 2 + 2) =
                     *(ushort *)((int)puVar23 + 2);
                uVar19 = (uint)*(ushort *)((int)puVar23 + 2);
                if (*puVar7 < uVar19) {
                  *puVar7 = uVar19;
                }
                *piVar4 = *piVar4 + 2;
                *local_80 = *local_80 + 1;
              }
              if ((*puVar3 >> 9 & 1) != 0) {
                *(ushort *)(*piVar5 + *(int *)(local_88 + 0x156c) * 2) =
                     *(ushort *)((int)puVar23 + 2);
                uVar19 = (uint)*(ushort *)((int)puVar23 + 2);
                if (*puVar6 < uVar19) {
                  *puVar6 = uVar19;
                }
                *(short *)(*piVar5 + *piVar4 * 2 + 2) = (short)puVar23[1];
                uVar19 = (uint)(ushort)puVar23[1];
                if (*puVar6 < uVar19) {
                  *puVar6 = uVar19;
                }
                *piVar4 = *piVar4 + 2;
                *local_80 = *local_80 + 1;
              }
              if ((*puVar3 >> 10 & 1) != 0) {
                *(short *)(*piVar5 + *piVar4 * 2) = (short)puVar23[1];
                uVar19 = (uint)(ushort)puVar23[1];
                if (*puVar6 < uVar19) {
                  *puVar6 = uVar19;
                }
                *(short *)(*piVar5 + *piVar4 * 2 + 2) = (short)*puVar23;
                if (*puVar6 < (uint)(ushort)*puVar23) {
                  *puVar6 = (uint)(ushort)*puVar23;
                }
                *piVar4 = *piVar4 + 2;
                *local_80 = *local_80 + 1;
              }
              uVar24 = uVar24 + 1;
              puVar23 = puVar23 + 2;
            } while (uVar24 < *puVar1);
          }
        }
        else {
          uVar12 = 0;
          if (*puVar1 != 0) {
            piVar5 = (int *)(local_88 + 0x158c);
            puVar6 = (uint *)(local_88 + 0x1580);
            do {
              *(short *)(*piVar5 + *piVar4 * 2) = (short)*puVar23;
              if (*puVar6 < (uint)(ushort)*puVar23) {
                *puVar6 = (uint)(ushort)*puVar23;
              }
              *(ushort *)(*piVar5 + *piVar4 * 2 + 2) = *(ushort *)((int)puVar23 + 2);
              uVar19 = (uint)*(ushort *)((int)puVar23 + 2);
              if (*puVar6 < uVar19) {
                *puVar6 = uVar19;
              }
              *(short *)(*piVar5 + *piVar4 * 2 + 4) = (short)puVar23[1];
              uVar19 = (uint)(ushort)puVar23[1];
              if (*puVar6 < uVar19) {
                *puVar6 = uVar19;
              }
              uVar24 = uVar24 + 1;
              puVar23 = puVar23 + 2;
              *piVar4 = *piVar4 + 3;
              uVar12 = *puVar1;
              local_78 = pcVar2;
            } while (uVar24 < uVar12);
          }
          uVar24 = (uint)uVar12;
          piVar4 = local_4c;
          if (*(int *)pcVar2 == 1) {
            uVar24 = uVar24 * 3;
            piVar4 = local_50;
          }
          *piVar4 = uVar24 + *local_54;
        }
      }
      else if (cVar11 == '\a') {
        puVar1 = (ushort *)(local_8c + 2);
        uVar24 = 0;
        if (*puVar1 != 0) {
          do {
            uVar19 = *puVar23;
            iVar21 = 0x100;
            if (uVar19 < 0x101) {
              iVar21 = 0;
            }
            iVar21 = uVar19 - iVar21;
            if (7 < iVar21 - 1U) goto LAB_100627f0;
            if (*(char *)(*(int *)(iVar8 + 0xa5c) + iVar21 * 8) != '\0') {
              uVar13 = iVar21 + 0x100;
              if (uVar19 < 0x101) {
                if ((*(byte *)((uVar13 >> 3 & 3) + iVar8 + ((uVar13 >> 5) + 0x550) * 4) >>
                     (ulonglong)(uVar13 & 7) & 1) == 0) {
                  FUN_10063c80(iVar8,0);
                  uVar13 = puVar23[1];
                  uVar19 = uVar13;
                  if (uVar13 != 0) {
                    uVar19 = 3;
                  }
                  if (*puVar23 == 4) {
                    uVar13 = uVar19;
                  }
                  FUN_100565a0(iVar8,*puVar23,uVar13);
                }
              }
              else {
                iVar21 = iVar14 + (uVar13 >> 5) * 4;
                if (puVar23[1] == 0) {
                  pbVar22 = (byte *)((uVar13 >> 3 & 3) + iVar21);
                  bVar20 = *pbVar22 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
                }
                else {
                  pbVar22 = (byte *)((uVar13 >> 3 & 3) + iVar21);
                  bVar20 = *pbVar22 | (byte)(1 << (ulonglong)(uVar13 & 7));
                }
                *pbVar22 = bVar20;
              }
            }
            uVar24 = uVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (uVar24 < *puVar1);
        }
      }
      else if (cVar11 == '\b') {
        puVar1 = (ushort *)(local_8c + 2);
        uVar24 = 0;
        if (*puVar1 != 0) {
          do {
            uVar19 = *puVar23;
            iVar21 = 0x100;
            if (uVar19 < 0x101) {
              iVar21 = 0;
            }
            uVar13 = uVar19 - iVar21;
            if (0x97 < uVar13 - 1) goto LAB_100627f0;
            if (*(char *)(*(int *)(iVar8 + 4) + uVar13 * 8) != '\0') {
              if (uVar19 < 0x101) {
                if ((*(byte *)((uVar13 >> 3 & 3) + iVar8 + ((uVar13 >> 5) + 0x550) * 4) >>
                     (ulonglong)(uVar13 & 7) & 1) == 0) {
                  FUN_10063c80(iVar8,0);
                  FUN_10055d10(iVar8,*puVar23,puVar23[1]);
                  if (*puVar23 == 8) {
                    uVar19 = 3;
                    if (*(uint *)(iVar8 + 0x2b0) < 4) {
                      uVar19 = *(uint *)(iVar8 + 0x2b0);
                    }
                    *(undefined4 *)(iVar8 + 0x1578) = *(undefined4 *)(&DAT_100a6740 + uVar19 * 4);
                    *(uint *)(iVar8 + 0x157c) = (uint)*(byte *)(uVar19 + 0x100a673c);
                  }
                }
              }
              else {
                iVar21 = iVar14 + (uVar13 >> 5) * 4;
                if (puVar23[1] == 0) {
                  pbVar22 = (byte *)((uVar13 >> 3 & 3) + iVar21);
                  bVar20 = *pbVar22 & ((byte)(1 << (ulonglong)(uVar13 & 7)) ^ 0xff);
                }
                else {
                  pbVar22 = (byte *)((uVar13 >> 3 & 3) + iVar21);
                  bVar20 = *pbVar22 | (byte)(1 << (ulonglong)(uVar13 & 7));
                }
                *pbVar22 = bVar20;
              }
            }
            uVar24 = uVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (uVar24 < *puVar1);
        }
      }
      else if (cVar11 == '\n') {
        puVar1 = (ushort *)(local_8c + 2);
        uVar24 = 0;
        if (*puVar1 != 0) {
          local_78 = local_64;
          local_5c = FUN_1009da20;
          pcStack_58 = local_64;
          do {
            if ((*puVar23 != 0) && (uVar19 = puVar23[1], uVar19 != 0)) {
              local_7c = *puVar23;
              puVar16 = (undefined4 *)FUN_1005d210(iVar15,&local_7c);
              local_7c = uVar19;
              puVar17 = (undefined4 *)FUN_1005d210(iVar15,&local_7c);
              if ((puVar16 != (undefined4 *)0x0) && (puVar17 != (undefined4 *)0x0)) {
                FUN_10063c80(iVar8,0);
                uVar9 = *puVar17;
                uVar10 = *puVar16;
                (*pcStack_58)();
                (*extraout_w11)(uVar9);
                (*local_78)();
                (*extraout_w11_00)(uVar10,uVar9);
              }
            }
            uVar24 = uVar24 + 1;
            puVar23 = puVar23 + 2;
          } while (uVar24 < *puVar1);
        }
      }
      else {
        if (cVar11 != '\v') {
          if (cVar11 == '\r') goto LAB_10062e18;
          local_84 = 0x80070057;
        }
        local_90[0] = '\0';
      }
      goto LAB_10062e18;
    }
    goto LAB_10062e44;
  }
  goto LAB_10062e48;
LAB_100627f0:
  local_90[0] = '\0';
  local_84 = 0x80070057;
LAB_10062e18:
  local_8c = local_8c + (uint)*(ushort *)(local_70 + 2) * (uint)(byte)local_70[1] + 4;
LAB_10062e44:
  if (local_90[0] == '\0') {
LAB_10062e48:
    FUN_1009e4a0(auStack_48);
    return local_84;
  }
  goto LAB_100623f0;
}

