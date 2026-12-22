/*
 * FUN_100559c4 at 100559c4
 * uint __thiscall FUN_100559c4(void * this, int param_1, int param_2, char param_3, undefined4 param_4, int param_5, uint param_6, undefined4 param_7, uint * param_8, uint param_9, int param_10, char param_11, char param_12, undefined4 param_13, undefined4 param_14)
 * Address ranges: 100559c4-10058114
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_100559c4(void *this,int param_1,int param_2,char param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,uint *param_8,uint param_9,int param_10,char param_11,
            char param_12,undefined4 param_13,undefined4 param_14)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int local_68;
  uint local_64;
  undefined4 *local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  undefined4 *local_4c;
  uint local_48;
  uint local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  undefined4 *local_34;
  uint local_30;
  int *local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  
  local_24 = 0;
  local_28 = 3;
  puVar19 = (undefined4 *)((int)this + 0x20);
  for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar19 = 0;
    puVar19 = puVar19 + 1;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    local_28 = (param_1 == 2) + 1;
LAB_1005788b:
    uVar14 = param_9 / local_28;
    for (uVar7 = param_9 - param_9 % local_28; uVar7 != 0; uVar7 = uVar7 - uVar8) {
      iVar15 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar15 < 0x10)) {
        (**(code **)(*(int *)this + 0xec))(1);
        iVar15 = 0;
      }
      uVar14 = (0x1000 - (0x1000U - iVar15) % local_28) - iVar15;
      uVar8 = uVar7;
      if (uVar14 <= uVar7) {
        uVar8 = uVar14;
      }
      if (param_3 == '\0') {
        (**(code **)(*(int *)this + 0xf4))
                  (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar8,uVar8,param_14);
      }
      else {
        (**(code **)(*(int *)this + 0xf0))
                  (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar8,uVar8,param_13);
      }
      local_48 = *(int *)((int)this + 0x54);
      piVar17 = (int *)0x0;
      local_1c = 0;
      local_20 = 0;
      local_54 = 0;
      if (param_12 == '\0') {
        if (uVar8 != 0) {
          do {
            if (param_11 == '\0') {
              local_3c = (int *)((uint)*(ushort *)((int)param_8 + local_54 * 2 + local_24 * 2) +
                                param_10);
            }
            else {
              local_3c = (int *)(param_8[local_24 + local_54] + param_10);
              if ((uint)local_3c >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar19 = (undefined4 *)((int)this + 0x20);
                for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar19 = 0;
                  puVar19 = puVar19 + 1;
                }
                *(uint *)((int)this + 0x40) = (uint)local_3c >> 0x10;
              }
            }
            local_40 = (int *)((int)this + 0x1c);
            uVar14 = (uint)local_3c & 0xffff;
            uVar9 = uVar14 >> 0xb;
            if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
              FUN_100d150c((int *)(uVar9 * 0x100 + *local_40),0,0x100);
              piVar17 = (int *)local_1c;
            }
            local_38 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar14 >> 3) + *local_40);
            if (((&DAT_100d669c)[(uint)local_3c & 7] & bVar1) == 0) {
              *(byte *)((uVar14 >> 3) + *local_40) = (&DAT_100d669c)[(uint)local_3c & 7] | bVar1;
              *(short *)(*local_38 + uVar14 * 2) = (short)local_48;
              local_48 = local_48 + 1;
              if (piVar17 == (int *)local_20) {
LAB_10057f7d:
                local_1c = (uint)local_3c;
                piVar17 = local_3c;
                local_20 = (uint)local_3c;
              }
              else if (local_3c != (int *)local_20) {
                if ((piVar17 <= local_3c) && (local_3c <= local_20)) goto LAB_10057f83;
                uVar9 = *(uint *)((int)this + 0xfc8);
                iVar15 = local_20 - (int)piVar17;
                if (param_6 == uVar9) {
                  uVar11 = iVar15 * uVar9;
                  puVar19 = *(undefined4 **)((int)this + 0x4c);
                  puVar12 = (undefined4 *)((int)piVar17 * uVar9 + param_5);
                  for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                    uVar3 = puVar12[1];
                    uVar4 = puVar12[2];
                    uVar5 = puVar12[3];
                    *puVar19 = *puVar12;
                    puVar19[1] = uVar3;
                    puVar19[2] = uVar4;
                    puVar19[3] = uVar5;
                    puVar19 = puVar19 + 4;
                    puVar12 = puVar12 + 4;
                  }
                  uVar9 = uVar11 >> 2 & 3;
                  if (uVar9 != 0) {
                    uVar10 = 0;
                    do {
                      puVar19[uVar10] = puVar12[uVar10];
                      uVar10 = uVar10 + 1;
                    } while (uVar10 < uVar9);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                }
                else if (iVar15 != 0) {
                  uVar10 = uVar9 >> 2 & 3;
                  iVar20 = (int)piVar17 * param_6;
                  local_64 = iVar15;
                  do {
                    puVar19 = (undefined4 *)(param_5 + iVar20);
                    puVar12 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar11 = uVar9 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                      uVar3 = puVar19[1];
                      uVar4 = puVar19[2];
                      uVar5 = puVar19[3];
                      *puVar12 = *puVar19;
                      puVar12[1] = uVar3;
                      puVar12[2] = uVar4;
                      puVar12[3] = uVar5;
                      puVar19 = puVar19 + 4;
                      puVar12 = puVar12 + 4;
                    }
                    if (uVar10 != 0) {
                      uVar11 = 0;
                      do {
                        puVar12[uVar11] = puVar19[uVar11];
                        uVar11 = uVar11 + 1;
                      } while (uVar11 < uVar10);
                    }
                    iVar20 = iVar20 + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                    local_64 = local_64 + -1;
                  } while (local_64 != 0);
                }
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar15;
                goto LAB_10057f7d;
              }
              local_20 = local_20 + 1;
            }
LAB_10057f83:
            *(uint *)(*(int *)((int)this + 100) + local_54 * 4) =
                 (uint)*(ushort *)(*local_38 + uVar14 * 2);
            local_54 = local_54 + 1;
          } while (local_54 < uVar8);
          if ((int *)local_20 != piVar17) {
            uVar14 = *(uint *)((int)this + 0xfc8);
            iVar15 = local_20 - (int)piVar17;
            if (param_6 == uVar14) {
              uVar10 = uVar14 * iVar15;
              puVar19 = *(undefined4 **)((int)this + 0x4c);
              puVar12 = (undefined4 *)((int)piVar17 * uVar14 + param_5);
              for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                uVar3 = puVar12[1];
                uVar4 = puVar12[2];
                uVar5 = puVar12[3];
                *puVar19 = *puVar12;
                puVar19[1] = uVar3;
                puVar19[2] = uVar4;
                puVar19[3] = uVar5;
                puVar19 = puVar19 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar14 = uVar10 >> 2 & 3;
              if (uVar14 != 0) {
                uVar9 = 0;
                do {
                  puVar19[uVar9] = puVar12[uVar9];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar14);
              }
              *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
            }
            else if (iVar15 != 0) {
              uVar9 = uVar14 >> 2 & 3;
              iVar20 = (int)piVar17 * param_6;
              local_64 = iVar15;
              do {
                puVar19 = (undefined4 *)(param_5 + iVar20);
                puVar12 = *(undefined4 **)((int)this + 0x4c);
                for (uVar10 = uVar14 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                  uVar3 = puVar19[1];
                  uVar4 = puVar19[2];
                  uVar5 = puVar19[3];
                  *puVar12 = *puVar19;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                  puVar12[3] = uVar5;
                  puVar19 = puVar19 + 4;
                  puVar12 = puVar12 + 4;
                }
                if (uVar9 != 0) {
                  uVar10 = 0;
                  do {
                    puVar12[uVar10] = puVar19[uVar10];
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar9);
                }
                iVar20 = iVar20 + param_6;
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar14;
                local_64 = local_64 + -1;
              } while (local_64 != 0);
            }
            goto LAB_100580e6;
          }
        }
      }
      else if (uVar8 != 0) {
        do {
          if (param_11 == '\0') {
            local_3c = (int *)((uint)*(ushort *)((int)param_8 + local_54 * 2 + local_24 * 2) +
                              param_10);
          }
          else {
            local_3c = (int *)(param_8[local_24 + local_54] + param_10);
            if ((uint)local_3c >> 0x10 != *(uint *)((int)this + 0x40)) {
              puVar19 = (undefined4 *)((int)this + 0x20);
              for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                *puVar19 = 0;
                puVar19 = puVar19 + 1;
              }
              *(uint *)((int)this + 0x40) = (uint)local_3c >> 0x10;
            }
          }
          local_40 = (int *)((int)this + 0x1c);
          uVar14 = (uint)local_3c & 0xffff;
          uVar9 = uVar14 >> 0xb;
          if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
            *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
            FUN_100d150c((int *)(uVar9 * 0x100 + *local_40),0,0x100);
            piVar17 = (int *)local_1c;
          }
          local_38 = (int *)((int)this + 0x18);
          bVar1 = *(byte *)((uVar14 >> 3) + *local_40);
          if (((&DAT_100d669c)[(uint)local_3c & 7] & bVar1) == 0) {
            *(byte *)((uVar14 >> 3) + *local_40) = (&DAT_100d669c)[(uint)local_3c & 7] | bVar1;
            *(short *)(*local_38 + uVar14 * 2) = (short)local_48;
            local_48 = local_48 + 1;
            piVar18 = local_3c;
            piVar2 = local_3c;
            piVar6 = local_3c;
            if ((piVar17 != (int *)local_20) &&
               (piVar18 = piVar17, piVar2 = (int *)local_20, piVar6 = (int *)local_1c,
               local_3c != (int *)local_20)) {
              if ((piVar17 <= local_3c) && (local_3c <= local_20)) goto LAB_10057bad;
              iVar15 = *(int *)((int)this + 0xfc8);
              iVar20 = local_20 - (int)piVar17;
              local_58 = 0;
              if (*(int *)(param_2 + 8) != 0) {
                do {
                  iVar21 = local_58 * 0xc;
                  if (*(int *)(iVar21 + param_5) != 0) {
                    local_5c = 0;
                    puVar19 = (undefined4 *)
                              (*(int *)(iVar21 + 4 + param_5) * (int)piVar17 +
                              *(int *)(iVar21 + param_5));
                    uVar9 = (uint)*(byte *)(param_2 + 0x214 + local_58);
                    uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar9 * 8) >> 2);
                    if (iVar20 != 0) {
                      puVar12 = (undefined4 *)
                                (*(int *)((int)this + 0x4c) +
                                (uint)*(byte *)(param_2 + 0x17 + uVar9 * 8) * 4);
                      local_68 = iVar20;
                      local_60 = puVar19;
                      do {
                        uVar9 = 0;
                        if (uVar10 != 0) {
                          if ((uVar10 < 4) ||
                             ((puVar19 = local_60, puVar12 <= local_60 + (uVar10 - 1) &&
                              (local_60 <= puVar12 + (uVar10 - 1))))) {
                            do {
                              puVar12[uVar9] = puVar19[uVar9];
                              uVar9 = uVar9 + 1;
                            } while (uVar9 < uVar10);
                          }
                          else {
                            FUN_100d1540(puVar12,local_60,uVar10 << 2);
                          }
                        }
                        puVar12 = (undefined4 *)((int)puVar12 + iVar15);
                        local_5c = local_5c + 1;
                        if (local_5c == *(int *)(iVar21 + 8 + param_5)) {
                          local_5c = 0;
                          puVar19 = (undefined4 *)((int)puVar19 + *(int *)(iVar21 + 4 + param_5));
                          local_60 = puVar19;
                        }
                        local_68 = local_68 + -1;
                        piVar17 = (int *)local_1c;
                      } while (local_68 != 0);
                    }
                  }
                  local_58 = local_58 + 1;
                } while (local_58 < *(uint *)(param_2 + 8));
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar20 * iVar15;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
              piVar18 = local_3c;
              piVar2 = local_3c;
              piVar6 = local_3c;
            }
            local_1c = (uint)piVar6;
            local_20 = (int)piVar2 + 1;
            piVar17 = piVar18;
          }
LAB_10057bad:
          *(uint *)(*(int *)((int)this + 100) + local_54 * 4) =
               (uint)*(ushort *)(*local_38 + uVar14 * 2);
          local_54 = local_54 + 1;
        } while (local_54 < uVar8);
        if ((int *)local_20 != piVar17) {
          iVar20 = *(int *)((int)this + 0xfc8);
          iVar15 = local_20 - (int)piVar17;
          local_5c = 0;
          if (*(int *)(param_2 + 8) != 0) {
            do {
              iVar21 = local_5c * 0xc;
              if (*(int *)(iVar21 + param_5) != 0) {
                local_60 = (undefined4 *)0x0;
                puVar19 = (undefined4 *)
                          (*(int *)(iVar21 + 4 + param_5) * (int)piVar17 +
                          *(int *)(iVar21 + param_5));
                uVar14 = (uint)*(byte *)(param_2 + 0x214 + local_5c);
                uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar14 * 8) >> 2);
                if (iVar15 != 0) {
                  puVar12 = (undefined4 *)
                            (*(int *)((int)this + 0x4c) +
                            (uint)*(byte *)(param_2 + 0x17 + uVar14 * 8) * 4);
                  local_64 = iVar15;
                  local_4c = puVar19;
                  do {
                    uVar14 = 0;
                    if (uVar9 != 0) {
                      if ((uVar9 < 4) ||
                         ((puVar19 = local_4c, puVar12 <= local_4c + (uVar9 - 1) &&
                          (local_4c <= puVar12 + (uVar9 - 1))))) {
                        do {
                          puVar12[uVar14] = puVar19[uVar14];
                          uVar14 = uVar14 + 1;
                        } while (uVar14 < uVar9);
                      }
                      else {
                        FUN_100d1540(puVar12,local_4c,uVar9 << 2);
                      }
                    }
                    puVar12 = (undefined4 *)((int)puVar12 + iVar20);
                    local_60 = (undefined4 *)((int)local_60 + 1);
                    if (local_60 == (undefined4 *)*(int *)(iVar21 + 8 + param_5)) {
                      local_60 = (undefined4 *)0x0;
                      puVar19 = (undefined4 *)((int)puVar19 + *(int *)(iVar21 + 4 + param_5));
                      local_4c = puVar19;
                    }
                    local_64 = local_64 + -1;
                    piVar17 = (int *)local_1c;
                  } while (local_64 != 0);
                }
              }
              local_5c = local_5c + 1;
            } while (local_5c < *(uint *)(param_2 + 8));
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar20 * iVar15;
LAB_100580e6:
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar15;
        }
      }
      local_24 = local_24 + uVar8;
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar8;
      uVar14 = uVar8 * 4;
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + uVar14;
    }
  }
  else {
    if (param_1 == 3) {
      uVar7 = 2;
      local_28 = 2;
    }
    else {
      if (param_1 == 4) goto LAB_1005788b;
      if (param_1 != 5) {
        if (param_1 - 6U != 0) {
          return param_1 - 6U;
        }
        if (param_9 < 3) {
          return param_9;
        }
        uVar7 = param_9 - 2;
        uVar14 = uVar7;
        do {
          if (uVar7 == 0) {
            return uVar14;
          }
          iVar20 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar15 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar20 < 0x10) || (0x1000U - iVar15 < 0x10)) {
            (**(code **)(*(int *)this + 0xec))(1);
            iVar20 = 0;
            iVar15 = 0;
          }
          uVar8 = (0x1000U - iVar15) / 3;
          if (0xffeU - iVar20 < uVar8) {
            uVar8 = 0xffeU - iVar20;
          }
          uVar14 = uVar7;
          if (uVar8 <= uVar7) {
            uVar14 = uVar8;
          }
          iVar15 = uVar14 * 3;
          if (param_3 == '\0') {
            (**(code **)(*(int *)this + 0xf4))
                      (4,param_4,*(undefined4 *)(param_2 + 0xc),uVar14 + 2,iVar15,param_14);
          }
          else {
            (**(code **)(*(int *)this + 0xf0))
                      (4,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar14 + 2,iVar15,param_13);
          }
          local_28 = *(int *)((int)this + 0x54);
          local_1c = 0;
          local_20 = 0;
          if (param_12 == '\0') {
            local_30 = 0;
            if (uVar14 != 0) {
              do {
                if (param_11 == '\0') {
                  local_34 = (undefined4 *)(uint)(ushort)*param_8;
                  uVar8 = (uint)*(ushort *)((int)param_8 + local_30 * 2 + local_24 * 2 + 2) +
                          param_10;
                  local_38 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_30 * 2 + local_24 * 2 + 4);
                }
                else {
                  local_38 = (int *)param_8[local_24 + local_30 + 2];
                  local_34 = (undefined4 *)*param_8;
                  uVar8 = param_8[local_24 + local_30 + 1] + param_10;
                  if (uVar8 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar19 = (undefined4 *)((int)this + 0x20);
                    for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                      *puVar19 = 0;
                      puVar19 = puVar19 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                  }
                }
                uVar9 = uVar8 & 0xffff;
                uVar10 = uVar9 >> 0xb;
                if (*(char *)(uVar10 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar10 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar10 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_1005653b:
                    local_20 = uVar8 + 1;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    uVar10 = *(uint *)((int)this + 0xfc8);
                    iVar20 = local_20 - local_1c;
                    if (param_6 == uVar10) {
                      uVar13 = iVar20 * uVar10;
                      puVar19 = (undefined4 *)(local_1c * uVar10 + param_5);
                      puVar12 = *(undefined4 **)((int)this + 0x4c);
                      for (uVar11 = uVar13 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                        uVar3 = puVar19[1];
                        uVar4 = puVar19[2];
                        uVar5 = puVar19[3];
                        *puVar12 = *puVar19;
                        puVar12[1] = uVar3;
                        puVar12[2] = uVar4;
                        puVar12[3] = uVar5;
                        puVar19 = puVar19 + 4;
                        puVar12 = puVar12 + 4;
                      }
                      uVar10 = uVar13 >> 2 & 3;
                      if (uVar10 != 0) {
                        uVar11 = 0;
                        do {
                          puVar12[uVar11] = puVar19[uVar11];
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uVar10);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar13;
                    }
                    else if (iVar20 != 0) {
                      uVar11 = uVar10 >> 2 & 3;
                      iVar21 = local_1c * param_6;
                      local_60 = (undefined4 *)iVar20;
                      do {
                        puVar19 = (undefined4 *)(iVar21 + param_5);
                        puVar12 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar13 = uVar10 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                          uVar3 = puVar19[1];
                          uVar4 = puVar19[2];
                          uVar5 = puVar19[3];
                          *puVar12 = *puVar19;
                          puVar12[1] = uVar3;
                          puVar12[2] = uVar4;
                          puVar12[3] = uVar5;
                          puVar19 = puVar19 + 4;
                          puVar12 = puVar12 + 4;
                        }
                        if (uVar11 != 0) {
                          uVar13 = 0;
                          do {
                            puVar12[uVar13] = puVar19[uVar13];
                            uVar13 = uVar13 + 1;
                          } while (uVar13 < uVar11);
                        }
                        iVar21 = iVar21 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                        local_60 = (undefined4 *)((int)local_60 + -1);
                      } while (local_60 != (undefined4 *)0x0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
                    goto LAB_1005653b;
                  }
                }
                uVar8 = (int)local_38 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                if ((param_11 != '\0') && (uVar8 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                }
                uVar9 = uVar8 & 0xffff;
                uVar10 = uVar9 >> 0xb;
                if (*(char *)(uVar10 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar10 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar10 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_1005673b:
                    local_20 = (int)local_38 + 1U + param_10;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    uVar10 = *(uint *)((int)this + 0xfc8);
                    iVar20 = local_20 - local_1c;
                    if (param_6 == uVar10) {
                      uVar13 = iVar20 * uVar10;
                      puVar19 = *(undefined4 **)((int)this + 0x4c);
                      puVar12 = (undefined4 *)(local_1c * uVar10 + param_5);
                      for (uVar11 = uVar13 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                        uVar3 = puVar12[1];
                        uVar4 = puVar12[2];
                        uVar5 = puVar12[3];
                        *puVar19 = *puVar12;
                        puVar19[1] = uVar3;
                        puVar19[2] = uVar4;
                        puVar19[3] = uVar5;
                        puVar19 = puVar19 + 4;
                        puVar12 = puVar12 + 4;
                      }
                      uVar10 = uVar13 >> 2 & 3;
                      if (uVar10 != 0) {
                        uVar11 = 0;
                        do {
                          puVar19[uVar11] = puVar12[uVar11];
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uVar10);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar13;
                    }
                    else if (iVar20 != 0) {
                      uVar11 = uVar10 >> 2 & 3;
                      iVar21 = local_1c * param_6;
                      local_60 = (undefined4 *)iVar20;
                      do {
                        puVar19 = (undefined4 *)(iVar21 + param_5);
                        puVar12 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar13 = uVar10 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                          uVar3 = puVar19[1];
                          uVar4 = puVar19[2];
                          uVar5 = puVar19[3];
                          *puVar12 = *puVar19;
                          puVar12[1] = uVar3;
                          puVar12[2] = uVar4;
                          puVar12[3] = uVar5;
                          puVar19 = puVar19 + 4;
                          puVar12 = puVar12 + 4;
                        }
                        if (uVar11 != 0) {
                          uVar13 = 0;
                          do {
                            puVar12[uVar13] = puVar19[uVar13];
                            uVar13 = uVar13 + 1;
                          } while (uVar13 < uVar11);
                        }
                        iVar21 = iVar21 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                        local_60 = (undefined4 *)((int)local_60 + -1);
                      } while (local_60 != (undefined4 *)0x0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
                    goto LAB_1005673b;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                uVar8 = (int)local_34 + param_10;
                if ((param_11 != '\0') && (uVar8 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                }
                uVar10 = uVar8 & 0xffff;
                uVar9 = uVar10 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar10 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar10 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar10 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_100567e9:
                    local_20 = param_10 + 1 + (int)local_34;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    uVar9 = *(uint *)((int)this + 0xfc8);
                    iVar20 = local_20 - local_1c;
                    if (param_6 == uVar9) {
                      uVar13 = iVar20 * uVar9;
                      puVar19 = *(undefined4 **)((int)this + 0x4c);
                      puVar12 = (undefined4 *)(local_1c * uVar9 + param_5);
                      for (uVar11 = uVar13 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                        uVar3 = puVar12[1];
                        uVar4 = puVar12[2];
                        uVar5 = puVar12[3];
                        *puVar19 = *puVar12;
                        puVar19[1] = uVar3;
                        puVar19[2] = uVar4;
                        puVar19[3] = uVar5;
                        puVar19 = puVar19 + 4;
                        puVar12 = puVar12 + 4;
                      }
                      uVar9 = uVar13 >> 2 & 3;
                      if (uVar9 != 0) {
                        uVar11 = 0;
                        do {
                          puVar19[uVar11] = puVar12[uVar11];
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uVar9);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar13;
                    }
                    else if (iVar20 != 0) {
                      uVar11 = uVar9 >> 2 & 3;
                      local_1c = local_1c * param_6;
                      local_60 = (undefined4 *)iVar20;
                      do {
                        puVar19 = (undefined4 *)(local_1c + param_5);
                        puVar12 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar13 = uVar9 >> 4; uVar13 != 0; uVar13 = uVar13 - 1) {
                          uVar3 = puVar19[1];
                          uVar4 = puVar19[2];
                          uVar5 = puVar19[3];
                          *puVar12 = *puVar19;
                          puVar12[1] = uVar3;
                          puVar12[2] = uVar4;
                          puVar12[3] = uVar5;
                          puVar19 = puVar19 + 4;
                          puVar12 = puVar12 + 4;
                        }
                        if (uVar11 != 0) {
                          uVar13 = 0;
                          do {
                            puVar12[uVar13] = puVar19[uVar13];
                            uVar13 = uVar13 + 1;
                          } while (uVar13 < uVar11);
                        }
                        local_1c = local_1c + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                        local_60 = (undefined4 *)((int)local_60 + -1);
                      } while (local_60 != (undefined4 *)0x0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
                    goto LAB_100567e9;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar10 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_30 = local_30 + 1;
              } while (local_30 < uVar14);
              if (local_20 != local_1c) {
                uVar8 = *(uint *)((int)this + 0xfc8);
                iVar20 = local_20 - local_1c;
                if (param_6 == uVar8) {
                  uVar10 = uVar8 * iVar20;
                  puVar19 = *(undefined4 **)((int)this + 0x4c);
                  puVar12 = (undefined4 *)(uVar8 * local_1c + param_5);
                  for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar3 = puVar12[1];
                    uVar4 = puVar12[2];
                    uVar5 = puVar12[3];
                    *puVar19 = *puVar12;
                    puVar19[1] = uVar3;
                    puVar19[2] = uVar4;
                    puVar19[3] = uVar5;
                    puVar19 = puVar19 + 4;
                    puVar12 = puVar12 + 4;
                  }
                  uVar8 = uVar10 >> 2 & 3;
                  if (uVar8 != 0) {
                    uVar9 = 0;
                    do {
                      puVar19[uVar9] = puVar12[uVar9];
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar8);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                }
                else if (iVar20 != 0) {
                  uVar9 = uVar8 >> 2 & 3;
                  local_1c = local_1c * param_6;
                  local_5c = iVar20;
                  do {
                    puVar19 = (undefined4 *)(local_1c + param_5);
                    puVar12 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar10 = uVar8 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                      uVar3 = puVar19[1];
                      uVar4 = puVar19[2];
                      uVar5 = puVar19[3];
                      *puVar12 = *puVar19;
                      puVar12[1] = uVar3;
                      puVar12[2] = uVar4;
                      puVar12[3] = uVar5;
                      puVar19 = puVar19 + 4;
                      puVar12 = puVar12 + 4;
                    }
                    if (uVar9 != 0) {
                      uVar10 = 0;
                      do {
                        puVar12[uVar10] = puVar19[uVar10];
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar9);
                    }
                    local_1c = local_1c + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                    local_5c = local_5c + -1;
                  } while (local_5c != 0);
                }
                goto LAB_10056ab0;
              }
            }
          }
          else {
            local_54 = 0;
            if (uVar14 != 0) {
              do {
                if (param_11 == '\0') {
                  local_30 = (uint)(ushort)*param_8;
                  uVar8 = (uint)*(ushort *)((int)param_8 + local_54 * 2 + local_24 * 2 + 2) +
                          param_10;
                  local_38 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_54 * 2 + local_24 * 2 + 4);
                }
                else {
                  local_38 = (int *)param_8[local_24 + local_54 + 2];
                  local_30 = *param_8;
                  uVar8 = param_8[local_24 + local_54 + 1] + param_10;
                  if (uVar8 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar19 = (undefined4 *)((int)this + 0x20);
                    for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                      *puVar19 = 0;
                      puVar19 = puVar19 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                  }
                }
                uVar9 = uVar8 & 0xffff;
                uVar10 = uVar9 >> 0xb;
                if (*(char *)(uVar10 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar10 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar10 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10055d4d:
                    local_20 = uVar8 + 1;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    iVar20 = *(int *)((int)this + 0xfc8);
                    iVar21 = local_20 - local_1c;
                    local_4c = (undefined4 *)0x0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        iVar16 = (int)local_4c * 0xc;
                        if (*(int *)(iVar16 + param_5) != 0) {
                          local_50 = 0;
                          local_34 = (undefined4 *)
                                     (*(int *)(iVar16 + 4 + param_5) * local_1c +
                                     *(int *)(iVar16 + param_5));
                          uVar10 = (uint)*(byte *)(param_2 + 0x214 + (int)local_4c);
                          uVar11 = (uint)(*(byte *)(param_2 + 0x16 + uVar10 * 8) >> 2);
                          if (iVar21 != 0) {
                            puVar19 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar10 * 8) * 4);
                            local_5c = iVar21;
                            do {
                              if (uVar11 != 0) {
                                if (3 < uVar11) {
                                  if ((local_34 + (uVar11 - 1) < puVar19) ||
                                     (puVar19 + (uVar11 - 1) < local_34)) {
                                    FUN_100d1540(puVar19,local_34,uVar11 * 4);
                                    goto LAB_10055cf5;
                                  }
                                }
                                uVar10 = 0;
                                do {
                                  puVar19[uVar10] = local_34[uVar10];
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < uVar11);
                              }
LAB_10055cf5:
                              puVar19 = (undefined4 *)((int)puVar19 + iVar20);
                              local_50 = local_50 + 1;
                              if (local_50 == *(int *)(iVar16 + 8 + param_5)) {
                                local_50 = 0;
                                local_34 = (undefined4 *)
                                           ((int)local_34 + *(int *)(iVar16 + 4 + param_5));
                              }
                              local_5c = local_5c + -1;
                            } while (local_5c != 0);
                          }
                        }
                        local_4c = (undefined4 *)((int)local_4c + 1);
                      } while (local_4c < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar21 * iVar20;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar21;
                    goto LAB_10055d4d;
                  }
                }
                uVar8 = (int)local_38 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                if ((param_11 != '\0') && (uVar8 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                }
                uVar9 = uVar8 & 0xffff;
                uVar10 = uVar9 >> 0xb;
                if (*(char *)(uVar10 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar10 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar10 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10055f69:
                    local_20 = (int)local_38 + 1U + param_10;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    iVar20 = *(int *)((int)this + 0xfc8);
                    iVar21 = local_20 - local_1c;
                    local_4c = (undefined4 *)0x0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        iVar16 = (int)local_4c * 0xc;
                        if (*(int *)(iVar16 + param_5) != 0) {
                          local_34 = (undefined4 *)
                                     (*(int *)(iVar16 + 4 + param_5) * local_1c +
                                     *(int *)(iVar16 + param_5));
                          uVar10 = (uint)*(byte *)(param_2 + 0x214 + (int)local_4c);
                          uVar11 = (uint)(*(byte *)(param_2 + 0x16 + uVar10 * 8) >> 2);
                          local_50 = 0;
                          if (iVar21 != 0) {
                            puVar19 = (undefined4 *)
                                      ((uint)*(byte *)(param_2 + 0x17 + uVar10 * 8) * 4 +
                                      *(int *)((int)this + 0x4c));
                            local_5c = iVar21;
                            do {
                              uVar10 = 0;
                              if (uVar11 != 0) {
                                if (3 < uVar11) {
                                  if ((local_34 + (uVar11 - 1) < puVar19) ||
                                     (puVar19 + (uVar11 - 1) < local_34)) {
                                    FUN_100d1540(puVar19,local_34,uVar11 * 4);
                                    goto LAB_10055ef8;
                                  }
                                }
                                do {
                                  puVar19[uVar10] = local_34[uVar10];
                                  uVar10 = uVar10 + 1;
                                } while (uVar10 < uVar11);
                              }
LAB_10055ef8:
                              puVar19 = (undefined4 *)((int)puVar19 + iVar20);
                              local_50 = local_50 + 1;
                              if (local_50 == *(int *)(iVar16 + 8 + param_5)) {
                                local_34 = (undefined4 *)
                                           ((int)local_34 + *(int *)(iVar16 + 4 + param_5));
                                local_50 = 0;
                              }
                              local_5c = local_5c + -1;
                            } while (local_5c != 0);
                          }
                        }
                        local_4c = (undefined4 *)((int)local_4c + 1);
                      } while (local_4c < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar21 * iVar20;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar21;
                    goto LAB_10055f69;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                uVar8 = local_30 + param_10;
                if ((param_11 != '\0') && (uVar8 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar8 >> 0x10;
                }
                uVar10 = uVar8 & 0xffff;
                uVar9 = uVar10 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100d150c((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar10 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100d669c)[uVar8 & 7] & bVar1) == 0) {
                  *(byte *)((uVar10 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100d669c)[uVar8 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar10 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10056017:
                    local_20 = param_10 + 1 + local_30;
                    local_1c = uVar8;
                  }
                  else if (uVar8 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar8 < local_1c) || (local_20 < uVar8)) {
                    iVar21 = local_20 - local_1c;
                    iVar20 = *(int *)((int)this + 0xfc8);
                    local_48 = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        iVar16 = local_48 * 0xc;
                        if (*(int *)(iVar16 + param_5) != 0) {
                          local_4c = (undefined4 *)0x0;
                          puVar19 = (undefined4 *)
                                    (*(int *)(iVar16 + 4 + param_5) * local_1c +
                                    *(int *)(iVar16 + param_5));
                          uVar9 = (uint)*(byte *)(param_2 + 0x214 + local_48);
                          uVar11 = (uint)(*(byte *)(param_2 + 0x16 + uVar9 * 8) >> 2);
                          if (iVar21 != 0) {
                            puVar12 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar9 * 8) * 4);
                            local_60 = puVar19;
                            local_5c = iVar21;
                            do {
                              uVar9 = 0;
                              if (uVar11 != 0) {
                                if (3 < uVar11) {
                                  if ((puVar19 + (uVar11 - 1) < puVar12) ||
                                     (puVar12 + (uVar11 - 1) < puVar19)) {
                                    FUN_100d1540(puVar12,puVar19,uVar11 * 4);
                                    puVar19 = local_60;
                                    goto LAB_1005610f;
                                  }
                                  uVar9 = 0;
                                }
                                do {
                                  puVar12[uVar9] = puVar19[uVar9];
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < uVar11);
                              }
LAB_1005610f:
                              puVar12 = (undefined4 *)((int)puVar12 + iVar20);
                              local_4c = (undefined4 *)((int)local_4c + 1);
                              if (local_4c == (undefined4 *)*(int *)(iVar16 + 8 + param_5)) {
                                local_4c = (undefined4 *)0x0;
                                puVar19 = (undefined4 *)
                                          ((int)puVar19 + *(int *)(iVar16 + 4 + param_5));
                                local_60 = puVar19;
                              }
                              local_5c = local_5c + -1;
                            } while (local_5c != 0);
                          }
                        }
                        local_48 = local_48 + 1;
                      } while (local_48 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar21 * iVar20;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar21;
                    goto LAB_10056017;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar10 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_54 = local_54 + 1;
              } while (local_54 < uVar14);
              if (local_20 != local_1c) {
                iVar20 = local_20 - local_1c;
                iVar21 = *(int *)((int)this + 0xfc8);
                local_5c = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    iVar16 = local_5c * 0xc;
                    if (*(int *)(iVar16 + param_5) != 0) {
                      local_54 = 0;
                      piVar17 = (int *)(*(int *)(iVar16 + 4 + param_5) * local_1c +
                                       *(int *)(iVar16 + param_5));
                      uVar8 = (uint)*(byte *)(param_2 + 0x214 + local_5c);
                      uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                      if (iVar20 != 0) {
                        puVar19 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                        local_60 = (undefined4 *)iVar20;
                        local_40 = piVar17;
                        do {
                          uVar8 = 0;
                          if (uVar9 != 0) {
                            if ((uVar9 < 4) ||
                               ((piVar17 = local_40, puVar19 <= local_40 + (uVar9 - 1) &&
                                (local_40 <= puVar19 + (uVar9 - 1))))) {
                              do {
                                puVar19[uVar8] = piVar17[uVar8];
                                uVar8 = uVar8 + 1;
                              } while (uVar8 < uVar9);
                            }
                            else {
                              FUN_100d1540(puVar19,local_40,uVar9 << 2);
                            }
                          }
                          puVar19 = (undefined4 *)((int)puVar19 + iVar21);
                          local_54 = local_54 + 1;
                          if (local_54 == *(int *)(iVar16 + 8 + param_5)) {
                            local_54 = 0;
                            piVar17 = (int *)((int)piVar17 + *(int *)(iVar16 + 4 + param_5));
                            local_40 = piVar17;
                          }
                          local_60 = (undefined4 *)((int)local_60 + -1);
                        } while (local_60 != (undefined4 *)0x0);
                      }
                    }
                    local_5c = local_5c + 1;
                  } while (local_5c < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar21 * iVar20;
LAB_10056ab0:
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
              }
            }
          }
          *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + iVar15;
          uVar7 = uVar7 - uVar14;
          local_24 = local_24 + uVar14;
        } while( true );
      }
      uVar7 = 3;
    }
    uVar14 = 0;
    local_50 = param_9;
    if (uVar7 <= param_9) {
      do {
        iVar15 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
        if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
           (0x1000U - iVar15 < 0x10)) {
          (**(code **)(*(int *)this + 0xec))(1);
          iVar15 = 0;
        }
        uVar7 = 0x1000U - iVar15 & 0xfffffffe;
        uVar14 = local_50;
        if (uVar7 <= local_50) {
          uVar14 = uVar7;
        }
        if (param_3 == '\0') {
          (**(code **)(*(int *)this + 0xf4))
                    (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar14,uVar14,0);
        }
        else {
          (**(code **)(*(int *)this + 0xf0))
                    (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar14,uVar14,param_13);
        }
        if ((*(int *)((int)this + 0x14) == 0) ||
           (((*(int *)((int)this + 0x54) == 0 && (*(int *)((int)this + 0x6c) == 0)) ||
            (0xfff < uVar14 + iVar15)))) {
          (**(code **)(*(int *)this + 0xec))(0);
        }
        else {
          piVar17 = (int *)((int)this + 100);
          *(int *)*piVar17 = *(int *)((int)this + 0x14);
          *piVar17 = *piVar17 + 4;
          *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
        }
        local_2c = (int *)((int)this + 100);
        local_30 = *(int *)((int)this + 0x54);
        puVar19 = (undefined4 *)0x0;
        local_20 = 0;
        local_1c = 0;
        if (param_12 == '\0') {
          local_58 = 0;
          do {
            if (param_11 == '\0') {
              local_34 = (undefined4 *)
                         ((uint)*(ushort *)((int)param_8 + local_58 * 2 + local_24 * 2) + param_10);
              puVar19 = (undefined4 *)local_1c;
            }
            else {
              local_34 = (undefined4 *)(param_8[local_24 + local_58] + param_10);
              if ((uint)local_34 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar19 = (undefined4 *)((int)this + 0x20);
                for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar19 = 0;
                  puVar19 = puVar19 + 1;
                }
                *(uint *)((int)this + 0x40) = (uint)local_34 >> 0x10;
                puVar19 = (undefined4 *)local_1c;
              }
            }
            piVar17 = (int *)((int)this + 0x1c);
            uVar7 = (uint)local_34 & 0xffff;
            uVar8 = uVar7 >> 0xb;
            if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
              FUN_100d150c((int *)(uVar8 * 0x100 + *piVar17),0,0x100);
            }
            local_38 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar7 >> 3) + *piVar17);
            if (((&DAT_100d669c)[(uint)local_34 & 7] & bVar1) == 0) {
              *(byte *)((uVar7 >> 3) + *piVar17) = (&DAT_100d669c)[(uint)local_34 & 7] | bVar1;
              *(short *)(*local_38 + uVar7 * 2) = (short)local_30;
              local_30 = local_30 + 1;
              if ((undefined4 *)local_20 == puVar19) {
                puVar19 = (undefined4 *)((int)local_34 + 1);
                local_20 = (uint)local_34;
                local_1c = (uint)puVar19;
              }
              else {
                if (local_34 != puVar19) {
                  if ((local_20 <= local_34) && (local_34 <= puVar19)) goto LAB_10057463;
                  uVar8 = *(uint *)((int)this + 0xfc8);
                  iVar15 = (int)puVar19 - local_20;
                  if (param_6 == uVar8) {
                    uVar10 = iVar15 * uVar8;
                    puVar19 = (undefined4 *)(local_20 * uVar8 + param_5);
                    puVar12 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                      uVar3 = puVar19[1];
                      uVar4 = puVar19[2];
                      uVar5 = puVar19[3];
                      *puVar12 = *puVar19;
                      puVar12[1] = uVar3;
                      puVar12[2] = uVar4;
                      puVar12[3] = uVar5;
                      puVar19 = puVar19 + 4;
                      puVar12 = puVar12 + 4;
                    }
                    uVar8 = uVar10 >> 2 & 3;
                    if (uVar8 != 0) {
                      uVar9 = 0;
                      do {
                        puVar12[uVar9] = puVar19[uVar9];
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < uVar8);
                    }
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
                  }
                  else if (iVar15 != 0) {
                    uVar9 = uVar8 >> 2 & 3;
                    iVar20 = local_20 * param_6;
                    local_64 = iVar15;
                    do {
                      puVar19 = *(undefined4 **)((int)this + 0x4c);
                      puVar12 = (undefined4 *)(param_5 + iVar20);
                      for (uVar10 = uVar8 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                        uVar3 = puVar12[1];
                        uVar4 = puVar12[2];
                        uVar5 = puVar12[3];
                        *puVar19 = *puVar12;
                        puVar19[1] = uVar3;
                        puVar19[2] = uVar4;
                        puVar19[3] = uVar5;
                        puVar19 = puVar19 + 4;
                        puVar12 = puVar12 + 4;
                      }
                      if (uVar9 != 0) {
                        uVar10 = 0;
                        do {
                          puVar19[uVar10] = puVar12[uVar10];
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < uVar9);
                      }
                      iVar20 = iVar20 + param_6;
                      local_64 = local_64 + -1;
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                    } while (local_64 != 0);
                  }
                  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar15;
                  local_20 = (uint)local_34;
                  puVar19 = local_34;
                }
                puVar19 = (undefined4 *)((int)puVar19 + 1);
                local_1c = (uint)puVar19;
              }
            }
LAB_10057463:
            *(uint *)(*local_2c + local_58 * 4) = (uint)*(ushort *)(*local_38 + uVar7 * 2);
            local_58 = local_58 + 1;
          } while (local_58 < local_28 - 1);
          local_34 = (undefined4 *)(uVar14 - (local_28 - 1));
          local_58 = 0;
          local_1c = (uint)puVar19;
          if (local_34 != (undefined4 *)0x0) {
            iVar15 = local_24 + (local_28 - 1);
            do {
              if (param_11 == '\0') {
                uVar7 = (uint)*(ushort *)((int)param_8 + local_58 * 2 + iVar15 * 2) + param_10;
              }
              else {
                uVar7 = param_8[iVar15 + local_58] + param_10;
                if (uVar7 >> 0x10 != *(uint *)((int)this + 0x40)) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
              }
              uVar8 = uVar7 & 0xffff;
              uVar9 = uVar8 >> 0xb;
              if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                FUN_100d150c((int *)(uVar9 * 0x100 + *piVar17),0,0x100);
              }
              bVar1 = *(byte *)((uVar8 >> 3) + *piVar17);
              if (((&DAT_100d669c)[uVar7 & 7] & bVar1) == 0) {
                *(byte *)((uVar8 >> 3) + *piVar17) = (&DAT_100d669c)[uVar7 & 7] | bVar1;
                *(short *)(*local_38 + uVar8 * 2) = (short)local_30;
                local_30 = local_30 + 1;
                uVar9 = uVar7;
                uVar10 = uVar7;
                if ((local_20 != local_1c) &&
                   (uVar9 = local_1c, uVar10 = local_20, uVar7 != local_1c)) {
                  if ((local_20 <= uVar7) && (uVar7 <= local_1c)) goto LAB_100576d0;
                  uVar9 = *(uint *)((int)this + 0xfc8);
                  iVar20 = local_1c - local_20;
                  if (param_6 == uVar9) {
                    uVar11 = iVar20 * uVar9;
                    puVar19 = (undefined4 *)(local_20 * uVar9 + param_5);
                    puVar12 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                      uVar3 = puVar19[1];
                      uVar4 = puVar19[2];
                      uVar5 = puVar19[3];
                      *puVar12 = *puVar19;
                      puVar12[1] = uVar3;
                      puVar12[2] = uVar4;
                      puVar12[3] = uVar5;
                      puVar19 = puVar19 + 4;
                      puVar12 = puVar12 + 4;
                    }
                    uVar9 = uVar11 >> 2 & 3;
                    if (uVar9 != 0) {
                      uVar10 = 0;
                      do {
                        puVar12[uVar10] = puVar19[uVar10];
                        uVar10 = uVar10 + 1;
                      } while (uVar10 < uVar9);
                    }
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                  }
                  else if (iVar20 != 0) {
                    uVar10 = uVar9 >> 2 & 3;
                    iVar21 = local_20 * param_6;
                    local_64 = iVar20;
                    do {
                      puVar19 = *(undefined4 **)((int)this + 0x4c);
                      puVar12 = (undefined4 *)(param_5 + iVar21);
                      for (uVar11 = uVar9 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                        uVar3 = puVar12[1];
                        uVar4 = puVar12[2];
                        uVar5 = puVar12[3];
                        *puVar19 = *puVar12;
                        puVar19[1] = uVar3;
                        puVar19[2] = uVar4;
                        puVar19[3] = uVar5;
                        puVar19 = puVar19 + 4;
                        puVar12 = puVar12 + 4;
                      }
                      if (uVar10 != 0) {
                        uVar11 = 0;
                        do {
                          puVar19[uVar11] = puVar12[uVar11];
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uVar10);
                      }
                      iVar21 = iVar21 + param_6;
                      local_64 = local_64 + -1;
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                    } while (local_64 != 0);
                  }
                  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
                  uVar9 = uVar7;
                  uVar10 = uVar7;
                }
                local_20 = uVar10;
                local_1c = uVar9 + 1;
              }
LAB_100576d0:
              *(uint *)((local_28 - 1) * 4 + local_58 * 4 + *local_2c) =
                   (uint)*(ushort *)(*local_38 + uVar8 * 2);
              local_58 = local_58 + 1;
            } while (local_58 < local_34);
          }
          if (local_1c != local_20) {
            uVar7 = *(uint *)((int)this + 0xfc8);
            iVar15 = local_1c - local_20;
            if (param_6 == uVar7) {
              uVar9 = uVar7 * iVar15;
              puVar19 = (undefined4 *)(local_20 * uVar7 + param_5);
              puVar12 = *(undefined4 **)((int)this + 0x4c);
              for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                uVar3 = puVar19[1];
                uVar4 = puVar19[2];
                uVar5 = puVar19[3];
                *puVar12 = *puVar19;
                puVar12[1] = uVar3;
                puVar12[2] = uVar4;
                puVar12[3] = uVar5;
                puVar19 = puVar19 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar7 = uVar9 >> 2 & 3;
              if (uVar7 != 0) {
                uVar8 = 0;
                do {
                  puVar12[uVar8] = puVar19[uVar8];
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar7);
              }
              *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
            }
            else if (iVar15 != 0) {
              uVar8 = uVar7 >> 2 & 3;
              iVar20 = local_20 * param_6;
              local_68 = iVar15;
              do {
                puVar19 = (undefined4 *)(param_5 + iVar20);
                puVar12 = *(undefined4 **)((int)this + 0x4c);
                for (uVar9 = uVar7 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                  uVar3 = puVar19[1];
                  uVar4 = puVar19[2];
                  uVar5 = puVar19[3];
                  *puVar12 = *puVar19;
                  puVar12[1] = uVar3;
                  puVar12[2] = uVar4;
                  puVar12[3] = uVar5;
                  puVar19 = puVar19 + 4;
                  puVar12 = puVar12 + 4;
                }
                if (uVar8 != 0) {
                  uVar9 = 0;
                  do {
                    puVar12[uVar9] = puVar19[uVar9];
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar8);
                }
                iVar20 = iVar20 + param_6;
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                local_68 = local_68 + -1;
              } while (local_68 != 0);
            }
            goto LAB_1005783b;
          }
        }
        else {
          local_5c = 0;
          do {
            if (param_11 == '\0') {
              local_40 = (int *)((uint)*(ushort *)((int)param_8 + local_5c * 2 + local_24 * 2) +
                                param_10);
              puVar19 = (undefined4 *)local_1c;
            }
            else {
              local_40 = (int *)(param_8[local_24 + local_5c] + param_10);
              if ((uint)local_40 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar19 = (undefined4 *)((int)this + 0x20);
                for (iVar15 = 8; iVar15 != 0; iVar15 = iVar15 + -1) {
                  *puVar19 = 0;
                  puVar19 = puVar19 + 1;
                }
                *(uint *)((int)this + 0x40) = (uint)local_40 >> 0x10;
                puVar19 = (undefined4 *)local_1c;
              }
            }
            uVar7 = (uint)local_40 & 0xffff;
            uVar8 = uVar7 >> 0xb;
            if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
              FUN_100d150c((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
            }
            local_38 = (int *)((int)this + 0x18);
            iVar15 = *(int *)((int)this + 0x1c);
            bVar1 = *(byte *)((uVar7 >> 3) + iVar15);
            if (((&DAT_100d669c)[(uint)local_40 & 7] & bVar1) == 0) {
              *(byte *)((uVar7 >> 3) + iVar15) = (&DAT_100d669c)[(uint)local_40 & 7] | bVar1;
              *(short *)(*local_38 + uVar7 * 2) = (short)local_30;
              local_30 = local_30 + 1;
              piVar17 = local_40;
              piVar2 = local_40;
              if (((undefined4 *)local_20 != puVar19) &&
                 (piVar17 = puVar19, piVar2 = (int *)local_20, local_40 != puVar19)) {
                if ((local_20 <= local_40) && (local_40 <= puVar19)) goto LAB_10056e2d;
                iVar15 = *(int *)((int)this + 0xfc8);
                iVar20 = (int)puVar19 - local_20;
                local_44 = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    iVar21 = local_44 * 0xc;
                    if (*(int *)(iVar21 + param_5) != 0) {
                      local_54 = 0;
                      local_34 = (undefined4 *)
                                 (*(int *)(iVar21 + 4 + param_5) * local_20 +
                                 *(int *)(iVar21 + param_5));
                      uVar8 = (uint)*(byte *)(param_2 + 0x214 + local_44);
                      uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                      if (iVar20 != 0) {
                        puVar19 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                        local_60 = (undefined4 *)iVar20;
                        do {
                          if (uVar9 != 0) {
                            if (3 < uVar9) {
                              if ((local_34 + (uVar9 - 1) < puVar19) ||
                                 (puVar19 + (uVar9 - 1) < local_34)) {
                                FUN_100d1540(puVar19,local_34,uVar9 * 4);
                                goto LAB_10056db7;
                              }
                            }
                            uVar8 = 0;
                            do {
                              puVar19[uVar8] = local_34[uVar8];
                              uVar8 = uVar8 + 1;
                            } while (uVar8 < uVar9);
                          }
LAB_10056db7:
                          puVar19 = (undefined4 *)((int)puVar19 + iVar15);
                          local_54 = local_54 + 1;
                          if (local_54 == *(int *)(iVar21 + 8 + param_5)) {
                            local_54 = 0;
                            local_34 = (undefined4 *)
                                       ((int)local_34 + *(int *)(iVar21 + 4 + param_5));
                          }
                          local_60 = (undefined4 *)((int)local_60 + -1);
                        } while (local_60 != (undefined4 *)0x0);
                      }
                    }
                    local_44 = local_44 + 1;
                  } while (local_44 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar20 * iVar15;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar20;
                piVar17 = local_40;
                piVar2 = local_40;
              }
              local_20 = (uint)piVar2;
              puVar19 = (undefined4 *)((int)piVar17 + 1);
              local_1c = (uint)puVar19;
            }
LAB_10056e2d:
            local_38 = (int *)((int)this + 0x18);
            local_3c = (int *)((int)this + 0x1c);
            *(uint *)(*local_2c + local_5c * 4) = (uint)*(ushort *)(*local_38 + uVar7 * 2);
            local_5c = local_5c + 1;
          } while (local_5c < local_28 - 1);
          local_34 = (undefined4 *)(uVar14 - (local_28 - 1));
          local_60 = (undefined4 *)0x0;
          local_1c = (uint)puVar19;
          if (local_34 != (undefined4 *)0x0) {
            iVar15 = local_24 + (local_28 - 1);
            do {
              if (param_11 == '\0') {
                local_54 = (uint)*(ushort *)((int)param_8 + (int)local_60 * 2 + iVar15 * 2) +
                           param_10;
              }
              else {
                local_54 = param_8[iVar15 + (int)local_60] + param_10;
                if (local_54 >> 0x10 != *(uint *)((int)this + 0x40)) {
                  puVar19 = (undefined4 *)((int)this + 0x20);
                  for (iVar20 = 8; iVar20 != 0; iVar20 = iVar20 + -1) {
                    *puVar19 = 0;
                    puVar19 = puVar19 + 1;
                  }
                  *(uint *)((int)this + 0x40) = local_54 >> 0x10;
                }
              }
              uVar7 = local_54 & 0xffff;
              uVar8 = uVar7 >> 0xb;
              if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                FUN_100d150c((int *)(uVar8 * 0x100 + *local_3c),0,0x100);
              }
              bVar1 = *(byte *)((uVar7 >> 3) + *local_3c);
              if (((&DAT_100d669c)[local_54 & 7] & bVar1) == 0) {
                *(byte *)((uVar7 >> 3) + *local_3c) = (&DAT_100d669c)[local_54 & 7] | bVar1;
                *(short *)(*local_38 + uVar7 * 2) = (short)local_30;
                local_30 = local_30 + 1;
                if (local_20 == local_1c) {
LAB_10057078:
                  local_1c = local_54 + 1;
                  local_20 = local_54;
                }
                else if (local_54 == local_1c) {
                  local_1c = local_1c + 1;
                }
                else if ((local_54 < local_20) || (local_1c < local_54)) {
                  iVar20 = *(int *)((int)this + 0xfc8);
                  iVar21 = local_1c - local_20;
                  local_58 = 0;
                  if (*(int *)(param_2 + 8) != 0) {
                    do {
                      iVar16 = local_58 * 0xc;
                      if (*(int *)(iVar16 + param_5) != 0) {
                        local_40 = (int *)(*(int *)(iVar16 + 4 + param_5) * local_20 +
                                          *(int *)(iVar16 + param_5));
                        uVar8 = (uint)*(byte *)(param_2 + 0x214 + local_58);
                        uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                        local_5c = 0;
                        if (iVar21 != 0) {
                          puVar19 = (undefined4 *)
                                    (*(int *)((int)this + 0x4c) +
                                    (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                          local_64 = iVar21;
                          do {
                            uVar8 = 0;
                            if (uVar9 != 0) {
                              if (3 < uVar9) {
                                if ((local_40 + (uVar9 - 1) < puVar19) ||
                                   (puVar19 + (uVar9 - 1) < local_40)) {
                                  FUN_100d1540(puVar19,local_40,uVar9 * 4);
                                  goto LAB_10057022;
                                }
                                uVar8 = 0;
                              }
                              do {
                                puVar19[uVar8] = local_40[uVar8];
                                uVar8 = uVar8 + 1;
                              } while (uVar8 < uVar9);
                            }
LAB_10057022:
                            puVar19 = (undefined4 *)((int)puVar19 + iVar20);
                            local_5c = local_5c + 1;
                            if (local_5c == *(int *)(iVar16 + 8 + param_5)) {
                              local_40 = (int *)((int)local_40 + *(int *)(iVar16 + 4 + param_5));
                              local_5c = 0;
                            }
                            local_64 = local_64 + -1;
                          } while (local_64 != 0);
                        }
                      }
                      local_58 = local_58 + 1;
                    } while (local_58 < *(uint *)(param_2 + 8));
                  }
                  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar21 * iVar20;
                  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar21;
                  goto LAB_10057078;
                }
              }
              *(uint *)((local_28 - 1) * 4 + (int)local_60 * 4 + *local_2c) =
                   (uint)*(ushort *)(*local_38 + uVar7 * 2);
              local_60 = (undefined4 *)((int)local_60 + 1);
            } while (local_60 < local_34);
          }
          if (local_1c != local_20) {
            iVar20 = *(int *)((int)this + 0xfc8);
            iVar15 = local_1c - local_20;
            local_64 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                iVar21 = local_64 * 0xc;
                if (*(int *)(iVar21 + param_5) != 0) {
                  local_5c = 0;
                  puVar19 = (undefined4 *)
                            (*(int *)(iVar21 + 4 + param_5) * local_20 + *(int *)(iVar21 + param_5))
                  ;
                  uVar7 = (uint)*(byte *)(param_2 + 0x214 + local_64);
                  uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                  if (iVar15 != 0) {
                    puVar12 = (undefined4 *)
                              (*(int *)((int)this + 0x4c) +
                              (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                    local_68 = iVar15;
                    do {
                      uVar7 = 0;
                      if (uVar8 != 0) {
                        if ((uVar8 < 4) ||
                           ((puVar12 <= puVar19 + (uVar8 - 1) && (puVar19 <= puVar12 + (uVar8 - 1)))
                           )) {
                          do {
                            puVar12[uVar7] = puVar19[uVar7];
                            uVar7 = uVar7 + 1;
                          } while (uVar7 < uVar8);
                        }
                        else {
                          FUN_100d1540(puVar12,puVar19,uVar8 << 2);
                        }
                      }
                      puVar12 = (undefined4 *)((int)puVar12 + iVar20);
                      local_5c = local_5c + 1;
                      if (local_5c == *(int *)(iVar21 + 8 + param_5)) {
                        local_5c = 0;
                        puVar19 = (undefined4 *)((int)puVar19 + *(int *)(iVar21 + 4 + param_5));
                      }
                      local_68 = local_68 + -1;
                    } while (local_68 != 0);
                  }
                }
                local_64 = local_64 + 1;
              } while (local_64 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar15 * iVar20;
LAB_1005783b:
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar15;
          }
        }
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar14;
        local_50 = local_50 + ((local_28 - 1) - uVar14);
        local_24 = local_24 + (int)local_34;
        uVar14 = uVar14 * 4;
        *local_2c = *local_2c + uVar14;
      } while (local_28 <= local_50);
    }
  }
  return uVar14;
}

