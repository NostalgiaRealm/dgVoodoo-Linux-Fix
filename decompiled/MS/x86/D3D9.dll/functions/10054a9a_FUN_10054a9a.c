/*
 * FUN_10054a9a at 10054a9a
 * uint __thiscall FUN_10054a9a(void * this, int param_1, int param_2, char param_3, undefined4 param_4, undefined4 * param_5, uint param_6, undefined4 * param_7, char param_8, undefined4 param_9, undefined4 param_10)
 * Address ranges: 10054a9a-100559c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_10054a9a(void *this,int param_1,int param_2,char param_3,undefined4 param_4,undefined4 *param_5,
            uint param_6,undefined4 *param_7,char param_8,undefined4 param_9,undefined4 param_10)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  undefined4 *local_20;
  uint local_1c;
  uint local_18;
  undefined4 *local_10;
  int local_c;
  
  local_c = 0;
  puVar15 = (undefined4 *)0x3;
  local_10 = (undefined4 *)0x3;
  if ((param_1 == 1) || (param_1 == 2)) {
    local_10 = (undefined4 *)((param_1 == 2) + 1);
LAB_100556cf:
    uVar6 = (uint)param_7 / (uint)local_10;
    for (uVar5 = (int)param_7 - (uint)param_7 % (uint)local_10; uVar5 != 0; uVar5 = uVar5 - uVar16)
    {
      iVar11 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar11 < 0x10) {
        (**(code **)(*(int *)this + 0xec))(1);
        iVar11 = 0;
      }
      uVar6 = (0x1000 - (0x1000U - iVar11) % (uint)local_10) - iVar11;
      uVar16 = uVar5;
      if (uVar6 <= uVar5) {
        uVar16 = uVar6;
      }
      if (param_3 == '\0') {
        uVar6 = (**(code **)(*(int *)this + 0xf4))
                          (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar16,0,param_10);
      }
      else {
        uVar6 = (**(code **)(*(int *)this + 0xf0))
                          (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar16,0,param_9);
      }
      uVar7 = *(uint *)((int)this + 0xfc8);
      if (param_8 == '\0') {
        if (param_6 == uVar7) {
          uVar6 = uVar7 * uVar16;
          puVar15 = *(undefined4 **)((int)this + 0x4c);
          puVar12 = (undefined4 *)(local_c * uVar7 + (int)param_5);
          for (uVar10 = uVar6 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
            uVar2 = puVar12[1];
            uVar3 = puVar12[2];
            uVar4 = puVar12[3];
            *puVar15 = *puVar12;
            puVar15[1] = uVar2;
            puVar15[2] = uVar3;
            puVar15[3] = uVar4;
            puVar15 = puVar15 + 4;
            puVar12 = puVar12 + 4;
          }
          uVar7 = uVar6 >> 2 & 3;
          if (uVar7 != 0) {
            uVar10 = 0;
            do {
              puVar15[uVar10] = puVar12[uVar10];
              uVar10 = uVar10 + 1;
            } while (uVar10 < uVar7);
          }
          *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
        }
        else if (uVar16 != 0) {
          uVar10 = uVar7 >> 2 & 3;
          uVar6 = local_c * param_6;
          local_2c = uVar16;
          do {
            puVar15 = (undefined4 *)((int)param_5 + uVar6);
            puVar12 = *(undefined4 **)((int)this + 0x4c);
            for (uVar17 = uVar7 >> 4; uVar17 != 0; uVar17 = uVar17 - 1) {
              uVar2 = puVar15[1];
              uVar3 = puVar15[2];
              uVar4 = puVar15[3];
              *puVar12 = *puVar15;
              puVar12[1] = uVar2;
              puVar12[2] = uVar3;
              puVar12[3] = uVar4;
              puVar15 = puVar15 + 4;
              puVar12 = puVar12 + 4;
            }
            if (uVar10 != 0) {
              uVar17 = 0;
              do {
                puVar12[uVar17] = puVar15[uVar17];
                uVar17 = uVar17 + 1;
              } while (uVar17 < uVar10);
            }
            *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
            uVar6 = uVar6 + param_6;
            local_2c = local_2c - 1;
          } while (local_2c != 0);
        }
      }
      else {
        local_1c = 0;
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[local_1c * 3] != 0) {
              local_28 = 0;
              puVar15 = (undefined4 *)(param_5[local_1c * 3 + 1] * local_c + param_5[local_1c * 3]);
              uVar6 = (uint)*(byte *)(param_2 + 0x214 + local_1c);
              uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
              if (uVar16 != 0) {
                puVar12 = (undefined4 *)
                          (*(int *)((int)this + 0x4c) +
                          (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                local_30 = puVar15;
                local_2c = uVar16;
                do {
                  uVar6 = 0;
                  if (uVar10 != 0) {
                    if ((uVar10 < 4) ||
                       ((puVar12 <= puVar15 + (uVar10 - 1) && (puVar15 <= puVar12 + (uVar10 - 1)))))
                    {
                      do {
                        puVar12[uVar6] = puVar15[uVar6];
                        uVar6 = uVar6 + 1;
                      } while (uVar6 < uVar10);
                    }
                    else {
                      FUN_100d1540(puVar12,puVar15,uVar10 << 2);
                      puVar15 = local_30;
                    }
                  }
                  puVar12 = (undefined4 *)((int)puVar12 + uVar7);
                  local_28 = local_28 + 1;
                  if (local_28 == param_5[local_1c * 3 + 2]) {
                    local_28 = 0;
                    puVar15 = (undefined4 *)((int)puVar15 + param_5[local_1c * 3 + 1]);
                    local_30 = puVar15;
                  }
                  local_2c = local_2c - 1;
                } while (local_2c != 0);
              }
            }
            local_1c = local_1c + 1;
          } while (local_1c < *(uint *)(param_2 + 8));
        }
        uVar6 = uVar16 * uVar7;
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
      }
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar16;
      local_c = local_c + uVar16;
    }
  }
  else {
    if (param_1 == 3) {
      puVar15 = (undefined4 *)0x2;
      local_10 = (undefined4 *)0x2;
    }
    else {
      if (param_1 == 4) goto LAB_100556cf;
      if (param_1 != 5) {
        if (param_1 - 6U != 0) {
          return param_1 - 6U;
        }
        if (param_7 < (undefined4 *)0x3) {
          return (uint)param_7;
        }
        uVar5 = (int)param_7 - 2;
        param_7 = (undefined4 *)0x1;
        do {
          if (uVar5 == 0) {
            return 0;
          }
          iVar14 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar11 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar14 < 0x10) || (0x1000U - iVar11 < 0x10)) {
            (**(code **)(*(int *)this + 0xec))(1);
            iVar14 = 0;
            iVar11 = 0;
          }
          uVar6 = (0x1000U - iVar11) / 3;
          if (0xffeU - iVar14 < uVar6) {
            uVar6 = 0xffeU - iVar14;
          }
          uVar16 = uVar5;
          if (uVar6 <= uVar5) {
            uVar16 = uVar6;
          }
          iVar11 = uVar16 * 3;
          if (param_3 == '\0') {
            (**(code **)(*(int *)this + 0xf4))
                      (4,param_4,*(undefined4 *)(param_2 + 0xc),uVar16 + 2,iVar11,0);
          }
          else {
            (**(code **)(*(int *)this + 0xf0))
                      (4,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar16 + 2,iVar11,param_9);
          }
          uVar6 = *(uint *)((int)this + 0xfc8);
          if (param_8 == '\0') {
            puVar15 = *(undefined4 **)((int)this + 0x4c);
            uVar7 = uVar6 >> 4;
            puVar12 = param_5;
            if (param_6 == uVar6) {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar15 = *puVar12;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                puVar15 = puVar15 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar7 = uVar6 >> 2 & 3;
              if (uVar7 != 0) {
                uVar10 = 0;
                do {
                  puVar15[uVar10] = puVar12[uVar10];
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar7);
              }
            }
            else {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar15 = *puVar12;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                puVar15 = puVar15 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar7 = uVar6 >> 2 & 3;
              if (uVar7 != 0) {
                uVar10 = 0;
                do {
                  puVar15[uVar10] = puVar12[uVar10];
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar7);
              }
            }
            uVar7 = *(uint *)((int)this + 0xfc8);
            puVar15 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar6);
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar15;
            uVar6 = uVar7 >> 4;
            if (param_6 == uVar7) {
              puVar12 = (undefined4 *)(uVar7 * (int)param_7 + (int)param_5);
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar15 = *puVar12;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                puVar15 = puVar15 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar7 >> 2 & 3;
              if (uVar6 != 0) {
                uVar10 = 0;
                do {
                  puVar15[uVar10] = puVar12[uVar10];
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar6);
              }
            }
            else {
              puVar12 = (undefined4 *)((int)param_7 * param_6 + (int)param_5);
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar15 = *puVar12;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                puVar15 = puVar15 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar7 >> 2 & 3;
              if (uVar6 != 0) {
                uVar10 = 0;
                do {
                  puVar15[uVar10] = puVar12[uVar10];
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar6);
              }
            }
            puVar15 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar7);
            uVar6 = *(uint *)((int)this + 0xfc8);
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar15;
            if (param_6 == uVar6) {
              uVar10 = uVar6 * uVar16;
              puVar12 = (undefined4 *)(uVar6 * ((int)param_7 + 1) + (int)param_5);
              for (uVar7 = uVar10 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar15 = *puVar12;
                puVar15[1] = uVar2;
                puVar15[2] = uVar3;
                puVar15[3] = uVar4;
                puVar15 = puVar15 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar10 >> 2 & 3;
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  puVar15[uVar7] = puVar12[uVar7];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
              }
              *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar10;
            }
            else if (uVar16 != 0) {
              uVar7 = uVar6 >> 2 & 3;
              iVar14 = ((int)param_7 + 1) * param_6;
              local_24 = uVar16;
              do {
                puVar12 = (undefined4 *)((int)param_5 + iVar14);
                for (uVar10 = uVar6 >> 4; uVar10 != 0; uVar10 = uVar10 - 1) {
                  uVar2 = puVar12[1];
                  uVar3 = puVar12[2];
                  uVar4 = puVar12[3];
                  *puVar15 = *puVar12;
                  puVar15[1] = uVar2;
                  puVar15[2] = uVar3;
                  puVar15[3] = uVar4;
                  puVar12 = puVar12 + 4;
                  puVar15 = puVar15 + 4;
                }
                if (uVar7 != 0) {
                  uVar10 = 0;
                  do {
                    puVar15[uVar10] = puVar12[uVar10];
                    uVar10 = uVar10 + 1;
                  } while (uVar10 < uVar7);
                }
                iVar14 = iVar14 + param_6;
                puVar15 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar6);
                local_24 = local_24 - 1;
                *(undefined4 **)((int)this + 0x4c) = puVar15;
              } while (local_24 != 0);
            }
          }
          else {
            local_18 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                puVar15 = (undefined4 *)param_5[local_18 * 3];
                if (puVar15 != (undefined4 *)0x0) {
                  uVar7 = (uint)*(byte *)(param_2 + 0x214 + local_18);
                  uVar10 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                  puVar12 = (undefined4 *)
                            (*(int *)((int)this + 0x4c) +
                            (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                  uVar7 = 0;
                  if (uVar10 != 0) {
                    if (3 < uVar10) {
                      if ((puVar15 + (uVar10 - 1) < puVar12) || (puVar12 + (uVar10 - 1) < puVar15))
                      {
                        FUN_100d1540(puVar12,puVar15,uVar10 * 4);
                        goto LAB_10054c60;
                      }
                    }
                    do {
                      puVar12[uVar7] = puVar15[uVar7];
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < uVar10);
                  }
                }
LAB_10054c60:
                local_18 = local_18 + 1;
              } while (local_18 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar14 = *(int *)((int)this + 0xfc8);
            local_18 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (param_5[local_18 * 3] != 0) {
                  uVar6 = (uint)*(byte *)(param_2 + 0x214 + local_18);
                  uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                  puVar12 = (undefined4 *)
                            (param_5[local_18 * 3 + 1] * (int)param_7 + param_5[local_18 * 3]);
                  puVar15 = (undefined4 *)
                            (*(int *)((int)this + 0x4c) +
                            (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                  uVar6 = 0;
                  if (uVar7 != 0) {
                    if (3 < uVar7) {
                      if ((puVar12 + (uVar7 - 1) < puVar15) || (puVar15 + (uVar7 - 1) < puVar12)) {
                        FUN_100d1540(puVar15,puVar12,uVar7 * 4);
                        goto LAB_10054d31;
                      }
                    }
                    do {
                      puVar15[uVar6] = puVar12[uVar6];
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < uVar7);
                  }
                }
LAB_10054d31:
                local_18 = local_18 + 1;
              } while (local_18 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar14;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar14 = *(int *)((int)this + 0xfc8);
            local_20 = (undefined4 *)0x0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (param_5[(int)local_20 * 3] != 0) {
                  local_10 = (undefined4 *)0x0;
                  puVar15 = (undefined4 *)
                            (param_5[(int)local_20 * 3 + 1] * ((int)param_7 + 1) +
                            param_5[(int)local_20 * 3]);
                  uVar6 = (uint)*(byte *)(param_2 + 0x214 + (int)local_20);
                  uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                  if (uVar16 != 0) {
                    puVar12 = (undefined4 *)
                              ((uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4 +
                              *(int *)((int)this + 0x4c));
                    local_28 = uVar16;
                    do {
                      uVar6 = 0;
                      if (uVar7 != 0) {
                        if ((uVar7 < 4) ||
                           ((puVar12 <= puVar15 + (uVar7 - 1) && (puVar15 <= puVar12 + (uVar7 - 1)))
                           )) {
                          do {
                            puVar12[uVar6] = puVar15[uVar6];
                            uVar6 = uVar6 + 1;
                          } while (uVar6 < uVar7);
                        }
                        else {
                          FUN_100d1540(puVar12,puVar15,uVar7 * 4);
                        }
                      }
                      puVar12 = (undefined4 *)((int)puVar12 + iVar14);
                      local_10 = (undefined4 *)((int)local_10 + 1);
                      if (local_10 == (undefined4 *)param_5[(int)local_20 * 3 + 2]) {
                        local_10 = (undefined4 *)0x0;
                        puVar15 = (undefined4 *)((int)puVar15 + param_5[(int)local_20 * 3 + 1]);
                      }
                      local_28 = local_28 - 1;
                    } while (local_28 != 0);
                  }
                }
                local_20 = (undefined4 *)((int)local_20 + 1);
              } while (local_20 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar16 * iVar14;
          }
          iVar14 = *(int *)((int)this + 0x54) + uVar16;
          *(int *)((int)this + 0x54) = iVar14;
          iVar14 = iVar14 - uVar16;
          for (uVar6 = 0; uVar6 < uVar16; uVar6 = uVar6 + 1) {
            **(int **)((int)this + 100) = iVar14 + -1 + uVar6;
            *(uint *)(*(int *)((int)this + 100) + 4) = uVar6 + iVar14;
            *(int *)(*(int *)((int)this + 100) + 8) = iVar14 + -2;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
          }
          param_7 = (undefined4 *)((int)param_7 + uVar16);
          *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + iVar11;
          uVar5 = uVar5 - uVar16;
        } while( true );
      }
    }
    uVar6 = 0;
    iVar11 = (int)puVar15 - 1;
    bVar18 = param_7 < puVar15;
    puVar15 = param_7;
    while (!bVar18) {
      iVar14 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar14 < 0x10) {
        (**(code **)(*(int *)this + 0xec))(1);
        iVar14 = 0;
      }
      puVar8 = (undefined4 *)(0x1000U - iVar14 & 0xfffffffe);
      puVar12 = puVar15;
      if (puVar8 <= puVar15) {
        puVar12 = puVar8;
      }
      if (param_3 == '\0') {
        (**(code **)(*(int *)this + 0xf4))
                  (param_1,param_4,*(undefined4 *)(param_2 + 0xc),puVar12,0,0);
      }
      else {
        (**(code **)(*(int *)this + 0xf0))
                  (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),puVar12,0,param_9);
      }
      (**(code **)(*(int *)this + 0xec))(0);
      uVar5 = *(uint *)((int)this + 0xfc8);
      if (param_8 == '\0') {
        piVar1 = (int *)((int)this + 0x4c);
        if (param_6 == uVar5) {
          uVar16 = uVar5 * iVar11;
          puVar8 = (undefined4 *)(local_c * uVar5 + (int)param_5);
          puVar13 = (undefined4 *)*piVar1;
          for (uVar6 = uVar16 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar2 = puVar8[1];
            uVar3 = puVar8[2];
            uVar4 = puVar8[3];
            *puVar13 = *puVar8;
            puVar13[1] = uVar2;
            puVar13[2] = uVar3;
            puVar13[3] = uVar4;
            puVar8 = puVar8 + 4;
            puVar13 = puVar13 + 4;
          }
          uVar5 = uVar16 >> 2 & 3;
          if (uVar5 != 0) {
            uVar6 = 0;
            do {
              puVar13[uVar6] = puVar8[uVar6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar5);
          }
          puVar8 = (undefined4 *)(uVar16 + *piVar1);
          *piVar1 = (int)puVar8;
        }
        else {
          uVar6 = uVar5 >> 2 & 3;
          iVar11 = local_c * param_6;
          local_30 = (undefined4 *)0x0;
          do {
            puVar8 = (undefined4 *)((int)param_5 + iVar11);
            puVar13 = (undefined4 *)*piVar1;
            for (uVar16 = uVar5 >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
              uVar2 = puVar8[1];
              uVar3 = puVar8[2];
              uVar4 = puVar8[3];
              *puVar13 = *puVar8;
              puVar13[1] = uVar2;
              puVar13[2] = uVar3;
              puVar13[3] = uVar4;
              puVar8 = puVar8 + 4;
              puVar13 = puVar13 + 4;
            }
            if (uVar6 != 0) {
              uVar16 = 0;
              do {
                puVar13[uVar16] = puVar8[uVar16];
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar6);
            }
            iVar11 = iVar11 + param_6;
            puVar8 = (undefined4 *)(*piVar1 + uVar5);
            local_30 = (undefined4 *)((int)local_30 + 1);
            *piVar1 = (int)puVar8;
          } while (local_30 < (int)local_10 - 1U);
        }
        iVar11 = (int)local_10 + -1;
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar11;
        iVar14 = (int)puVar12 - iVar11;
        uVar5 = *(uint *)((int)this + 0xfc8);
        if (param_6 == uVar5) {
          uVar16 = iVar14 * uVar5;
          puVar13 = (undefined4 *)(uVar5 * (iVar11 + local_c) + (int)param_5);
          for (uVar6 = uVar16 >> 4; uVar6 != 0; uVar6 = uVar6 - 1) {
            uVar2 = puVar13[1];
            uVar3 = puVar13[2];
            uVar4 = puVar13[3];
            *puVar8 = *puVar13;
            puVar8[1] = uVar2;
            puVar8[2] = uVar3;
            puVar8[3] = uVar4;
            puVar13 = puVar13 + 4;
            puVar8 = puVar8 + 4;
          }
          uVar5 = uVar16 >> 2 & 3;
          if (uVar5 != 0) {
            uVar6 = 0;
            do {
              puVar8[uVar6] = puVar13[uVar6];
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar5);
          }
          *piVar1 = *piVar1 + uVar16;
        }
        else if (iVar14 != 0) {
          uVar6 = uVar5 >> 2 & 3;
          iVar11 = (iVar11 + local_c) * param_6;
          local_2c = iVar14;
          do {
            puVar13 = (undefined4 *)(iVar11 + (int)param_5);
            for (uVar16 = uVar5 >> 4; uVar16 != 0; uVar16 = uVar16 - 1) {
              uVar2 = puVar13[1];
              uVar3 = puVar13[2];
              uVar4 = puVar13[3];
              *puVar8 = *puVar13;
              puVar8[1] = uVar2;
              puVar8[2] = uVar3;
              puVar8[3] = uVar4;
              puVar13 = puVar13 + 4;
              puVar8 = puVar8 + 4;
            }
            if (uVar6 != 0) {
              uVar16 = 0;
              do {
                puVar8[uVar16] = puVar13[uVar16];
                uVar16 = uVar16 + 1;
              } while (uVar16 < uVar6);
            }
            iVar11 = iVar11 + param_6;
            puVar8 = (undefined4 *)(*piVar1 + uVar5);
            local_2c = local_2c + -1;
            *piVar1 = (int)puVar8;
          } while (local_2c != 0);
        }
      }
      else {
        local_2c = 0;
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[local_2c * 3] != 0) {
              puVar8 = (undefined4 *)(param_5[local_2c * 3 + 1] * local_c + param_5[local_2c * 3]);
              uVar6 = (uint)*(byte *)(param_2 + 0x214 + local_2c);
              uVar16 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
              local_18 = 0;
              local_1c = 0;
              param_7 = (undefined4 *)
                        (*(int *)((int)this + 0x4c) +
                        (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
              local_20 = puVar8;
              do {
                uVar6 = 0;
                if (uVar16 != 0) {
                  if ((uVar16 < 4) ||
                     ((param_7 <= puVar8 + (uVar16 - 1) && (puVar8 <= param_7 + (uVar16 - 1))))) {
                    do {
                      param_7[uVar6] = puVar8[uVar6];
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < uVar16);
                  }
                  else {
                    FUN_100d1540(param_7,puVar8,uVar16 << 2);
                    puVar8 = local_20;
                  }
                }
                param_7 = (undefined4 *)((int)param_7 + uVar5);
                local_18 = local_18 + 1;
                if (local_18 == param_5[local_2c * 3 + 2]) {
                  puVar8 = (undefined4 *)((int)puVar8 + param_5[local_2c * 3 + 1]);
                  local_18 = 0;
                  local_20 = puVar8;
                }
                local_1c = local_1c + 1;
              } while (local_1c < (int)local_10 - 1U);
            }
            local_2c = local_2c + 1;
          } while (local_2c < *(uint *)(param_2 + 8));
        }
        iVar9 = (int)local_10 + -1;
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar9;
        iVar14 = (int)puVar12 - iVar9;
        iVar11 = *(int *)((int)this + 0xfc8);
        local_20 = (undefined4 *)0x0;
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar5 * iVar9;
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[(int)local_20 * 3] != 0) {
              local_1c = 0;
              puVar8 = (undefined4 *)
                       (param_5[(int)local_20 * 3 + 1] * ((int)local_10 + local_c + -1) +
                       param_5[(int)local_20 * 3]);
              uVar5 = (uint)*(byte *)(param_2 + 0x214 + (int)local_20);
              uVar6 = (uint)(*(byte *)(param_2 + 0x16 + uVar5 * 8) >> 2);
              if (iVar14 != 0) {
                puVar13 = (undefined4 *)
                          ((uint)*(byte *)(param_2 + 0x17 + uVar5 * 8) * 4 +
                          *(int *)((int)this + 0x4c));
                local_2c = iVar14;
                do {
                  uVar5 = 0;
                  if (uVar6 != 0) {
                    if ((uVar6 < 4) ||
                       ((puVar13 <= puVar8 + (uVar6 - 1) && (puVar8 <= puVar13 + (uVar6 - 1))))) {
                      do {
                        puVar13[uVar5] = puVar8[uVar5];
                        uVar5 = uVar5 + 1;
                      } while (uVar5 < uVar6);
                    }
                    else {
                      FUN_100d1540(puVar13,puVar8,uVar6 * 4);
                    }
                  }
                  puVar13 = (undefined4 *)((int)puVar13 + iVar11);
                  local_1c = local_1c + 1;
                  if (local_1c == param_5[(int)local_20 * 3 + 2]) {
                    local_1c = 0;
                    puVar8 = (undefined4 *)((int)puVar8 + param_5[(int)local_20 * 3 + 1]);
                  }
                  local_2c = local_2c + -1;
                } while (local_2c != 0);
              }
            }
            local_20 = (undefined4 *)((int)local_20 + 1);
          } while (local_20 < *(uint *)(param_2 + 8));
        }
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar14 * iVar11;
      }
      iVar11 = (int)local_10 + -1;
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar14;
      uVar6 = iVar11 - (int)puVar12;
      local_c = local_c + iVar14;
      puVar15 = (undefined4 *)((int)puVar15 + uVar6);
      bVar18 = puVar15 < local_10;
    }
  }
  return uVar6;
}

