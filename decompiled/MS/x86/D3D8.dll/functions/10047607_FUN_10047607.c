/*
 * FUN_10047607 at 10047607
 * uint __thiscall FUN_10047607(void * this, int param_1, int param_2, char param_3, undefined4 param_4, int param_5, uint param_6, undefined4 param_7, uint * param_8, uint param_9, int param_10, char param_11, char param_12, undefined4 param_13, undefined4 param_14)
 * Address ranges: 10047607-10049b0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10047607(void *this,int param_1,int param_2,char param_3,undefined4 param_4,int param_5,
            uint param_6,undefined4 param_7,uint *param_8,uint param_9,int param_10,char param_11,
            char param_12,undefined4 param_13,undefined4 param_14)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int *piVar19;
  bool bVar20;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_50;
  uint local_4c;
  uint local_44;
  int *local_40;
  uint local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  
  local_24 = 0;
  local_28 = 3;
  puVar18 = (undefined4 *)((int)this + 0x20);
  for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
    *puVar18 = 0;
    puVar18 = puVar18 + 1;
  }
  if ((param_1 == 1) || (param_1 == 2)) {
    local_28 = (param_1 == 2) + 1;
LAB_100492de:
    uVar12 = param_9 / local_28;
    for (uVar6 = param_9 - param_9 % local_28; uVar6 != 0; uVar6 = uVar6 - uVar7) {
      iVar13 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar13 < 0x10)) {
        (**(code **)(*(int *)this + 0xc0))(1);
        iVar13 = 0;
      }
      uVar12 = (0x1000 - (0x1000U - iVar13) % local_28) - iVar13;
      uVar7 = uVar6;
      if (uVar12 <= uVar6) {
        uVar7 = uVar12;
      }
      if (param_3 == '\0') {
        (**(code **)(*(int *)this + 200))
                  (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar7,uVar7,param_14);
      }
      else {
        (**(code **)(*(int *)this + 0xc4))
                  (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar7,uVar7,param_13);
      }
      local_2c = *(int *)((int)this + 0x54);
      uVar12 = 0;
      local_1c = 0;
      local_20 = 0;
      if (param_12 == '\0') {
        local_4c = 0;
        if (uVar7 != 0) {
          do {
            if (param_11 == '\0') {
              local_3c = (uint)*(ushort *)((int)param_8 + local_4c * 2 + local_24 * 2) + param_10;
            }
            else {
              local_3c = param_8[local_24 + local_4c] + param_10;
              if (local_3c >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar18 = (undefined4 *)((int)this + 0x20);
                for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                }
                *(uint *)((int)this + 0x40) = local_3c >> 0x10;
              }
            }
            local_40 = (int *)((int)this + 0x1c);
            uVar8 = local_3c & 0xffff;
            uVar9 = uVar8 >> 0xb;
            if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
              FUN_100aedcc((int *)(uVar9 * 0x100 + *local_40),0,0x100);
              uVar12 = local_1c;
            }
            local_38 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar8 >> 3) + *local_40);
            if (((&DAT_100b31ec)[local_3c & 7] & bVar1) == 0) {
              *(byte *)((uVar8 >> 3) + *local_40) = (&DAT_100b31ec)[local_3c & 7] | bVar1;
              *(short *)(*local_38 + uVar8 * 2) = (short)local_2c;
              local_2c = local_2c + 1;
              if (uVar12 == local_20) {
LAB_10049975:
                local_1c = local_3c;
                uVar12 = local_3c;
                local_20 = local_3c;
              }
              else if (local_3c != local_20) {
                if ((uVar12 <= local_3c) && (local_3c <= local_20)) goto LAB_1004997b;
                uVar9 = *(uint *)((int)this + 0x6a8);
                iVar13 = local_20 - uVar12;
                if (param_6 == uVar9) {
                  uVar11 = iVar13 * uVar9;
                  puVar18 = *(undefined4 **)((int)this + 0x4c);
                  puVar14 = (undefined4 *)(uVar12 * uVar9 + param_5);
                  for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                    uVar2 = puVar14[1];
                    uVar3 = puVar14[2];
                    uVar4 = puVar14[3];
                    *puVar18 = *puVar14;
                    puVar18[1] = uVar2;
                    puVar18[2] = uVar3;
                    puVar18[3] = uVar4;
                    puVar18 = puVar18 + 4;
                    puVar14 = puVar14 + 4;
                  }
                  uVar12 = uVar11 >> 2 & 3;
                  if (uVar12 != 0) {
                    uVar9 = 0;
                    do {
                      puVar18[uVar9] = puVar14[uVar9];
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar12);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                }
                else if (iVar13 != 0) {
                  uVar10 = uVar9 >> 2 & 3;
                  iVar16 = uVar12 * param_6;
                  local_44 = iVar13;
                  do {
                    puVar18 = (undefined4 *)(param_5 + iVar16);
                    puVar14 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar12 = uVar9 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
                      uVar2 = puVar18[1];
                      uVar3 = puVar18[2];
                      uVar4 = puVar18[3];
                      *puVar14 = *puVar18;
                      puVar14[1] = uVar2;
                      puVar14[2] = uVar3;
                      puVar14[3] = uVar4;
                      puVar18 = puVar18 + 4;
                      puVar14 = puVar14 + 4;
                    }
                    if (uVar10 != 0) {
                      uVar12 = 0;
                      do {
                        puVar14[uVar12] = puVar18[uVar12];
                        uVar12 = uVar12 + 1;
                      } while (uVar12 < uVar10);
                    }
                    iVar16 = iVar16 + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                    local_44 = local_44 + -1;
                  } while (local_44 != 0);
                }
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar13;
                goto LAB_10049975;
              }
              local_20 = local_20 + 1;
            }
LAB_1004997b:
            *(uint *)(*(int *)((int)this + 100) + local_4c * 4) =
                 (uint)*(ushort *)(*local_38 + uVar8 * 2);
            local_4c = local_4c + 1;
          } while (local_4c < uVar7);
          if (local_20 != uVar12) {
            uVar8 = *(uint *)((int)this + 0x6a8);
            iVar13 = local_20 - uVar12;
            if (param_6 == uVar8) {
              uVar10 = uVar8 * iVar13;
              puVar18 = *(undefined4 **)((int)this + 0x4c);
              puVar14 = (undefined4 *)(uVar12 * uVar8 + param_5);
              for (uVar9 = uVar10 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                uVar2 = puVar14[1];
                uVar3 = puVar14[2];
                uVar4 = puVar14[3];
                *puVar18 = *puVar14;
                puVar18[1] = uVar2;
                puVar18[2] = uVar3;
                puVar18[3] = uVar4;
                puVar18 = puVar18 + 4;
                puVar14 = puVar14 + 4;
              }
              uVar12 = uVar10 >> 2 & 3;
              if (uVar12 != 0) {
                uVar8 = 0;
                do {
                  puVar18[uVar8] = puVar14[uVar8];
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar12);
              }
              *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
            }
            else if (iVar13 != 0) {
              uVar9 = uVar8 >> 2 & 3;
              iVar16 = uVar12 * param_6;
              local_4c = iVar13;
              do {
                puVar18 = (undefined4 *)(param_5 + iVar16);
                puVar14 = *(undefined4 **)((int)this + 0x4c);
                for (uVar12 = uVar8 >> 4; uVar12 != 0; uVar12 = uVar12 - 1) {
                  uVar2 = puVar18[1];
                  uVar3 = puVar18[2];
                  uVar4 = puVar18[3];
                  *puVar14 = *puVar18;
                  puVar14[1] = uVar2;
                  puVar14[2] = uVar3;
                  puVar14[3] = uVar4;
                  puVar18 = puVar18 + 4;
                  puVar14 = puVar14 + 4;
                }
                if (uVar9 != 0) {
                  uVar12 = 0;
                  do {
                    puVar14[uVar12] = puVar18[uVar12];
                    uVar12 = uVar12 + 1;
                  } while (uVar12 < uVar9);
                }
                iVar16 = iVar16 + param_6;
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                local_4c = local_4c + -1;
              } while (local_4c != 0);
            }
            goto LAB_10049ade;
          }
        }
      }
      else {
        local_58 = 0;
        if (uVar7 != 0) {
          do {
            if (param_11 == '\0') {
              local_38 = (int *)((uint)*(ushort *)((int)param_8 + local_58 * 2 + local_24 * 2) +
                                param_10);
            }
            else {
              local_38 = (int *)(param_8[local_24 + local_58] + param_10);
              if ((uint)local_38 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar18 = (undefined4 *)((int)this + 0x20);
                for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                }
                *(uint *)((int)this + 0x40) = (uint)local_38 >> 0x10;
              }
            }
            local_40 = (int *)((int)this + 0x1c);
            uVar8 = (uint)local_38 & 0xffff;
            uVar9 = uVar8 >> 0xb;
            if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
              FUN_100aedcc((int *)(uVar9 * 0x100 + *local_40),0,0x100);
              uVar12 = local_1c;
            }
            local_34 = (int *)((int)this + 0x18);
            bVar1 = *(byte *)((uVar8 >> 3) + *local_40);
            if (((&DAT_100b31ec)[(uint)local_38 & 7] & bVar1) == 0) {
              *(byte *)((uVar8 >> 3) + *local_40) = (&DAT_100b31ec)[(uint)local_38 & 7] | bVar1;
              *(short *)(*local_34 + uVar8 * 2) = (short)local_2c;
              local_2c = local_2c + 1;
              piVar15 = local_38;
              piVar19 = local_38;
              piVar5 = local_38;
              if ((uVar12 != local_20) &&
                 (piVar15 = (int *)uVar12, piVar19 = (int *)local_20, piVar5 = (int *)local_1c,
                 local_38 != (int *)local_20)) {
                if ((uVar12 <= local_38) && (local_38 <= local_20)) goto LAB_100495d7;
                iVar13 = *(int *)((int)this + 0x6a8);
                iVar16 = local_20 - uVar12;
                local_3c = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + local_3c * 8) != 0) {
                      puVar18 = (undefined4 *)
                                (*(int *)(param_5 + 4 + local_3c * 8) * uVar12 +
                                *(int *)(param_5 + local_3c * 8));
                      uVar9 = (uint)*(byte *)(param_2 + 0x9c + local_3c);
                      uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar9 * 8) >> 2);
                      if (iVar16 != 0) {
                        puVar14 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar9 * 8) * 4);
                        local_5c = iVar16;
                        do {
                          uVar12 = 0;
                          if (uVar10 != 0) {
                            if ((uVar10 < 4) ||
                               ((puVar14 <= puVar18 + (uVar10 - 1) &&
                                (puVar18 <= puVar14 + (uVar10 - 1))))) {
                              do {
                                puVar14[uVar12] = puVar18[uVar12];
                                uVar12 = uVar12 + 1;
                              } while (uVar12 < uVar10);
                            }
                            else {
                              FUN_100aee10(puVar14,puVar18,uVar10 << 2);
                            }
                          }
                          puVar14 = (undefined4 *)((int)puVar14 + iVar13);
                          puVar18 = (undefined4 *)
                                    ((int)puVar18 + *(int *)(param_5 + 4 + local_3c * 8));
                          local_5c = local_5c + -1;
                          uVar12 = local_1c;
                        } while (local_5c != 0);
                      }
                    }
                    local_3c = local_3c + 1;
                  } while (local_3c < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar16 * iVar13;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
                piVar15 = local_38;
                piVar19 = local_38;
                piVar5 = local_38;
              }
              local_1c = (uint)piVar5;
              local_20 = (int)piVar19 + 1;
              uVar12 = (uint)piVar15;
            }
LAB_100495d7:
            *(uint *)(*(int *)((int)this + 100) + local_58 * 4) =
                 (uint)*(ushort *)(*local_34 + uVar8 * 2);
            local_58 = local_58 + 1;
          } while (local_58 < uVar7);
          if (local_20 != uVar12) {
            iVar16 = *(int *)((int)this + 0x6a8);
            iVar13 = local_20 - uVar12;
            local_40 = (int *)0x0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (*(int *)(param_5 + (int)local_40 * 8) != 0) {
                  puVar18 = (undefined4 *)
                            (*(int *)(param_5 + 4 + (int)local_40 * 8) * uVar12 +
                            *(int *)(param_5 + (int)local_40 * 8));
                  uVar8 = (uint)*(byte *)(param_2 + 0x9c + (int)local_40);
                  uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                  if (iVar13 != 0) {
                    puVar14 = (undefined4 *)
                              (*(int *)((int)this + 0x4c) +
                              (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                    local_5c = iVar13;
                    do {
                      uVar12 = 0;
                      if (uVar9 != 0) {
                        if ((uVar9 < 4) ||
                           ((puVar14 <= puVar18 + (uVar9 - 1) && (puVar18 <= puVar14 + (uVar9 - 1)))
                           )) {
                          do {
                            puVar14[uVar12] = puVar18[uVar12];
                            uVar12 = uVar12 + 1;
                          } while (uVar12 < uVar9);
                        }
                        else {
                          FUN_100aee10(puVar14,puVar18,uVar9 << 2);
                        }
                      }
                      puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                      puVar18 = (undefined4 *)
                                ((int)puVar18 + *(int *)(param_5 + 4 + (int)local_40 * 8));
                      local_5c = local_5c + -1;
                      uVar12 = local_1c;
                    } while (local_5c != 0);
                  }
                }
                local_40 = (int *)((int)local_40 + 1);
              } while (local_40 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar16 * iVar13;
LAB_10049ade:
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar13;
          }
        }
      }
      local_24 = local_24 + uVar7;
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar7;
      uVar12 = uVar7 * 4;
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + uVar12;
    }
  }
  else {
    if (param_1 == 3) {
      uVar6 = 2;
      local_28 = 2;
    }
    else {
      if (param_1 == 4) goto LAB_100492de;
      if (param_1 != 5) {
        if (param_1 - 6U != 0) {
          return param_1 - 6U;
        }
        if (param_9 < 3) {
          return param_9;
        }
        uVar6 = param_9 - 2;
        uVar12 = uVar6;
        do {
          if (uVar6 == 0) {
            return uVar12;
          }
          iVar16 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar13 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar16 < 0x10) || (0x1000U - iVar13 < 0x10)) {
            (**(code **)(*(int *)this + 0xc0))(1);
            iVar16 = 0;
            iVar13 = 0;
          }
          uVar7 = (0x1000U - iVar13) / 3;
          if (0xffeU - iVar16 < uVar7) {
            uVar7 = 0xffeU - iVar16;
          }
          uVar12 = uVar6;
          if (uVar7 <= uVar6) {
            uVar12 = uVar7;
          }
          iVar13 = uVar12 * 3;
          if (param_3 == '\0') {
            (**(code **)(*(int *)this + 200))
                      (4,param_4,*(undefined4 *)(param_2 + 0xc),uVar12 + 2,iVar13,param_14);
          }
          else {
            (**(code **)(*(int *)this + 0xc4))
                      (4,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar12 + 2,iVar13,param_13);
          }
          local_28 = *(int *)((int)this + 0x54);
          local_1c = 0;
          local_20 = 0;
          if (param_12 == '\0') {
            local_50 = 0;
            if (uVar12 != 0) {
              do {
                if (param_11 == '\0') {
                  local_34 = (int *)(uint)(ushort)*param_8;
                  uVar7 = (uint)*(ushort *)((int)param_8 + local_50 * 2 + local_24 * 2 + 2) +
                          param_10;
                  local_30 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_50 * 2 + local_24 * 2 + 4);
                }
                else {
                  local_30 = (int *)param_8[local_24 + local_50 + 2];
                  local_34 = (int *)*param_8;
                  uVar7 = param_8[local_24 + local_50 + 1] + param_10;
                  if (uVar7 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar18 = (undefined4 *)((int)this + 0x20);
                    for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                      *puVar18 = 0;
                      puVar18 = puVar18 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                  }
                }
                uVar8 = uVar7 & 0xffff;
                uVar9 = uVar8 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_100480a7:
                    local_20 = uVar7 + 1;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    uVar9 = *(uint *)((int)this + 0x6a8);
                    iVar16 = local_20 - local_1c;
                    if (param_6 == uVar9) {
                      uVar11 = iVar16 * uVar9;
                      puVar18 = *(undefined4 **)((int)this + 0x4c);
                      puVar14 = (undefined4 *)(local_1c * uVar9 + param_5);
                      for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                        uVar2 = puVar14[1];
                        uVar3 = puVar14[2];
                        uVar4 = puVar14[3];
                        *puVar18 = *puVar14;
                        puVar18[1] = uVar2;
                        puVar18[2] = uVar3;
                        puVar18[3] = uVar4;
                        puVar18 = puVar18 + 4;
                        puVar14 = puVar14 + 4;
                      }
                      uVar9 = uVar11 >> 2 & 3;
                      if (uVar9 != 0) {
                        uVar10 = 0;
                        do {
                          puVar18[uVar10] = puVar14[uVar10];
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < uVar9);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                    }
                    else if (iVar16 != 0) {
                      uVar10 = uVar9 >> 2 & 3;
                      iVar17 = local_1c * param_6;
                      local_38 = (int *)iVar16;
                      do {
                        puVar18 = (undefined4 *)(iVar17 + param_5);
                        puVar14 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar11 = uVar9 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                          uVar2 = puVar18[1];
                          uVar3 = puVar18[2];
                          uVar4 = puVar18[3];
                          *puVar14 = *puVar18;
                          puVar14[1] = uVar2;
                          puVar14[2] = uVar3;
                          puVar14[3] = uVar4;
                          puVar18 = puVar18 + 4;
                          puVar14 = puVar14 + 4;
                        }
                        if (uVar10 != 0) {
                          uVar11 = 0;
                          do {
                            puVar14[uVar11] = puVar18[uVar11];
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < uVar10);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                        local_38 = (int *)((int)local_38 + -1);
                      } while (local_38 != (int *)0x0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
                    goto LAB_100480a7;
                  }
                }
                uVar7 = (int)local_30 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar18 = (undefined4 *)((int)this + 0x20);
                  for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar8 = uVar7 & 0xffff;
                uVar9 = uVar8 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_100482a1:
                    local_20 = (int)local_30 + 1U + param_10;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    uVar9 = *(uint *)((int)this + 0x6a8);
                    iVar16 = local_20 - local_1c;
                    if (param_6 == uVar9) {
                      uVar11 = iVar16 * uVar9;
                      puVar18 = *(undefined4 **)((int)this + 0x4c);
                      puVar14 = (undefined4 *)(local_1c * uVar9 + param_5);
                      for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                        uVar2 = puVar14[1];
                        uVar3 = puVar14[2];
                        uVar4 = puVar14[3];
                        *puVar18 = *puVar14;
                        puVar18[1] = uVar2;
                        puVar18[2] = uVar3;
                        puVar18[3] = uVar4;
                        puVar18 = puVar18 + 4;
                        puVar14 = puVar14 + 4;
                      }
                      uVar9 = uVar11 >> 2 & 3;
                      if (uVar9 != 0) {
                        uVar10 = 0;
                        do {
                          puVar18[uVar10] = puVar14[uVar10];
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < uVar9);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                    }
                    else if (iVar16 != 0) {
                      uVar10 = uVar9 >> 2 & 3;
                      iVar17 = local_1c * param_6;
                      local_2c = iVar16;
                      do {
                        puVar18 = (undefined4 *)(iVar17 + param_5);
                        puVar14 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar11 = uVar9 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                          uVar2 = puVar18[1];
                          uVar3 = puVar18[2];
                          uVar4 = puVar18[3];
                          *puVar14 = *puVar18;
                          puVar14[1] = uVar2;
                          puVar14[2] = uVar3;
                          puVar14[3] = uVar4;
                          puVar18 = puVar18 + 4;
                          puVar14 = puVar14 + 4;
                        }
                        if (uVar10 != 0) {
                          uVar11 = 0;
                          do {
                            puVar14[uVar11] = puVar18[uVar11];
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < uVar10);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                        local_2c = local_2c + -1;
                      } while (local_2c != 0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
                    goto LAB_100482a1;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                uVar7 = (int)local_34 + param_10;
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar18 = (undefined4 *)((int)this + 0x20);
                  for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar9 = uVar7 & 0xffff;
                uVar8 = uVar9 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_1004834f:
                    local_20 = param_10 + 1 + (int)local_34;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    uVar8 = *(uint *)((int)this + 0x6a8);
                    iVar16 = local_20 - local_1c;
                    if (param_6 == uVar8) {
                      uVar11 = iVar16 * uVar8;
                      puVar18 = *(undefined4 **)((int)this + 0x4c);
                      puVar14 = (undefined4 *)(local_1c * uVar8 + param_5);
                      for (uVar10 = uVar11 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                        uVar2 = puVar14[1];
                        uVar3 = puVar14[2];
                        uVar4 = puVar14[3];
                        *puVar18 = *puVar14;
                        puVar18[1] = uVar2;
                        puVar18[2] = uVar3;
                        puVar18[3] = uVar4;
                        puVar18 = puVar18 + 4;
                        puVar14 = puVar14 + 4;
                      }
                      uVar8 = uVar11 >> 2 & 3;
                      if (uVar8 != 0) {
                        uVar10 = 0;
                        do {
                          puVar18[uVar10] = puVar14[uVar10];
                          uVar10 = uVar10 + 1;
                        } while (uVar10 < uVar8);
                      }
                      *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar11;
                    }
                    else if (iVar16 != 0) {
                      uVar10 = uVar8 >> 2 & 3;
                      iVar17 = local_1c * param_6;
                      local_38 = (int *)iVar16;
                      do {
                        puVar18 = (undefined4 *)(iVar17 + param_5);
                        puVar14 = *(undefined4 **)((int)this + 0x4c);
                        for (uVar11 = uVar8 >> 4; uVar11 != 0; uVar11 = uVar11 - 1) {
                          uVar2 = puVar18[1];
                          uVar3 = puVar18[2];
                          uVar4 = puVar18[3];
                          *puVar14 = *puVar18;
                          puVar14[1] = uVar2;
                          puVar14[2] = uVar3;
                          puVar14[3] = uVar4;
                          puVar18 = puVar18 + 4;
                          puVar14 = puVar14 + 4;
                        }
                        if (uVar10 != 0) {
                          uVar11 = 0;
                          do {
                            puVar14[uVar11] = puVar18[uVar11];
                            uVar11 = uVar11 + 1;
                          } while (uVar11 < uVar10);
                        }
                        iVar17 = iVar17 + param_6;
                        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
                        local_38 = (int *)((int)local_38 + -1);
                      } while (local_38 != (int *)0x0);
                    }
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
                    goto LAB_1004834f;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_50 = local_50 + 1;
              } while (local_50 < uVar12);
              if (local_20 != local_1c) {
                uVar7 = *(uint *)((int)this + 0x6a8);
                iVar16 = local_20 - local_1c;
                if (param_6 == uVar7) {
                  uVar9 = uVar7 * iVar16;
                  puVar18 = (undefined4 *)(uVar7 * local_1c + param_5);
                  puVar14 = *(undefined4 **)((int)this + 0x4c);
                  for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                    uVar2 = puVar18[1];
                    uVar3 = puVar18[2];
                    uVar4 = puVar18[3];
                    *puVar14 = *puVar18;
                    puVar14[1] = uVar2;
                    puVar14[2] = uVar3;
                    puVar14[3] = uVar4;
                    puVar18 = puVar18 + 4;
                    puVar14 = puVar14 + 4;
                  }
                  uVar7 = uVar9 >> 2 & 3;
                  if (uVar7 != 0) {
                    uVar8 = 0;
                    do {
                      puVar14[uVar8] = puVar18[uVar8];
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < uVar7);
                  }
                  *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                }
                else if (iVar16 != 0) {
                  uVar8 = uVar7 >> 2 & 3;
                  local_1c = local_1c * param_6;
                  local_44 = iVar16;
                  do {
                    puVar18 = (undefined4 *)(local_1c + param_5);
                    puVar14 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar9 = uVar7 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                      uVar2 = puVar18[1];
                      uVar3 = puVar18[2];
                      uVar4 = puVar18[3];
                      *puVar14 = *puVar18;
                      puVar14[1] = uVar2;
                      puVar14[2] = uVar3;
                      puVar14[3] = uVar4;
                      puVar18 = puVar18 + 4;
                      puVar14 = puVar14 + 4;
                    }
                    if (uVar8 != 0) {
                      uVar9 = 0;
                      do {
                        puVar14[uVar9] = puVar18[uVar9];
                        uVar9 = uVar9 + 1;
                      } while (uVar9 < uVar8);
                    }
                    local_1c = local_1c + param_6;
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                    local_44 = local_44 + -1;
                  } while (local_44 != 0);
                }
                goto LAB_1004860f;
              }
            }
          }
          else {
            local_4c = 0;
            if (uVar12 != 0) {
              do {
                if (param_11 == '\0') {
                  local_2c = (uint)(ushort)*param_8;
                  uVar7 = (uint)*(ushort *)((int)param_8 + local_4c * 2 + local_24 * 2 + 2) +
                          param_10;
                  local_30 = (int *)(uint)*(ushort *)
                                           ((int)param_8 + local_4c * 2 + local_24 * 2 + 4);
                }
                else {
                  local_30 = (int *)param_8[local_24 + local_4c + 2];
                  local_2c = *param_8;
                  uVar7 = param_8[local_24 + local_4c + 1] + param_10;
                  if (uVar7 >> 0x10 != *(uint *)((int)this + 0x40)) {
                    puVar18 = (undefined4 *)((int)this + 0x20);
                    for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                      *puVar18 = 0;
                      puVar18 = puVar18 + 1;
                    }
                    *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                  }
                }
                uVar8 = uVar7 & 0xffff;
                uVar9 = uVar8 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10047973:
                    local_20 = uVar7 + 1;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    iVar16 = *(int *)((int)this + 0x6a8);
                    iVar17 = local_20 - local_1c;
                    local_34 = (int *)0x0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + (int)local_34 * 8) != 0) {
                          puVar18 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + (int)local_34 * 8) * local_1c +
                                    *(int *)(param_5 + (int)local_34 * 8));
                          uVar9 = (uint)*(byte *)(param_2 + 0x9c + (int)local_34);
                          uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar9 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar14 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar9 * 8) * 4);
                            local_58 = iVar17;
                            do {
                              if (uVar10 != 0) {
                                if (3 < uVar10) {
                                  if ((puVar18 + (uVar10 - 1) < puVar14) ||
                                     (puVar14 + (uVar10 - 1) < puVar18)) {
                                    FUN_100aee10(puVar14,puVar18,uVar10 * 4);
                                    goto LAB_10047935;
                                  }
                                }
                                uVar9 = 0;
                                do {
                                  puVar14[uVar9] = puVar18[uVar9];
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < uVar10);
                              }
LAB_10047935:
                              puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                              puVar18 = (undefined4 *)
                                        ((int)puVar18 + *(int *)(param_5 + 4 + (int)local_34 * 8));
                              local_58 = local_58 + -1;
                            } while (local_58 != 0);
                          }
                        }
                        local_34 = (int *)((int)local_34 + 1);
                      } while (local_34 < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar16;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_10047973;
                  }
                }
                uVar7 = (int)local_30 + param_10;
                **(uint **)((int)this + 100) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar18 = (undefined4 *)((int)this + 0x20);
                  for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar8 = uVar7 & 0xffff;
                uVar9 = uVar8 >> 0xb;
                if (*(char *)(uVar9 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar9 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar9 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar8 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar8 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10047b33:
                    local_20 = (int)local_30 + 1U + param_10;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    iVar16 = *(int *)((int)this + 0x6a8);
                    iVar17 = local_20 - local_1c;
                    local_3c = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + local_3c * 8) != 0) {
                          puVar18 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + local_3c * 8) * local_1c +
                                    *(int *)(param_5 + local_3c * 8));
                          uVar9 = (uint)*(byte *)(param_2 + 0x9c + local_3c);
                          uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar9 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar14 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar9 * 8) * 4);
                            local_50 = iVar17;
                            do {
                              uVar9 = 0;
                              if (uVar10 != 0) {
                                if (3 < uVar10) {
                                  if ((puVar18 + (uVar10 - 1) < puVar14) ||
                                     (puVar14 + (uVar10 - 1) < puVar18)) {
                                    FUN_100aee10(puVar14,puVar18,uVar10 * 4);
                                    goto LAB_10047af6;
                                  }
                                  uVar9 = 0;
                                }
                                do {
                                  puVar14[uVar9] = puVar18[uVar9];
                                  uVar9 = uVar9 + 1;
                                } while (uVar9 < uVar10);
                              }
LAB_10047af6:
                              puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                              puVar18 = (undefined4 *)
                                        ((int)puVar18 + *(int *)(param_5 + 4 + local_3c * 8));
                              local_50 = local_50 + -1;
                            } while (local_50 != 0);
                          }
                        }
                        local_3c = local_3c + 1;
                      } while (local_3c < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar16;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_10047b33;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 4) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar8 * 2);
                uVar7 = local_2c + param_10;
                if ((param_11 != '\0') && (uVar7 >> 0x10 != *(uint *)((int)this + 0x40))) {
                  puVar18 = (undefined4 *)((int)this + 0x20);
                  for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                    *puVar18 = 0;
                    puVar18 = puVar18 + 1;
                  }
                  *(uint *)((int)this + 0x40) = uVar7 >> 0x10;
                }
                uVar9 = uVar7 & 0xffff;
                uVar8 = uVar9 >> 0xb;
                if (*(char *)(uVar8 + 0x20 + (int)this) == '\0') {
                  *(undefined1 *)(uVar8 + 0x20 + (int)this) = 1;
                  FUN_100aedcc((int *)(uVar8 * 0x100 + *(int *)((int)this + 0x1c)),0,0x100);
                }
                bVar1 = *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c));
                if (((&DAT_100b31ec)[uVar7 & 7] & bVar1) == 0) {
                  *(byte *)((uVar9 >> 3) + *(int *)((int)this + 0x1c)) =
                       (&DAT_100b31ec)[uVar7 & 7] | bVar1;
                  *(short *)(*(int *)((int)this + 0x18) + uVar9 * 2) = (short)local_28;
                  local_28 = local_28 + 1;
                  if (local_1c == local_20) {
LAB_10047be1:
                    local_20 = param_10 + 1 + local_2c;
                    local_1c = uVar7;
                  }
                  else if (uVar7 == local_20) {
                    local_20 = local_20 + 1;
                  }
                  else if ((uVar7 < local_1c) || (local_20 < uVar7)) {
                    iVar16 = *(int *)((int)this + 0x6a8);
                    iVar17 = local_20 - local_1c;
                    local_3c = 0;
                    if (*(int *)(param_2 + 8) != 0) {
                      do {
                        if (*(int *)(param_5 + local_3c * 8) != 0) {
                          puVar18 = (undefined4 *)
                                    (*(int *)(param_5 + 4 + local_3c * 8) * local_1c +
                                    *(int *)(param_5 + local_3c * 8));
                          uVar8 = (uint)*(byte *)(param_2 + 0x9c + local_3c);
                          uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar8 * 8) >> 2);
                          if (iVar17 != 0) {
                            puVar14 = (undefined4 *)
                                      (*(int *)((int)this + 0x4c) +
                                      (uint)*(byte *)(param_2 + 0x17 + uVar8 * 8) * 4);
                            local_58 = iVar17;
                            do {
                              uVar8 = 0;
                              if (uVar10 != 0) {
                                if (3 < uVar10) {
                                  if ((puVar18 + (uVar10 - 1) < puVar14) ||
                                     (puVar14 + (uVar10 - 1) < puVar18)) {
                                    FUN_100aee10(puVar14,puVar18,uVar10 * 4);
                                    goto LAB_10047ccd;
                                  }
                                  uVar8 = 0;
                                }
                                do {
                                  puVar14[uVar8] = puVar18[uVar8];
                                  uVar8 = uVar8 + 1;
                                } while (uVar8 < uVar10);
                              }
LAB_10047ccd:
                              puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                              puVar18 = (undefined4 *)
                                        ((int)puVar18 + *(int *)(param_5 + 4 + local_3c * 8));
                              local_58 = local_58 + -1;
                            } while (local_58 != 0);
                          }
                        }
                        local_3c = local_3c + 1;
                      } while (local_3c < *(uint *)(param_2 + 8));
                    }
                    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar16;
                    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                    goto LAB_10047be1;
                  }
                }
                *(uint *)(*(int *)((int)this + 100) + 8) =
                     (uint)*(ushort *)(*(int *)((int)this + 0x18) + uVar9 * 2);
                *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
                local_4c = local_4c + 1;
              } while (local_4c < uVar12);
              if (local_20 != local_1c) {
                iVar17 = *(int *)((int)this + 0x6a8);
                iVar16 = local_20 - local_1c;
                local_3c = 0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + local_3c * 8) != 0) {
                      puVar18 = (undefined4 *)
                                (*(int *)(param_5 + 4 + local_3c * 8) * local_1c +
                                *(int *)(param_5 + local_3c * 8));
                      uVar7 = (uint)*(byte *)(param_2 + 0x9c + local_3c);
                      uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                      if (iVar16 != 0) {
                        puVar14 = (undefined4 *)
                                  ((uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4 +
                                  *(int *)((int)this + 0x4c));
                        local_50 = iVar16;
                        do {
                          uVar7 = 0;
                          if (uVar8 != 0) {
                            if (3 < uVar8) {
                              if ((puVar18 + (uVar8 - 1) < puVar14) ||
                                 (puVar14 + (uVar8 - 1) < puVar18)) {
                                FUN_100aee10(puVar14,puVar18,uVar8 * 4);
                                goto LAB_10047e0e;
                              }
                            }
                            do {
                              puVar14[uVar7] = puVar18[uVar7];
                              uVar7 = uVar7 + 1;
                            } while (uVar7 < uVar8);
                          }
LAB_10047e0e:
                          puVar14 = (undefined4 *)((int)puVar14 + iVar17);
                          puVar18 = (undefined4 *)
                                    ((int)puVar18 + *(int *)(param_5 + 4 + local_3c * 8));
                          local_50 = local_50 + -1;
                        } while (local_50 != 0);
                      }
                    }
                    local_3c = local_3c + 1;
                  } while (local_3c < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar16;
LAB_1004860f:
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
              }
            }
          }
          *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + iVar13;
          uVar6 = uVar6 - uVar12;
          local_24 = local_24 + uVar12;
        } while( true );
      }
      uVar6 = 3;
    }
    uVar12 = 0;
    bVar20 = param_9 < uVar6;
    while (!bVar20) {
      iVar13 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
      if (((uint)((0x1000 - *(int *)((int)this + 0x54)) - *(int *)((int)this + 0x50)) < 0x10) ||
         (0x1000U - iVar13 < 0x10)) {
        (**(code **)(*(int *)this + 0xc0))(1);
        iVar13 = 0;
      }
      uVar6 = 0x1000U - iVar13 & 0xfffffffe;
      uVar12 = param_9;
      if (uVar6 <= param_9) {
        uVar12 = uVar6;
      }
      if (param_3 == '\0') {
        (**(code **)(*(int *)this + 200))
                  (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar12,uVar12,0);
      }
      else {
        (**(code **)(*(int *)this + 0xc4))
                  (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar12,uVar12,param_13);
      }
      if ((*(int *)((int)this + 0x14) == 0) ||
         (((*(int *)((int)this + 0x54) == 0 && (*(int *)((int)this + 0x6c) == 0)) ||
          (0xfff < uVar12 + iVar13)))) {
        (**(code **)(*(int *)this + 0xc0))(0);
      }
      else {
        **(int **)((int)this + 100) = *(int *)((int)this + 0x14);
        *(int *)((int)this + 100) = *(int *)((int)this + 100) + 4;
        *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + 1;
      }
      local_2c = *(int *)((int)this + 0x54);
      piVar19 = (int *)0x0;
      local_20 = 0;
      local_1c = 0;
      if (param_12 == '\0') {
        local_38 = (int *)0x0;
        do {
          if (param_11 == '\0') {
            local_34 = (int *)((uint)*(ushort *)((int)param_8 + (int)local_38 * 2 + local_24 * 2) +
                              param_10);
            piVar19 = (int *)local_1c;
          }
          else {
            local_34 = (int *)(param_8[local_24 + (int)local_38] + param_10);
            if ((uint)local_34 >> 0x10 != *(uint *)((int)this + 0x40)) {
              puVar18 = (undefined4 *)((int)this + 0x20);
              for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
                *puVar18 = 0;
                puVar18 = puVar18 + 1;
              }
              *(uint *)((int)this + 0x40) = (uint)local_34 >> 0x10;
              piVar19 = (int *)local_1c;
            }
          }
          piVar15 = (int *)((int)this + 0x1c);
          uVar6 = (uint)local_34 & 0xffff;
          uVar7 = uVar6 >> 0xb;
          if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
            *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
            FUN_100aedcc((int *)(uVar7 * 0x100 + *piVar15),0,0x100);
          }
          local_30 = (int *)((int)this + 0x18);
          bVar1 = *(byte *)((uVar6 >> 3) + *piVar15);
          if (((&DAT_100b31ec)[(uint)local_34 & 7] & bVar1) == 0) {
            *(byte *)((uVar6 >> 3) + *piVar15) = (&DAT_100b31ec)[(uint)local_34 & 7] | bVar1;
            *(short *)(*local_30 + uVar6 * 2) = (short)local_2c;
            local_2c = local_2c + 1;
            if ((int *)local_20 == piVar19) {
              local_20 = (uint)local_34;
              piVar19 = local_34;
            }
            else if (local_34 != piVar19) {
              if ((local_20 <= local_34) && (local_34 <= piVar19)) goto LAB_10048ece;
              uVar7 = *(uint *)((int)this + 0x6a8);
              iVar13 = (int)piVar19 - local_20;
              if (param_6 == uVar7) {
                uVar9 = iVar13 * uVar7;
                puVar18 = *(undefined4 **)((int)this + 0x4c);
                puVar14 = (undefined4 *)(local_20 * uVar7 + param_5);
                for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                  uVar2 = puVar14[1];
                  uVar3 = puVar14[2];
                  uVar4 = puVar14[3];
                  *puVar18 = *puVar14;
                  puVar18[1] = uVar2;
                  puVar18[2] = uVar3;
                  puVar18[3] = uVar4;
                  puVar18 = puVar18 + 4;
                  puVar14 = puVar14 + 4;
                }
                uVar7 = uVar9 >> 2 & 3;
                if (uVar7 != 0) {
                  uVar8 = 0;
                  do {
                    puVar18[uVar8] = puVar14[uVar8];
                    uVar8 = uVar8 + 1;
                  } while (uVar8 < uVar7);
                }
                *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
              }
              else if (iVar13 != 0) {
                uVar8 = uVar7 >> 2 & 3;
                iVar16 = local_20 * param_6;
                local_60 = iVar13;
                do {
                  puVar18 = (undefined4 *)(iVar16 + param_5);
                  puVar14 = *(undefined4 **)((int)this + 0x4c);
                  for (uVar9 = uVar7 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                    uVar2 = puVar18[1];
                    uVar3 = puVar18[2];
                    uVar4 = puVar18[3];
                    *puVar14 = *puVar18;
                    puVar14[1] = uVar2;
                    puVar14[2] = uVar3;
                    puVar14[3] = uVar4;
                    puVar18 = puVar18 + 4;
                    puVar14 = puVar14 + 4;
                  }
                  if (uVar8 != 0) {
                    uVar9 = 0;
                    do {
                      puVar14[uVar9] = puVar18[uVar9];
                      uVar9 = uVar9 + 1;
                    } while (uVar9 < uVar8);
                  }
                  iVar16 = iVar16 + param_6;
                  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                  local_60 = local_60 + -1;
                } while (local_60 != 0);
              }
              local_20 = (uint)local_34;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar13;
              piVar19 = local_34;
            }
            piVar19 = (int *)((int)piVar19 + 1);
            local_1c = (uint)piVar19;
          }
LAB_10048ece:
          *(uint *)(*(int *)((int)this + 100) + (int)local_38 * 4) =
               (uint)*(ushort *)(*local_30 + uVar6 * 2);
          local_38 = (int *)((int)local_38 + 1);
        } while (local_38 < local_28 - 1);
        local_38 = (int *)(uVar12 - (local_28 - 1));
        local_44 = 0;
        local_1c = (uint)piVar19;
        if (local_38 != (int *)0x0) {
          iVar13 = local_24 + (local_28 - 1);
          do {
            if (param_11 == '\0') {
              local_34 = (int *)((uint)*(ushort *)((int)param_8 + local_44 * 2 + iVar13 * 2) +
                                param_10);
            }
            else {
              local_34 = (int *)(param_8[iVar13 + local_44] + param_10);
              if ((uint)local_34 >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar18 = (undefined4 *)((int)this + 0x20);
                for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                }
                *(uint *)((int)this + 0x40) = (uint)local_34 >> 0x10;
              }
            }
            uVar6 = (uint)local_34 & 0xffff;
            uVar7 = uVar6 >> 0xb;
            if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
              FUN_100aedcc((int *)(uVar7 * 0x100 + *piVar15),0,0x100);
            }
            bVar1 = *(byte *)((uVar6 >> 3) + *piVar15);
            if (((&DAT_100b31ec)[(uint)local_34 & 7] & bVar1) == 0) {
              *(byte *)((uVar6 >> 3) + *piVar15) = (&DAT_100b31ec)[(uint)local_34 & 7] | bVar1;
              *(short *)(*local_30 + uVar6 * 2) = (short)local_2c;
              local_2c = local_2c + 1;
              if (local_20 == local_1c) {
                local_20 = (uint)local_34;
                local_1c = (uint)local_34;
              }
              else if (local_34 != (int *)local_1c) {
                if ((local_34 < local_20) || (local_1c < local_34)) {
                  uVar7 = *(uint *)((int)this + 0x6a8);
                  iVar16 = local_1c - local_20;
                  if (param_6 == uVar7) {
                    uVar9 = iVar16 * uVar7;
                    puVar18 = (undefined4 *)(local_20 * uVar7 + param_5);
                    puVar14 = *(undefined4 **)((int)this + 0x4c);
                    for (uVar8 = uVar9 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                      uVar2 = puVar18[1];
                      uVar3 = puVar18[2];
                      uVar4 = puVar18[3];
                      *puVar14 = *puVar18;
                      puVar14[1] = uVar2;
                      puVar14[2] = uVar3;
                      puVar14[3] = uVar4;
                      puVar18 = puVar18 + 4;
                      puVar14 = puVar14 + 4;
                    }
                    uVar7 = uVar9 >> 2 & 3;
                    if (uVar7 != 0) {
                      uVar8 = 0;
                      do {
                        puVar14[uVar8] = puVar18[uVar8];
                        uVar8 = uVar8 + 1;
                      } while (uVar8 < uVar7);
                    }
                    *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
                  }
                  else if (iVar16 != 0) {
                    uVar8 = uVar7 >> 2 & 3;
                    iVar17 = local_20 * param_6;
                    local_5c = iVar16;
                    do {
                      puVar18 = (undefined4 *)(param_5 + iVar17);
                      puVar14 = *(undefined4 **)((int)this + 0x4c);
                      for (uVar9 = uVar7 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                        uVar2 = puVar18[1];
                        uVar3 = puVar18[2];
                        uVar4 = puVar18[3];
                        *puVar14 = *puVar18;
                        puVar14[1] = uVar2;
                        puVar14[2] = uVar3;
                        puVar14[3] = uVar4;
                        puVar18 = puVar18 + 4;
                        puVar14 = puVar14 + 4;
                      }
                      if (uVar8 != 0) {
                        uVar9 = 0;
                        do {
                          puVar14[uVar9] = puVar18[uVar9];
                          uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar8);
                      }
                      iVar17 = iVar17 + param_6;
                      *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
                      local_5c = local_5c + -1;
                    } while (local_5c != 0);
                  }
                  *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
                  local_1c = (int)local_34 + 1;
                  local_20 = (uint)local_34;
                }
                goto LAB_1004912e;
              }
              local_1c = local_1c + 1;
            }
LAB_1004912e:
            *(uint *)((local_28 - 1) * 4 + local_44 * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*local_30 + uVar6 * 2);
            local_44 = local_44 + 1;
          } while (local_44 < local_38);
        }
        if (local_1c != local_20) {
          uVar6 = *(uint *)((int)this + 0x6a8);
          iVar13 = local_1c - local_20;
          if (param_6 == uVar6) {
            uVar8 = uVar6 * iVar13;
            puVar18 = (undefined4 *)(local_20 * uVar6 + param_5);
            puVar14 = *(undefined4 **)((int)this + 0x4c);
            for (uVar7 = uVar8 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar2 = puVar18[1];
              uVar3 = puVar18[2];
              uVar4 = puVar18[3];
              *puVar14 = *puVar18;
              puVar14[1] = uVar2;
              puVar14[2] = uVar3;
              puVar14[3] = uVar4;
              puVar18 = puVar18 + 4;
              puVar14 = puVar14 + 4;
            }
            uVar6 = uVar8 >> 2 & 3;
            if (uVar6 != 0) {
              uVar7 = 0;
              do {
                puVar14[uVar7] = puVar18[uVar7];
                uVar7 = uVar7 + 1;
              } while (uVar7 < uVar6);
            }
            *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar8;
          }
          else if (iVar13 != 0) {
            uVar7 = uVar6 >> 2 & 3;
            local_20 = local_20 * param_6;
            local_5c = iVar13;
            do {
              puVar18 = (undefined4 *)(param_5 + local_20);
              puVar14 = *(undefined4 **)((int)this + 0x4c);
              for (uVar8 = uVar6 >> 4; uVar8 != 0; uVar8 = uVar8 - 1) {
                uVar2 = puVar18[1];
                uVar3 = puVar18[2];
                uVar4 = puVar18[3];
                *puVar14 = *puVar18;
                puVar14[1] = uVar2;
                puVar14[2] = uVar3;
                puVar14[3] = uVar4;
                puVar18 = puVar18 + 4;
                puVar14 = puVar14 + 4;
              }
              if (uVar7 != 0) {
                uVar8 = 0;
                do {
                  puVar14[uVar8] = puVar18[uVar8];
                  uVar8 = uVar8 + 1;
                } while (uVar8 < uVar7);
              }
              local_20 = local_20 + param_6;
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
              local_5c = local_5c + -1;
            } while (local_5c != 0);
          }
          goto LAB_1004929a;
        }
      }
      else {
        local_4c = 0;
        do {
          if (param_11 == '\0') {
            local_50 = (uint)*(ushort *)((int)param_8 + local_4c * 2 + local_24 * 2) + param_10;
          }
          else {
            local_50 = param_8[local_24 + local_4c] + param_10;
            if (local_50 >> 0x10 != *(uint *)((int)this + 0x40)) {
              puVar18 = (undefined4 *)((int)this + 0x20);
              for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
                *puVar18 = 0;
                puVar18 = puVar18 + 1;
              }
              *(uint *)((int)this + 0x40) = local_50 >> 0x10;
            }
          }
          piVar19 = (int *)((int)this + 0x1c);
          uVar6 = local_50 & 0xffff;
          uVar7 = uVar6 >> 0xb;
          if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
            *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
            FUN_100aedcc((int *)(uVar7 * 0x100 + *piVar19),0,0x100);
          }
          local_30 = (int *)((int)this + 0x18);
          bVar1 = *(byte *)((uVar6 >> 3) + *piVar19);
          if (((&DAT_100b31ec)[local_50 & 7] & bVar1) == 0) {
            *(byte *)((uVar6 >> 3) + *piVar19) = (&DAT_100b31ec)[local_50 & 7] | bVar1;
            *(short *)(*local_30 + uVar6 * 2) = (short)local_2c;
            local_2c = local_2c + 1;
            uVar7 = local_50;
            uVar8 = local_50;
            if ((local_20 != local_1c) && (uVar7 = local_1c, uVar8 = local_20, local_50 != local_1c)
               ) {
              if ((local_20 <= local_50) && (local_50 <= local_1c)) goto LAB_10048926;
              iVar13 = *(int *)((int)this + 0x6a8);
              iVar16 = local_1c - local_20;
              local_40 = (int *)0x0;
              if (*(int *)(param_2 + 8) != 0) {
                do {
                  if (*(int *)(param_5 + (int)local_40 * 8) != 0) {
                    puVar18 = (undefined4 *)
                              (*(int *)(param_5 + 4 + (int)local_40 * 8) * local_20 +
                              *(int *)(param_5 + (int)local_40 * 8));
                    uVar7 = (uint)*(byte *)(param_2 + 0x9c + (int)local_40);
                    uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                    if (iVar16 != 0) {
                      puVar14 = (undefined4 *)
                                (*(int *)((int)this + 0x4c) +
                                (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                      local_38 = (int *)iVar16;
                      do {
                        uVar7 = 0;
                        if (uVar8 != 0) {
                          if (3 < uVar8) {
                            if ((puVar18 + (uVar8 - 1) < puVar14) ||
                               (puVar14 + (uVar8 - 1) < puVar18)) {
                              FUN_100aee10(puVar14,puVar18,uVar8 * 4);
                              goto LAB_100488de;
                            }
                            uVar7 = 0;
                          }
                          do {
                            puVar14[uVar7] = puVar18[uVar7];
                            uVar7 = uVar7 + 1;
                          } while (uVar7 < uVar8);
                        }
LAB_100488de:
                        puVar14 = (undefined4 *)((int)puVar14 + iVar13);
                        puVar18 = (undefined4 *)
                                  ((int)puVar18 + *(int *)(param_5 + 4 + (int)local_40 * 8));
                        local_38 = (int *)((int)local_38 + -1);
                      } while (local_38 != (int *)0x0);
                    }
                  }
                  local_40 = (int *)((int)local_40 + 1);
                } while (local_40 < *(uint *)(param_2 + 8));
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar16 * iVar13;
              *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar16;
              uVar7 = local_50;
              uVar8 = local_50;
            }
            local_20 = uVar8;
            local_1c = uVar7 + 1;
          }
LAB_10048926:
          *(uint *)(*(int *)((int)this + 100) + local_4c * 4) =
               (uint)*(ushort *)(*local_30 + uVar6 * 2);
          local_4c = local_4c + 1;
        } while (local_4c < local_28 - 1);
        local_38 = (int *)(uVar12 - (local_28 - 1));
        local_34 = (int *)0x0;
        if (local_38 != (int *)0x0) {
          iVar13 = local_24 + (local_28 - 1);
          do {
            if (param_11 == '\0') {
              local_4c = (uint)*(ushort *)((int)param_8 + (int)local_34 * 2 + iVar13 * 2) + param_10
              ;
            }
            else {
              local_4c = param_8[iVar13 + (int)local_34] + param_10;
              if (local_4c >> 0x10 != *(uint *)((int)this + 0x40)) {
                puVar18 = (undefined4 *)((int)this + 0x20);
                for (iVar16 = 8; iVar16 != 0; iVar16 = iVar16 + -1) {
                  *puVar18 = 0;
                  puVar18 = puVar18 + 1;
                }
                *(uint *)((int)this + 0x40) = local_4c >> 0x10;
              }
            }
            uVar6 = local_4c & 0xffff;
            uVar7 = uVar6 >> 0xb;
            if (*(char *)(uVar7 + 0x20 + (int)this) == '\0') {
              *(undefined1 *)(uVar7 + 0x20 + (int)this) = 1;
              FUN_100aedcc((int *)(uVar7 * 0x100 + *piVar19),0,0x100);
            }
            bVar1 = *(byte *)((uVar6 >> 3) + *piVar19);
            if (((&DAT_100b31ec)[local_4c & 7] & bVar1) == 0) {
              *(byte *)((uVar6 >> 3) + *piVar19) = (&DAT_100b31ec)[local_4c & 7] | bVar1;
              *(short *)(*local_30 + uVar6 * 2) = (short)local_2c;
              local_2c = local_2c + 1;
              if (local_20 == local_1c) {
LAB_10048b3f:
                local_1c = local_4c + 1;
                local_20 = local_4c;
              }
              else if (local_4c == local_1c) {
                local_1c = local_1c + 1;
              }
              else if ((local_4c < local_20) || (local_1c < local_4c)) {
                iVar16 = *(int *)((int)this + 0x6a8);
                iVar17 = local_1c - local_20;
                local_40 = (int *)0x0;
                if (*(int *)(param_2 + 8) != 0) {
                  do {
                    if (*(int *)(param_5 + (int)local_40 * 8) != 0) {
                      puVar18 = (undefined4 *)
                                (*(int *)(param_5 + 4 + (int)local_40 * 8) * local_20 +
                                *(int *)(param_5 + (int)local_40 * 8));
                      uVar7 = (uint)*(byte *)(param_2 + 0x9c + (int)local_40);
                      uVar8 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                      if (iVar17 != 0) {
                        puVar14 = (undefined4 *)
                                  (*(int *)((int)this + 0x4c) +
                                  (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                        local_5c = iVar17;
                        do {
                          uVar7 = 0;
                          if (uVar8 != 0) {
                            if ((uVar8 < 4) ||
                               ((puVar14 <= puVar18 + (uVar8 - 1) &&
                                (puVar18 <= puVar14 + (uVar8 - 1))))) {
                              do {
                                puVar14[uVar7] = puVar18[uVar7];
                                uVar7 = uVar7 + 1;
                              } while (uVar7 < uVar8);
                            }
                            else {
                              FUN_100aee10(puVar14,puVar18,uVar8 * 4);
                            }
                          }
                          puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                          puVar18 = (undefined4 *)
                                    ((int)puVar18 + *(int *)(param_5 + 4 + (int)local_40 * 8));
                          local_5c = local_5c + -1;
                        } while (local_5c != 0);
                      }
                    }
                    local_40 = (int *)((int)local_40 + 1);
                  } while (local_40 < *(uint *)(param_2 + 8));
                }
                *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar17 * iVar16;
                *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar17;
                goto LAB_10048b3f;
              }
            }
            *(uint *)((local_28 - 1) * 4 + (int)local_34 * 4 + *(int *)((int)this + 100)) =
                 (uint)*(ushort *)(*local_30 + uVar6 * 2);
            local_34 = (int *)((int)local_34 + 1);
          } while (local_34 < local_38);
        }
        if (local_1c != local_20) {
          iVar16 = *(int *)((int)this + 0x6a8);
          iVar13 = local_1c - local_20;
          local_40 = (int *)0x0;
          if (*(int *)(param_2 + 8) != 0) {
            do {
              if (*(int *)(param_5 + (int)local_40 * 8) != 0) {
                puVar18 = (undefined4 *)
                          (*(int *)(param_5 + 4 + (int)local_40 * 8) * local_20 +
                          *(int *)(param_5 + (int)local_40 * 8));
                uVar6 = (uint)*(byte *)(param_2 + 0x9c + (int)local_40);
                uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                if (iVar13 != 0) {
                  puVar14 = (undefined4 *)
                            ((uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4 +
                            *(int *)((int)this + 0x4c));
                  local_5c = iVar13;
                  do {
                    uVar6 = 0;
                    if (uVar7 != 0) {
                      if ((uVar7 < 4) ||
                         ((puVar14 <= puVar18 + (uVar7 - 1) && (puVar18 <= puVar14 + (uVar7 - 1)))))
                      {
                        do {
                          puVar14[uVar6] = puVar18[uVar6];
                          uVar6 = uVar6 + 1;
                        } while (uVar6 < uVar7);
                      }
                      else {
                        FUN_100aee10(puVar14,puVar18,uVar7 << 2);
                      }
                    }
                    puVar14 = (undefined4 *)((int)puVar14 + iVar16);
                    puVar18 = (undefined4 *)
                              ((int)puVar18 + *(int *)(param_5 + 4 + (int)local_40 * 8));
                    local_5c = local_5c + -1;
                  } while (local_5c != 0);
                }
              }
              local_40 = (int *)((int)local_40 + 1);
            } while (local_40 < *(uint *)(param_2 + 8));
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar13 * iVar16;
LAB_1004929a:
          *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar13;
        }
      }
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + uVar12;
      param_9 = param_9 + ((local_28 - 1) - uVar12);
      local_24 = local_24 + (int)local_38;
      uVar12 = uVar12 * 4;
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + uVar12;
      bVar20 = param_9 < local_28;
    }
  }
  return uVar12;
}

