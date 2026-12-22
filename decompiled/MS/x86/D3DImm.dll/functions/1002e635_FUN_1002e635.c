/*
 * FUN_1002e635 at 1002e635
 * uint __thiscall FUN_1002e635(void * this, uint param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, uint param_6, undefined4 param_7, uint * param_8, uint param_9, int param_10, char param_11, char param_12, undefined4 param_13)
 * Address ranges: 1002e635-10030ae0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1002e635(void *this,uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,uint *param_8,uint param_9,int param_10,char param_11,
            char param_12,undefined4 param_13)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  undefined4 *puVar16;
  int iVar17;
  bool bVar18;
  int local_4c;
  int local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  int *local_30;
  uint local_2c;
  int *local_28;
  uint local_24;
  int *local_20;
  uint local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  
  local_14 = 0;
  local_18 = 3;
  puVar13 = (undefined4 *)((int)this + 0x20);
  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    local_18 = (param_1 == 2) + 1;
LAB_100302d9:
    uVar11 = param_9 / local_18;
    for (uVar5 = param_9 - param_9 % local_18; uVar5 != 0; uVar5 = uVar5 - uVar6) {
      iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar12 < 0x10)) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar12 = 0;
      }
      uVar11 = (0x1000 - (0x1000U - iVar12) % local_18) - iVar12;
      uVar6 = uVar5;
      if (uVar11 <= uVar5) {
        uVar6 = uVar11;
      }
      (**(code **)(*(int *)this + 0x9c))
                (param_1,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar6,uVar6,param_13);
      local_1c = *(int *)((int)this + 0x54);
      uVar11 = 0;
      local_c = 0;
      local_10 = 0;
      if (param_12 == '\0') {
        local_3c = 0;
        if (uVar6 != 0) {
          do {
            if (param_11 == '\0') {
              local_2c = (uint)*(ushort *)((int)param_8 + local_3c * 2 + local_14 * 2) + param_10;
            }
            else {
              local_2c = param_8[local_14 + local_3c] + param_10;
              if (local_2c >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar13 = (undefined4 *)((int)this + 0x20);
                for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                }
                *(uint *)((int)this + 0x40) = local_2c >> 0x10;
              }
            }
            local_30 = (int *)((int)this + 0x1c);
            uVar7 = local_2c & 0xffff;
            uVar8 = uVar7 >> 0xb;
            if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
              FUN_1005cdfc((int *)(uVar8 * 0x100 + *local_30),0,0x100);
              uVar11 = local_c;
            }
            local_28 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar7 >> 3) + *local_30);
            if (((&DAT_1005fec8)[local_2c & 7] & bVar1) == 0) {
              *(byte *)((uVar7 >> 3) + *local_30) = (&DAT_1005fec8)[local_2c & 7] | bVar1;
              *(short *)(*local_28 + uVar7 * 2) = (short)local_1c;
              local_1c = local_1c + 1;
              if (uVar11 == local_10) {
LAB_1003094e:
                local_c = local_2c;
                uVar11 = local_2c;
                local_10 = local_2c;
              }
              else if (local_2c != local_10) {
                if ((uVar11 <= local_2c) && (local_2c <= local_10)) goto LAB_10030954;
                uVar8 = *(uint *)((int)this + 0x4b0);
                iVar12 = local_10 - uVar11;
                if (param_6 == uVar8) {
                  uVar10 = iVar12 * uVar8;
                  puVar13 = *(undefined4 **)((int)this + 0x4c);
                  puVar16 = (undefined4 *)(uVar11 * uVar8 + param_5);
                  for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar2 = puVar16[1];
                    uVar3 = puVar16[2];
                    uVar4 = puVar16[3];
                    *puVar13 = *puVar16;
                    puVar13[1] = uVar2;
                    puVar13[2] = uVar3;
                    puVar13[3] = uVar4;
                    puVar13 = puVar13 + 4;
                    puVar16 = puVar16 + 4;
                  }
                  uVar11 = uVar10 >> 2 & 3;
                  if (uVar11 != 0) {
                    uVar8 = 0;
                    do {
                      puVar13[uVar8] = puVar16[uVar8];
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < uVar11);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                }
                else if (iVar12 != 0) {
                  uVar9 = uVar8 >> 2 & 3;
                  iVar17 = uVar11 * param_6;
                  local_38 = iVar12;
                  do {
                    puVar13 = (undefined4 *)(param_5 + iVar17);
                    puVar16 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar11 = uVar8 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                      uVar2 = puVar13[1];
                      uVar3 = puVar13[2];
                      uVar4 = puVar13[3];
                      *puVar16 = *puVar13;
                      puVar16[1] = uVar2;
                      puVar16[2] = uVar3;
                      puVar16[3] = uVar4;
                      puVar13 = puVar13 + 4;
                      puVar16 = puVar16 + 4;
                    }
                    if (uVar9 != 0) {
                      uVar11 = 0;
                      do {
                        puVar16[uVar11] = puVar13[uVar11];
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < uVar9);
                    }
                    iVar17 = iVar17 + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                    local_38 = local_38 + -1;
                  } while (local_38 != 0);
                }
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                goto LAB_1003094e;
              }
              local_10 = local_10 + 1;
            }
LAB_10030954:
            *(uint *)(*(int *)((int)this + 100) + local_3c * 4) =
                 (uint)*(ushort *)(*local_28 + uVar7 * 2);
            local_3c = local_3c + 1;
          } while (local_3c < uVar6);
          if (local_10 != uVar11) {
            uVar7 = *(uint *)((int)this + 0x4b0);
            iVar12 = local_10 - uVar11;
            if (param_6 == uVar7) {
              uVar9 = uVar7 * iVar12;
              puVar13 = *(undefined4 **)((int)this + 0x4c);
              puVar16 = (undefined4 *)(uVar11 * uVar7 + param_5);
              for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                uVar2 = puVar16[1];
                uVar3 = puVar16[2];
                uVar4 = puVar16[3];
                *puVar13 = *puVar16;
                puVar13[1] = uVar2;
                puVar13[2] = uVar3;
                puVar13[3] = uVar4;
                puVar13 = puVar13 + 4;
                puVar16 = puVar16 + 4;
              }
              uVar11 = uVar9 >> 2 & 3;
              if (uVar11 != 0) {
                uVar7 = 0;
                do {
                  puVar13[uVar7] = puVar16[uVar7];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar11);
              }
              *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
            }
            else if (iVar12 != 0) {
              uVar8 = uVar7 >> 2 & 3;
              iVar17 = uVar11 * param_6;
              local_3c = iVar12;
              do {
                puVar13 = (undefined4 *)(param_5 + iVar17);
                puVar16 = *(undefined4 **)((int)this + 0x4c);
                for (uVar11 = uVar7 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                  uVar2 = puVar13[1];
                  uVar3 = puVar13[2];
                  uVar4 = puVar13[3];
                  *puVar16 = *puVar13;
                  puVar16[1] = uVar2;
                  puVar16[2] = uVar3;
                  puVar16[3] = uVar4;
                  puVar13 = puVar13 + 4;
                  puVar16 = puVar16 + 4;
                }
                if (uVar8 != 0) {
                  uVar11 = 0;
                  do {
                    puVar16[uVar11] = puVar13[uVar11];
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar8);
                }
                iVar17 = iVar17 + param_6;
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                local_3c = local_3c + -1;
              } while (local_3c != 0);
            }
            goto LAB_10030ab7;
          }
        }
      }
      else {
        local_44 = 0;
        if (uVar6 != 0) {
          do {
            if (param_11 == '\0') {
              local_2c = (uint)*(ushort *)((int)param_8 + local_44 * 2 + local_14 * 2) + param_10;
            }
            else {
              local_2c = param_8[local_14 + local_44] + param_10;
              if (local_2c >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar13 = (undefined4 *)((int)this + 0x20);
                for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                }
                *(uint *)((int)this + 0x40) = local_2c >> 0x10;
              }
            }
            local_30 = (int *)((int)this + 0x1c);
            uVar7 = local_2c & 0xffff;
            uVar8 = uVar7 >> 0xb;
            if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
              FUN_1005cdfc((int *)(uVar8 * 0x100 + *local_30),0,0x100);
              uVar11 = local_c;
            }
            local_28 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar7 >> 3) + *local_30);
            if (((&DAT_1005fec8)[local_2c & 7] & bVar1) == 0) {
              *(byte *)((uVar7 >> 3) + *local_30) = (&DAT_1005fec8)[local_2c & 7] | bVar1;
              *(short *)(*local_28 + uVar7 * 2) = (short)local_1c;
              local_1c = local_1c + 1;
              uVar9 = local_2c;
              uVar8 = local_2c;
              uVar10 = local_2c;
              if ((uVar11 != local_10) &&
                 (uVar9 = uVar11, uVar8 = local_10, uVar10 = local_c, local_2c != local_10)) {
                if ((uVar11 <= local_2c) && (local_2c <= local_10)) goto LAB_100305b0;
                iVar12 = *(int *)((int)this + 0x4b0);
                iVar17 = local_10 - uVar11;
                param_9 = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + param_9 * 8) != 0) {
                      puVar13 = (undefined4 *)
                                (*(int *)(param_5 + 4 + param_9 * 8) * uVar11 +
                                *(int *)(param_5 + param_9 * 8));
                      uVar8 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                      uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                      if (iVar17 != 0) {
                        puVar16 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                        local_48 = iVar17;
                        do {
                          uVar11 = 0;
                          if (uVar9 != 0) {
                            if ((uVar9 < 4) ||
                               ((puVar16 <= puVar13 + (uVar9 - 1) &&
                                (puVar13 <= puVar16 + (uVar9 - 1))))) {
                              do {
                                puVar16[uVar11] = puVar13[uVar11];
                                uVar11 = uVar11 + 1;
                              } while (uVar11 < uVar9);
                            }
                            else {
                              FUN_1005ce30(puVar16,puVar13,uVar9 << 2);
                            }
                          }
                          puVar16 = (undefined4 *)((int)puVar16 + iVar12);
                          puVar13 = (undefined4 *)
                                    ((int)puVar13 + *(int *)(param_5 + 4 + param_9 * 8));
                          local_48 = local_48 + -1;
                          uVar11 = local_c;
                        } while (local_48 != 0);
                      }
                    }
                    param_9 = param_9 + 1;
                  } while (param_9 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                uVar9 = local_2c;
                uVar8 = local_2c;
                uVar10 = local_2c;
              }
              local_c = uVar10;
              local_10 = uVar8 + 1;
              uVar11 = uVar9;
            }
LAB_100305b0:
            *(uint *)(*(int *)((int)this + 100) + local_44 * 4) =
                 (uint)*(ushort *)(*local_28 + uVar7 * 2);
            local_44 = local_44 + 1;
          } while (local_44 < uVar6);
          if (local_10 != uVar11) {
            iVar17 = *(int *)((int)this + 0x4b0);
            iVar12 = local_10 - uVar11;
            param_9 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (*(int *)(param_5 + param_9 * 8) != 0) {
                  puVar13 = (undefined4 *)
                            (*(int *)(param_5 + 4 + param_9 * 8) * uVar11 +
                            *(int *)(param_5 + param_9 * 8));
                  uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                  uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                  if (iVar12 != 0) {
                    puVar16 = (undefined4 *)
                              (*(int *)((int)this + 0x4c) +
                              (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                    local_48 = iVar12;
                    do {
                      uVar11 = 0;
                      if (uVar8 != 0) {
                        if ((uVar8 < 4) ||
                           ((puVar16 <= puVar13 + (uVar8 - 1) && (puVar13 <= puVar16 + (uVar8 - 1)))
                           )) {
                          do {
                            puVar16[uVar11] = puVar13[uVar11];
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < uVar8);
                        }
                        else {
                          FUN_1005ce30(puVar16,puVar13,uVar8 << 2);
                        }
                      }
                      puVar16 = (undefined4 *)((int)puVar16 + iVar17);
                      puVar13 = (undefined4 *)((int)puVar13 + *(int *)(param_5 + 4 + param_9 * 8));
                      local_48 = local_48 + -1;
                      uVar11 = local_c;
                    } while (local_48 != 0);
                  }
                }
                param_9 = param_9 + 1;
              } while (param_9 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
LAB_10030ab7:
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
          }
        }
      }
      local_14 = local_14 + uVar6;
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar6;
      uVar11 = uVar6 * 4;
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + uVar11;
    }
  }
  else {
    if (param_1 == 3) {
      uVar5 = 2;
      local_18 = 2;
    }
    else {
      if (param_1 == 4) goto LAB_100302d9;
      if (param_1 != 5) {
        if (param_1 - 6 != 0) {
          return param_1 - 6;
        }
        if (param_9 < 3) {
          return param_9;
        }
        uVar5 = param_9 - 2;
        uVar11 = uVar5;
        do {
          if (uVar5 == 0) {
            return uVar11;
          }
          iVar17 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar17 < 0x10) || (0x1000U - iVar12 < 0x10)) {
            (**(code **)(*(int *)this + 0x98))(1);
            iVar17 = 0;
            iVar12 = 0;
          }
          uVar6 = (0x1000U - iVar12) / 3;
          if (0xffeU - iVar17 < uVar6) {
            uVar6 = 0xffeU - iVar17;
          }
          uVar11 = uVar5;
          if (uVar6 <= uVar5) {
            uVar11 = uVar6;
          }
          (**(code **)(*(int *)this + 0x9c))
                    (4,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar11 + 2,uVar11 * 3,param_13);
          local_18 = *(int *)((int)this + 0x54);
          param_9 = 0;
          local_c = 0;
          if (param_12 == '\0') {
            local_38 = 0;
            if (uVar11 != 0) {
              do {
                if (param_11 == '\0') {
                  local_1c = (uint)(ushort)*param_8;
                  uVar6 = (uint)*(ushort *)((int)param_8 + local_38 * 2 + local_14 * 2 + 2) +
                          param_10;
                  local_20 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_38 * 2 + local_14 * 2 + 4);
                }
                else {
                  local_20 = (int *)param_8[local_14 + local_38 + 2];
                  local_1c = *param_8;
                  uVar6 = param_8[local_14 + local_38 + 1] + param_10;
                  if (uVar6 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar13 = (undefined4 *)((int)this + 0x20);
                    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                      *puVar13 = 0;
                      puVar13 = puVar13 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                  }
                }
                uVar7 = uVar6 & 0xffff;
                uVar8 = uVar7 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar7 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002f0b9:
                    local_c = uVar6 + 1;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    uVar8 = *(uint *)((int)this + 0x4b0);
                    iVar12 = local_c - param_9;
                    if (param_6 == uVar8) {
                      uVar10 = iVar12 * uVar8;
                      puVar13 = (undefined4 *)(param_9 * uVar8 + param_5);
                      puVar16 = *(undefined4 **)((int)this + 0x4c);
                      for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar13[1];
                        uVar3 = puVar13[2];
                        uVar4 = puVar13[3];
                        *puVar16 = *puVar13;
                        puVar16[1] = uVar2;
                        puVar16[2] = uVar3;
                        puVar16[3] = uVar4;
                        puVar13 = puVar13 + 4;
                        puVar16 = puVar16 + 4;
                      }
                      uVar8 = uVar10 >> 2 & 3;
                      if (uVar8 != 0) {
                        uVar9 = 0;
                        do {
                          puVar16[uVar9] = puVar13[uVar9];
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar8);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                    }
                    else if (iVar12 != 0) {
                      uVar9 = uVar8 >> 2 & 3;
                      iVar17 = param_9 * param_6;
                      local_40 = iVar12;
                      do {
                        puVar13 = (undefined4 *)(iVar17 + param_5);
                        puVar16 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar10 = uVar8 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                          uVar2 = puVar13[1];
                          uVar3 = puVar13[2];
                          uVar4 = puVar13[3];
                          *puVar16 = *puVar13;
                          puVar16[1] = uVar2;
                          puVar16[2] = uVar3;
                          puVar16[3] = uVar4;
                          puVar13 = puVar13 + 4;
                          puVar16 = puVar16 + 4;
                        }
                        if (uVar9 != 0) {
                          uVar10 = 0;
                          do {
                            puVar16[uVar10] = puVar13[uVar10];
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < uVar9);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                        local_40 = local_40 + -1;
                      } while (local_40 != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_1002f0b9;
                  }
                }
                uVar6 = (int)local_20 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar7 * 2);
                if ((param_11 != '\0') && (uVar6 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar13 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar13 = 0;
                    puVar13 = puVar13 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                }
                uVar7 = uVar6 & 0xffff;
                uVar8 = uVar7 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar7 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002f2b9:
                    local_c = (int)local_20 + 1U + param_10;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    uVar8 = *(uint *)((int)this + 0x4b0);
                    iVar12 = local_c - param_9;
                    if (param_6 == uVar8) {
                      uVar10 = iVar12 * uVar8;
                      puVar13 = *(undefined4 **)((int)this + 0x4c);
                      puVar16 = (undefined4 *)(param_9 * uVar8 + param_5);
                      for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar16[1];
                        uVar3 = puVar16[2];
                        uVar4 = puVar16[3];
                        *puVar13 = *puVar16;
                        puVar13[1] = uVar2;
                        puVar13[2] = uVar3;
                        puVar13[3] = uVar4;
                        puVar13 = puVar13 + 4;
                        puVar16 = puVar16 + 4;
                      }
                      uVar8 = uVar10 >> 2 & 3;
                      if (uVar8 != 0) {
                        uVar9 = 0;
                        do {
                          puVar13[uVar9] = puVar16[uVar9];
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar8);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                    }
                    else if (iVar12 != 0) {
                      uVar9 = uVar8 >> 2 & 3;
                      iVar17 = param_9 * param_6;
                      local_40 = iVar12;
                      do {
                        puVar13 = (undefined4 *)(iVar17 + param_5);
                        puVar16 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar10 = uVar8 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                          uVar2 = puVar13[1];
                          uVar3 = puVar13[2];
                          uVar4 = puVar13[3];
                          *puVar16 = *puVar13;
                          puVar16[1] = uVar2;
                          puVar16[2] = uVar3;
                          puVar16[3] = uVar4;
                          puVar13 = puVar13 + 4;
                          puVar16 = puVar16 + 4;
                        }
                        if (uVar9 != 0) {
                          uVar10 = 0;
                          do {
                            puVar16[uVar10] = puVar13[uVar10];
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < uVar9);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                        local_40 = local_40 + -1;
                      } while (local_40 != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_1002f2b9;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar7 * 2);
                uVar6 = local_1c + param_10;
                if ((param_11 != '\0') && (uVar6 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar13 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar13 = 0;
                    puVar13 = puVar13 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                }
                uVar8 = uVar6 & 0xffff;
                uVar7 = uVar8 >> 0xb;
                if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar7 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002f367:
                    local_c = param_10 + 1 + local_1c;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    uVar7 = *(uint *)((int)this + 0x4b0);
                    iVar12 = local_c - param_9;
                    if (param_6 == uVar7) {
                      uVar10 = iVar12 * uVar7;
                      puVar13 = *(undefined4 **)((int)this + 0x4c);
                      puVar16 = (undefined4 *)(param_9 * uVar7 + param_5);
                      for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar16[1];
                        uVar3 = puVar16[2];
                        uVar4 = puVar16[3];
                        *puVar13 = *puVar16;
                        puVar13[1] = uVar2;
                        puVar13[2] = uVar3;
                        puVar13[3] = uVar4;
                        puVar13 = puVar13 + 4;
                        puVar16 = puVar16 + 4;
                      }
                      uVar7 = uVar10 >> 2 & 3;
                      if (uVar7 != 0) {
                        uVar9 = 0;
                        do {
                          puVar13[uVar9] = puVar16[uVar9];
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar7);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                    }
                    else if (iVar12 != 0) {
                      uVar9 = uVar7 >> 2 & 3;
                      iVar17 = param_9 * param_6;
                      local_40 = iVar12;
                      do {
                        puVar13 = (undefined4 *)(iVar17 + param_5);
                        puVar16 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar10 = uVar7 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                          uVar2 = puVar13[1];
                          uVar3 = puVar13[2];
                          uVar4 = puVar13[3];
                          *puVar16 = *puVar13;
                          puVar16[1] = uVar2;
                          puVar16[2] = uVar3;
                          puVar16[3] = uVar4;
                          puVar13 = puVar13 + 4;
                          puVar16 = puVar16 + 4;
                        }
                        if (uVar9 != 0) {
                          uVar10 = 0;
                          do {
                            puVar16[uVar10] = puVar13[uVar10];
                            uVar10 = uVar10 + 1;
                          } while (uVar10 < uVar9);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                        local_40 = local_40 + -1;
                      } while (local_40 != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
                    goto LAB_1002f367;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_38 = local_38 + 1;
              } while (local_38 < uVar11);
              if (local_c != param_9) {
                uVar6 = *(uint *)((int)this + 0x4b0);
                iVar12 = local_c - param_9;
                if (param_6 == uVar6) {
                  uVar8 = iVar12 * uVar6;
                  puVar13 = *(undefined4 **)((int)this + 0x4c);
                  puVar16 = (undefined4 *)(uVar6 * param_9 + param_5);
                  for (uVar7 = uVar8 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
                    uVar2 = puVar16[1];
                    uVar3 = puVar16[2];
                    uVar4 = puVar16[3];
                    *puVar13 = *puVar16;
                    puVar13[1] = uVar2;
                    puVar13[2] = uVar3;
                    puVar13[3] = uVar4;
                    puVar13 = puVar13 + 4;
                    puVar16 = puVar16 + 4;
                  }
                  uVar6 = uVar8 >> 2 & 3;
                  if (uVar6 != 0) {
                    uVar7 = 0;
                    do {
                      puVar13[uVar7] = puVar16[uVar7];
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < uVar6);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                }
                else if (iVar12 != 0) {
                  uVar7 = uVar6 >> 2 & 3;
                  param_9 = param_9 * param_6;
                  local_34 = iVar12;
                  do {
                    puVar13 = (undefined4 *)(param_9 + param_5);
                    puVar16 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar8 = uVar6 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                      uVar2 = puVar13[1];
                      uVar3 = puVar13[2];
                      uVar4 = puVar13[3];
                      *puVar16 = *puVar13;
                      puVar16[1] = uVar2;
                      puVar16[2] = uVar3;
                      puVar16[3] = uVar4;
                      puVar13 = puVar13 + 4;
                      puVar16 = puVar16 + 4;
                    }
                    if (uVar7 != 0) {
                      uVar8 = 0;
                      do {
                        puVar16[uVar8] = puVar13[uVar8];
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < uVar7);
                    }
                    param_9 = param_9 + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
                    local_34 = local_34 + -1;
                  } while (local_34 != 0);
                }
                goto LAB_1002f630;
              }
            }
          }
          else {
            local_10 = 0;
            if (uVar11 != 0) {
              do {
                if (param_11 == '\0') {
                  local_1c = (uint)(ushort)*param_8;
                  uVar6 = (uint)*(ushort *)((int)param_8 + local_10 * 2 + local_14 * 2 + 2) +
                          param_10;
                  local_20 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_10 * 2 + local_14 * 2 + 4);
                }
                else {
                  local_20 = (int *)param_8[local_14 + local_10 + 2];
                  local_1c = *param_8;
                  uVar6 = param_8[local_14 + local_10 + 1] + param_10;
                  if (uVar6 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar13 = (undefined4 *)((int)this + 0x20);
                    for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                      *puVar13 = 0;
                      puVar13 = puVar13 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                  }
                }
                uVar7 = uVar6 & 0xffff;
                uVar8 = uVar7 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar7 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002e96e:
                    local_c = uVar6 + 1;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar17 = local_c - param_9;
                    local_28 = (int *)0x0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + (int)local_28 * 8) != 0) {
                          puVar13 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + (int)local_28 * 8) * param_9 +
                                    *(int *)(param_5 + (int)local_28 * 8));
                          uVar8 = (uint)*(byte *)(param_2 + 0x9c + (int)local_28);
                          uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar16 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                            local_44 = iVar17;
                            do {
                              if (uVar9 != 0) {
                                if (3 < uVar9) {
                                  if ((puVar13 + (uVar9 - 1) < puVar16) ||
                                     (puVar16 + (uVar9 - 1) < puVar13)) {
                                    FUN_1005ce30(puVar16,puVar13,uVar9 * 4);
                                    goto LAB_1002e930;
                                  }
                                }
                                uVar8 = 0;
                                do {
                                  puVar16[uVar8] = puVar13[uVar8];
                                  uVar8 = uVar8 + 1;
                                } while (uVar8 < uVar9);
                              }
LAB_1002e930:
                              puVar16 = (undefined4 *)((int)puVar16 + iVar12);
                              puVar13 = (undefined4 *)
                                        ((int)puVar13 + *(int *)(param_5 + 4 + (int)local_28 * 8));
                              local_44 = local_44 + -1;
                            } while (local_44 != 0);
                          }
                        }
                        local_28 = (int *)((int)local_28 + 1);
                      } while (local_28 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_1002e96e;
                  }
                }
                uVar6 = (int)local_20 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar7 * 2);
                if ((param_11 != '\0') && (uVar6 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar13 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar13 = 0;
                    puVar13 = puVar13 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                }
                uVar7 = uVar6 & 0xffff;
                uVar8 = uVar7 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar7 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar7 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002eb2e:
                    local_c = (int)local_20 + 1U + param_10;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar17 = local_c - param_9;
                    param_1 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + param_1 * 8) != 0) {
                          puVar13 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + param_1 * 8) * param_9 +
                                    *(int *)(param_5 + param_1 * 8));
                          uVar8 = (uint)*(byte *)(param_2 + 0x9c + param_1);
                          uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar16 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                            local_40 = iVar17;
                            do {
                              uVar8 = 0;
                              if (uVar9 != 0) {
                                if (3 < uVar9) {
                                  if ((puVar13 + (uVar9 - 1) < puVar16) ||
                                     (puVar16 + (uVar9 - 1) < puVar13)) {
                                    FUN_1005ce30(puVar16,puVar13,uVar9 * 4);
                                    goto LAB_1002eaf1;
                                  }
                                  uVar8 = 0;
                                }
                                do {
                                  puVar16[uVar8] = puVar13[uVar8];
                                  uVar8 = uVar8 + 1;
                                } while (uVar8 < uVar9);
                              }
LAB_1002eaf1:
                              puVar16 = (undefined4 *)((int)puVar16 + iVar12);
                              puVar13 = (undefined4 *)
                                        ((int)puVar13 + *(int *)(param_5 + 4 + param_1 * 8));
                              local_40 = local_40 + -1;
                            } while (local_40 != 0);
                          }
                        }
                        param_1 = param_1 + 1;
                      } while (param_1 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_1002eb2e;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar7 * 2);
                uVar6 = local_1c + param_10;
                if ((param_11 != '\0') && (uVar6 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar13 = (undefined4 *)((int)this + 0x20);
                  for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                    *puVar13 = 0;
                    puVar13 = puVar13 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar6 >> 0x10;
                }
                uVar8 = uVar6 & 0xffff;
                uVar7 = uVar8 >> 0xb;
                if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
                  FUN_1005cdfc((int *)(uVar7 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_1005fec8)[uVar6 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_1005fec8)[uVar6 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_18;
                  local_18 = local_18 + 1;
                  if (param_9 == local_c) {
LAB_1002ebdc:
                    local_c = param_10 + 1 + local_1c;
                    param_9 = uVar6;
                  }
                  else if (uVar6 == local_c) {
                    local_c = local_c + 1;
                  }
                  else if ((uVar6 < param_9) || (local_c < uVar6)) {
                    iVar12 = *(int *)((int)this + 0x4b0);
                    iVar17 = local_c - param_9;
                    param_1 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + param_1 * 8) != 0) {
                          puVar13 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + param_1 * 8) * param_9 +
                                    *(int *)(param_5 + param_1 * 8));
                          uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_1);
                          uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar16 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                            local_44 = iVar17;
                            do {
                              uVar7 = 0;
                              if (uVar9 != 0) {
                                if (3 < uVar9) {
                                  if ((puVar13 + (uVar9 - 1) < puVar16) ||
                                     (puVar16 + (uVar9 - 1) < puVar13)) {
                                    FUN_1005ce30(puVar16,puVar13,uVar9 * 4);
                                    goto LAB_1002ecc8;
                                  }
                                  uVar7 = 0;
                                }
                                do {
                                  puVar16[uVar7] = puVar13[uVar7];
                                  uVar7 = uVar7 + 1;
                                } while (uVar7 < uVar9);
                              }
LAB_1002ecc8:
                              puVar16 = (undefined4 *)((int)puVar16 + iVar12);
                              puVar13 = (undefined4 *)
                                        ((int)puVar13 + *(int *)(param_5 + 4 + param_1 * 8));
                              local_44 = local_44 + -1;
                            } while (local_44 != 0);
                          }
                        }
                        param_1 = param_1 + 1;
                      } while (param_1 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_1002ebdc;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_10 = local_10 + 1;
              } while (local_10 < uVar11);
              if (local_c != param_9) {
                iVar12 = local_c - param_9;
                iVar17 = *(int *)((int)this + 0x4b0);
                local_30 = (int *)0x0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + (int)local_30 * 8) != 0) {
                      puVar13 = (undefined4 *)
                                (*(int *)(param_5 + 4 + (int)local_30 * 8) * param_9 +
                                *(int *)(param_5 + (int)local_30 * 8));
                      uVar6 = (uint)*(byte *)(param_2 + 0x9c + (int)local_30);
                      uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                      if (iVar12 != 0) {
                        puVar16 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                        local_44 = iVar12;
                        do {
                          if (uVar7 != 0) {
                            if ((uVar7 < 4) ||
                               ((puVar16 <= puVar13 + (uVar7 - 1) &&
                                (puVar13 <= puVar16 + (uVar7 - 1))))) {
                              uVar6 = 0;
                              do {
                                puVar16[uVar6] = puVar13[uVar6];
                                uVar6 = uVar6 + 1;
                              } while (uVar6 < uVar7);
                            }
                            else {
                              FUN_1005ce30(puVar16,puVar13,uVar7 << 2);
                            }
                          }
                          puVar16 = (undefined4 *)((int)puVar16 + iVar17);
                          puVar13 = (undefined4 *)
                                    ((int)puVar13 + *(int *)(param_5 + 4 + (int)local_30 * 8));
                          local_44 = local_44 + -1;
                        } while (local_44 != 0);
                      }
                    }
                    local_30 = (int *)((int)local_30 + 1);
                  } while (local_30 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
LAB_1002f630:
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
              }
            }
          }
          *(uint *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar11 * 3;
          uVar5 = uVar5 - uVar11;
          local_14 = local_14 + uVar11;
        } while( true );
      }
      uVar5 = 3;
    }
    uVar11 = 0;
    bVar18 = param_9 < uVar5;
    uVar5 = param_9;
    while (!bVar18) {
      iVar12 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar12 < 0x10)) {
        (**(code **)(*(int *)this + 0x98))(1);
        iVar12 = 0;
      }
      uVar6 = 0x1000U - iVar12 & 0xfffffffe;
      uVar11 = uVar5;
      if (uVar6 <= uVar5) {
        uVar11 = uVar6;
      }
      (**(code **)(*(int *)this + 0x9c))
                (param_1,param_2,0,*(undefined4 *)(param_2 + 0xc),uVar11,uVar11,param_13);
      if ((*(int *)((int)this + 0x14) == 0) ||
         (((*(int *)((int)this + 0x54) == 0 && (*(int *)((int)this + 0x6c) == 0)) ||
          (0xfff < uVar11 + iVar12)))) {
        (**(code **)(*(int *)this + 0x98))(0);
      }
      else {
        **(int **)((int)this + 100) = *(int *)((int)this + 0x14);
        *(int *)((int)this + 100) = *(int *)((int)this + 100) + 4;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
      }
      local_1c = *(int *)((int)this + 0x54);
      uVar6 = 0;
      local_c = 0;
      local_10 = 0;
      local_28 = (int *)0x0;
      if (param_12 == '\0') {
        do {
          if (param_11 == '\0') {
            local_24 = (uint)*(ushort *)((int)param_8 + (int)local_28 * 2 + local_14 * 2) + param_10
            ;
            uVar6 = local_10;
          }
          else {
            local_24 = param_8[local_14 + (int)local_28] + param_10;
            if (local_24 >> 0x10 != *(uint *)((int)this + 0x40)) {
              puVar13 = (undefined4 *)((int)this + 0x20);
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar13 = 0;
                puVar13 = puVar13 + 1;
              }
              *(uint *)((int)this + 0x40) = local_24 >> 0x10;
              uVar6 = local_10;
            }
          }
          piVar15 = (int *)((int)this + 0x1c);
          uVar7 = local_24 & 0xffff;
          uVar8 = uVar7 >> 0xb;
          if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
            *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
            FUN_1005cdfc((int *)(uVar8 * 0x100 + *piVar15),0,0x100);
          }
          local_20 = (int *)((int)this + 0x18);
          bVar1 = *(byte *)((uVar7 >> 3) + *piVar15);
          if (((&DAT_1005fec8)[local_24 & 7] & bVar1) == 0) {
            *(byte *)((uVar7 >> 3) + *piVar15) = (&DAT_1005fec8)[local_24 & 7] | bVar1;
            *(short *)(*local_20 + uVar7 * 2) = (short)local_1c;
            local_1c = local_1c + 1;
            if (local_c == uVar6) {
              local_c = local_24;
              uVar6 = local_24;
            }
            else if (local_24 != uVar6) {
              if ((local_c <= local_24) && (local_24 <= uVar6)) goto LAB_1002fec9;
              uVar8 = *(uint *)((int)this + 0x4b0);
              iVar12 = uVar6 - local_c;
              if (param_6 == uVar8) {
                uVar9 = iVar12 * uVar8;
                puVar13 = *(undefined4 **)((int)this + 0x4c);
                puVar16 = (undefined4 *)(local_c * uVar8 + param_5);
                for (uVar6 = uVar9 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
                  uVar2 = puVar16[1];
                  uVar3 = puVar16[2];
                  uVar4 = puVar16[3];
                  *puVar13 = *puVar16;
                  puVar13[1] = uVar2;
                  puVar13[2] = uVar3;
                  puVar13[3] = uVar4;
                  puVar13 = puVar13 + 4;
                  puVar16 = puVar16 + 4;
                }
                uVar6 = uVar9 >> 2 & 3;
                if (uVar6 != 0) {
                  uVar8 = 0;
                  do {
                    puVar13[uVar8] = puVar16[uVar8];
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar6);
                }
                *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
              }
              else if (iVar12 != 0) {
                uVar6 = uVar8 >> 2 & 3;
                iVar17 = local_c * param_6;
                local_4c = iVar12;
                do {
                  puVar13 = (undefined4 *)(iVar17 + param_5);
                  puVar16 = *(undefined4 **)((int)this + 0x4c);
                  for (uVar9 = uVar8 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar2 = puVar13[1];
                    uVar3 = puVar13[2];
                    uVar4 = puVar13[3];
                    *puVar16 = *puVar13;
                    puVar16[1] = uVar2;
                    puVar16[2] = uVar3;
                    puVar16[3] = uVar4;
                    puVar13 = puVar13 + 4;
                    puVar16 = puVar16 + 4;
                  }
                  if (uVar6 != 0) {
                    uVar9 = 0;
                    do {
                      puVar16[uVar9] = puVar13[uVar9];
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar6);
                  }
                  iVar17 = iVar17 + param_6;
                  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                  local_4c = local_4c + -1;
                } while (local_4c != 0);
              }
              local_c = local_24;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
              uVar6 = local_24;
            }
            uVar6 = uVar6 + 1;
            local_10 = uVar6;
          }
LAB_1002fec9:
          *(uint *)(*(int *)((int)this + 100) + (int)local_28 * 4) =
               (uint)*(ushort *)(*local_20 + uVar7 * 2);
          local_28 = (int *)((int)local_28 + 1);
        } while (local_28 < local_18 - 1);
        local_28 = (int *)(uVar11 - (local_18 - 1));
        local_38 = 0;
        local_10 = uVar6;
        if (local_28 != (int *)0x0) {
          iVar12 = local_14 + (local_18 - 1);
          do {
            if (param_11 == '\0') {
              local_24 = (uint)*(ushort *)((int)param_8 + local_38 * 2 + iVar12 * 2) + param_10;
            }
            else {
              local_24 = param_8[iVar12 + local_38] + param_10;
              if (local_24 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar13 = (undefined4 *)((int)this + 0x20);
                for (iVar17 = 8; iVar17 != 0; iVar17 = iVar17 + -1) {
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                }
                *(uint *)((int)this + 0x40) = local_24 >> 0x10;
              }
            }
            uVar6 = local_24 & 0xffff;
            uVar7 = uVar6 >> 0xb;
            if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
              FUN_1005cdfc((int *)(uVar7 * 0x100 + *piVar15),0,0x100);
            }
            bVar1 = *(byte *)((uVar6 >> 3) + *piVar15);
            if (((&DAT_1005fec8)[local_24 & 7] & bVar1) == 0) {
              *(byte *)((uVar6 >> 3) + *piVar15) = (&DAT_1005fec8)[local_24 & 7] | bVar1;
              *(short *)(*local_20 + uVar6 * 2) = (short)local_1c;
              local_1c = local_1c + 1;
              if (local_c == local_10) {
                local_c = local_24;
                local_10 = local_24;
              }
              else if (local_24 != local_10) {
                if ((local_24 < local_c) || (local_10 < local_24)) {
                  uVar7 = *(uint *)((int)this + 0x4b0);
                  iVar17 = local_10 - local_c;
                  if (param_6 == uVar7) {
                    uVar9 = iVar17 * uVar7;
                    puVar13 = (undefined4 *)(local_c * uVar7 + param_5);
                    puVar16 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                      uVar2 = puVar13[1];
                      uVar3 = puVar13[2];
                      uVar4 = puVar13[3];
                      *puVar16 = *puVar13;
                      puVar16[1] = uVar2;
                      puVar16[2] = uVar3;
                      puVar16[3] = uVar4;
                      puVar13 = puVar13 + 4;
                      puVar16 = puVar16 + 4;
                    }
                    uVar7 = uVar9 >> 2 & 3;
                    if (uVar7 != 0) {
                      uVar8 = 0;
                      do {
                        puVar16[uVar8] = puVar13[uVar8];
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < uVar7);
                    }
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                  }
                  else if (iVar17 != 0) {
                    uVar8 = uVar7 >> 2 & 3;
                    iVar14 = local_c * param_6;
                    local_48 = iVar17;
                    do {
                      puVar13 = (undefined4 *)(param_5 + iVar14);
                      puVar16 = *(undefined4 **)((int)this + 0x4c);
                      for (uVar9 = uVar7 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar13[1];
                        uVar3 = puVar13[2];
                        uVar4 = puVar13[3];
                        *puVar16 = *puVar13;
                        puVar16[1] = uVar2;
                        puVar16[2] = uVar3;
                        puVar16[3] = uVar4;
                        puVar13 = puVar13 + 4;
                        puVar16 = puVar16 + 4;
                      }
                      if (uVar8 != 0) {
                        uVar9 = 0;
                        do {
                          puVar16[uVar9] = puVar13[uVar9];
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar8);
                      }
                      iVar14 = iVar14 + param_6;
                      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                      local_48 = local_48 + -1;
                    } while (local_48 != 0);
                  }
                  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                  local_10 = local_24 + 1;
                  local_c = local_24;
                }
                goto LAB_10030129;
              }
              local_10 = local_10 + 1;
            }
LAB_10030129:
            *(uint *)((local_18 - 1) * 4 + local_38 * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*local_20 + uVar6 * 2);
            local_38 = local_38 + 1;
          } while (local_38 < local_28);
        }
        if (local_10 != local_c) {
          uVar6 = *(uint *)((int)this + 0x4b0);
          iVar12 = local_10 - local_c;
          if (param_6 == uVar6) {
            uVar8 = uVar6 * iVar12;
            puVar13 = (undefined4 *)(local_c * uVar6 + param_5);
            puVar16 = *(undefined4 **)((int)this + 0x4c);
            for (uVar7 = uVar8 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar2 = puVar13[1];
              uVar3 = puVar13[2];
              uVar4 = puVar13[3];
              *puVar16 = *puVar13;
              puVar16[1] = uVar2;
              puVar16[2] = uVar3;
              puVar16[3] = uVar4;
              puVar13 = puVar13 + 4;
              puVar16 = puVar16 + 4;
            }
            uVar6 = uVar8 >> 2 & 3;
            if (uVar6 != 0) {
              uVar7 = 0;
              do {
                puVar16[uVar7] = puVar13[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar6);
            }
            *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
          }
          else if (iVar12 != 0) {
            uVar7 = uVar6 >> 2 & 3;
            local_c = local_c * param_6;
            local_48 = iVar12;
            do {
              puVar13 = (undefined4 *)(param_5 + local_c);
              puVar16 = *(undefined4 **)((int)this + 0x4c);
              for (uVar8 = uVar6 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                uVar2 = puVar13[1];
                uVar3 = puVar13[2];
                uVar4 = puVar13[3];
                *puVar16 = *puVar13;
                puVar16[1] = uVar2;
                puVar16[2] = uVar3;
                puVar16[3] = uVar4;
                puVar13 = puVar13 + 4;
                puVar16 = puVar16 + 4;
              }
              if (uVar7 != 0) {
                uVar8 = 0;
                do {
                  puVar16[uVar8] = puVar13[uVar8];
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar7);
              }
              local_c = local_c + param_6;
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
              local_48 = local_48 + -1;
            } while (local_48 != 0);
          }
          goto LAB_10030295;
        }
      }
      else {
        do {
          if (param_11 == '\0') {
            local_38 = (uint)*(ushort *)((int)param_8 + (int)local_28 * 2 + local_14 * 2) + param_10
            ;
          }
          else {
            local_38 = param_8[local_14 + (int)local_28] + param_10;
            if (local_38 >> 0x10 != *(uint *)((int)this + 0x40)) {
              puVar13 = (undefined4 *)((int)this + 0x20);
              for (iVar12 = 8; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar13 = 0;
                puVar13 = puVar13 + 1;
              }
              *(uint *)((int)this + 0x40) = local_38 >> 0x10;
            }
          }
          piVar15 = (int *)((int)this + 0x1c);
          uVar6 = local_38 & 0xffff;
          uVar7 = uVar6 >> 0xb;
          if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
            *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
            FUN_1005cdfc((int *)(uVar7 * 0x100 + *piVar15),0,0x100);
          }
          local_20 = (int *)((int)this + 0x18);
          bVar1 = *(byte *)((uVar6 >> 3) + *piVar15);
          if (((&DAT_1005fec8)[local_38 & 7] & bVar1) == 0) {
            *(byte *)((uVar6 >> 3) + *piVar15) = (&DAT_1005fec8)[local_38 & 7] | bVar1;
            *(short *)(*local_20 + uVar6 * 2) = (short)local_1c;
            local_1c = local_1c + 1;
            uVar7 = local_38;
            uVar8 = local_38;
            if ((local_c != local_10) && (uVar7 = local_10, uVar8 = local_c, local_38 != local_10))
            {
              if ((local_c <= local_38) && (local_38 <= local_10)) goto LAB_1002f926;
              iVar12 = *(int *)((int)this + 0x4b0);
              iVar17 = local_10 - local_c;
              param_9 = 0;
              if (*(int *)(param_2 + 8) != 0) {
                do {
                  if (*(int *)(param_5 + param_9 * 8) != 0) {
                    puVar13 = (undefined4 *)
                              (*(int *)(param_5 + 4 + param_9 * 8) * local_c +
                              *(int *)(param_5 + param_9 * 8));
                    uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                    uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                    if (iVar17 != 0) {
                      puVar16 = (undefined4 *)
                                (*(int *)((int)this + 0x4c) +
                                (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                      local_40 = iVar17;
                      do {
                        uVar7 = 0;
                        if (uVar8 != 0) {
                          if (3 < uVar8) {
                            if ((puVar13 + (uVar8 - 1) < puVar16) ||
                               (puVar16 + (uVar8 - 1) < puVar13)) {
                              FUN_1005ce30(puVar16,puVar13,uVar8 * 4);
                              goto LAB_1002f8de;
                            }
                            uVar7 = 0;
                          }
                          do {
                            puVar16[uVar7] = puVar13[uVar7];
                            uVar7 = uVar7 + 1;
                          } while (uVar7 < uVar8);
                        }
LAB_1002f8de:
                        puVar16 = (undefined4 *)((int)puVar16 + iVar12);
                        puVar13 = (undefined4 *)((int)puVar13 + *(int *)(param_5 + 4 + param_9 * 8))
                        ;
                        local_40 = local_40 + -1;
                      } while (local_40 != 0);
                    }
                  }
                  param_9 = param_9 + 1;
                } while (param_9 < *(uint *)(param_2 + 8));
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar12;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
              uVar7 = local_38;
              uVar8 = local_38;
            }
            local_c = uVar8;
            local_10 = uVar7 + 1;
          }
LAB_1002f926:
          *(uint *)(*(int *)((int)this + 100) + (int)local_28 * 4) =
               (uint)*(ushort *)(*local_20 + uVar6 * 2);
          local_28 = (int *)((int)local_28 + 1);
        } while (local_28 < local_18 - 1);
        local_28 = (int *)(uVar11 - (local_18 - 1));
        local_40 = 0;
        if (local_28 != (int *)0x0) {
          iVar12 = local_14 + (local_18 - 1);
          do {
            if (param_11 == '\0') {
              local_24 = (uint)*(ushort *)((int)param_8 + local_40 * 2 + iVar12 * 2) + param_10;
            }
            else {
              local_24 = param_8[iVar12 + local_40] + param_10;
              if (local_24 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar13 = (undefined4 *)((int)this + 0x20);
                for (iVar17 = 8; iVar17 != 0; iVar17 = iVar17 + -1) {
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                }
                *(uint *)((int)this + 0x40) = local_24 >> 0x10;
              }
            }
            uVar6 = local_24 & 0xffff;
            uVar7 = uVar6 >> 0xb;
            if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
              FUN_1005cdfc((int *)(uVar7 * 0x100 + *piVar15),0,0x100);
            }
            bVar1 = *(byte *)((uVar6 >> 3) + *piVar15);
            if (((&DAT_1005fec8)[local_24 & 7] & bVar1) == 0) {
              *(byte *)((uVar6 >> 3) + *piVar15) = (&DAT_1005fec8)[local_24 & 7] | bVar1;
              *(short *)(*local_20 + uVar6 * 2) = (short)local_1c;
              local_1c = local_1c + 1;
              if (local_c == local_10) {
LAB_1002fb3f:
                local_10 = local_24 + 1;
                local_c = local_24;
              }
              else if (local_24 == local_10) {
                local_10 = local_10 + 1;
              }
              else if ((local_24 < local_c) || (local_10 < local_24)) {
                iVar17 = *(int *)((int)this + 0x4b0);
                iVar14 = local_10 - local_c;
                param_9 = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + param_9 * 8) != 0) {
                      puVar13 = (undefined4 *)
                                (*(int *)(param_5 + 4 + param_9 * 8) * local_c +
                                *(int *)(param_5 + param_9 * 8));
                      uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                      uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                      if (iVar14 != 0) {
                        puVar16 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                        local_48 = iVar14;
                        do {
                          uVar7 = 0;
                          if (uVar8 != 0) {
                            if ((uVar8 < 4) ||
                               ((puVar16 <= puVar13 + (uVar8 - 1) &&
                                (puVar13 <= puVar16 + (uVar8 - 1))))) {
                              do {
                                puVar16[uVar7] = puVar13[uVar7];
                                uVar7 = uVar7 + 1;
                              } while (uVar7 < uVar8);
                            }
                            else {
                              FUN_1005ce30(puVar16,puVar13,uVar8 * 4);
                            }
                          }
                          puVar16 = (undefined4 *)((int)puVar16 + iVar17);
                          puVar13 = (undefined4 *)
                                    ((int)puVar13 + *(int *)(param_5 + 4 + param_9 * 8));
                          local_48 = local_48 + -1;
                        } while (local_48 != 0);
                      }
                    }
                    param_9 = param_9 + 1;
                  } while (param_9 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar14 * iVar17;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar14;
                goto LAB_1002fb3f;
              }
            }
            *(uint *)((local_18 - 1) * 4 + local_40 * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*local_20 + uVar6 * 2);
            local_40 = local_40 + 1;
          } while (local_40 < local_28);
        }
        if (local_10 != local_c) {
          iVar17 = *(int *)((int)this + 0x4b0);
          iVar12 = local_10 - local_c;
          param_9 = 0;
          if (*(int *)(param_2 + 8) != 0) {
            do {
              if (*(int *)(param_5 + param_9 * 8) != 0) {
                puVar13 = (undefined4 *)
                          (*(int *)(param_5 + 4 + param_9 * 8) * local_c +
                          *(int *)(param_5 + param_9 * 8));
                uVar6 = (uint)*(byte *)(param_2 + 0x9c + param_9);
                uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                if (iVar12 != 0) {
                  puVar16 = (undefined4 *)
                            ((uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4 +
                            *(int *)((int)this + 0x4c));
                  local_48 = iVar12;
                  do {
                    uVar6 = 0;
                    if (uVar7 != 0) {
                      if ((uVar7 < 4) ||
                         ((puVar16 <= puVar13 + (uVar7 - 1) && (puVar13 <= puVar16 + (uVar7 - 1)))))
                      {
                        do {
                          puVar16[uVar6] = puVar13[uVar6];
                          uVar6 = uVar6 + 1;
                        } while (uVar6 < uVar7);
                      }
                      else {
                        FUN_1005ce30(puVar16,puVar13,uVar7 << 2);
                      }
                    }
                    puVar16 = (undefined4 *)((int)puVar16 + iVar17);
                    puVar13 = (undefined4 *)((int)puVar13 + *(int *)(param_5 + 4 + param_9 * 8));
                    local_48 = local_48 + -1;
                  } while (local_48 != 0);
                }
              }
              param_9 = param_9 + 1;
            } while (param_9 < *(uint *)(param_2 + 8));
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar12 * iVar17;
LAB_10030295:
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar12;
        }
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar11;
      uVar5 = uVar5 + ((local_18 - 1) - uVar11);
      local_14 = local_14 + (int)local_28;
      uVar11 = uVar11 * 4;
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + uVar11;
      bVar18 = uVar5 < local_18;
    }
  }
  return uVar11;
}

