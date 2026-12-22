/*
 * FUN_1004675a at 1004675a
 * uint __thiscall FUN_1004675a(void * this, int param_1, int param_2, char param_3, undefined4 param_4, undefined4 * param_5, uint param_6, uint param_7, char param_8, undefined4 param_9, uint param_10)
 * Address ranges: 1004675a-10047606
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall
FUN_1004675a(void *this,int param_1,int param_2,char param_3,undefined4 param_4,undefined4 *param_5,
            uint param_6,uint param_7,char param_8,undefined4 param_9,uint param_10)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_c;
  
  local_c = 0;
  uVar5 = 3;
  local_18 = 3;
  if ((param_1 == 1) || (param_1 == 2)) {
    local_18 = (param_1 == 2) + 1;
LAB_10047343:
    uVar6 = param_7 / local_18;
    for (uVar5 = param_7 - param_7 % local_18; uVar5 != 0; uVar5 = uVar5 - uVar8) {
      iVar11 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar11 < 0x10) {
        (**(code **)(*(int *)this + 0xc0))(1);
        iVar11 = 0;
      }
      uVar6 = (0x1000 - (0x1000U - iVar11) % local_18) - iVar11;
      uVar8 = uVar5;
      if (uVar6 <= uVar5) {
        uVar8 = uVar6;
      }
      if (param_3 == '\0') {
        uVar6 = (**(code **)(*(int *)this + 200))
                          (param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar8,0,param_10);
      }
      else {
        uVar6 = (**(code **)(*(int *)this + 0xc4))
                          (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar8,0,param_9);
      }
      uVar7 = *(uint *)((int)this + 0x6a8);
      if (param_8 == '\0') {
        if (param_6 == uVar7) {
          uVar6 = uVar7 * uVar8;
          puVar10 = *(undefined4 **)((int)this + 0x4c);
          puVar12 = (undefined4 *)(local_c * uVar7 + (int)param_5);
          for (uVar9 = uVar6 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
            uVar2 = puVar12[1];
            uVar3 = puVar12[2];
            uVar4 = puVar12[3];
            *puVar10 = *puVar12;
            puVar10[1] = uVar2;
            puVar10[2] = uVar3;
            puVar10[3] = uVar4;
            puVar10 = puVar10 + 4;
            puVar12 = puVar12 + 4;
          }
          uVar7 = uVar6 >> 2 & 3;
          if (uVar7 != 0) {
            uVar9 = 0;
            do {
              puVar10[uVar9] = puVar12[uVar9];
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar7);
          }
          uVar6 = *(int *)((int)this + 0x4c) + uVar6;
          *(uint *)((int)this + 0x4c) = uVar6;
        }
        else if (uVar8 != 0) {
          uVar9 = uVar7 >> 2 & 3;
          uVar6 = local_c * param_6;
          local_30 = uVar8;
          do {
            puVar10 = (undefined4 *)((int)param_5 + uVar6);
            puVar12 = *(undefined4 **)((int)this + 0x4c);
            for (uVar14 = uVar7 >> 4; uVar14 != 0; uVar14 = uVar14 - 1) {
              uVar2 = puVar10[1];
              uVar3 = puVar10[2];
              uVar4 = puVar10[3];
              *puVar12 = *puVar10;
              puVar12[1] = uVar2;
              puVar12[2] = uVar3;
              puVar12[3] = uVar4;
              puVar10 = puVar10 + 4;
              puVar12 = puVar12 + 4;
            }
            if (uVar9 != 0) {
              uVar14 = 0;
              do {
                puVar12[uVar14] = puVar10[uVar14];
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar9);
            }
            *(uint *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar7;
            uVar6 = uVar6 + param_6;
            local_30 = local_30 - 1;
          } while (local_30 != 0);
        }
      }
      else {
        local_14 = 0;
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[local_14 * 2] != 0) {
              puVar10 = (undefined4 *)(param_5[local_14 * 2 + 1] * local_c + param_5[local_14 * 2]);
              uVar6 = (uint)*(byte *)(param_2 + 0x9c + local_14);
              uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
              if (uVar8 != 0) {
                puVar12 = (undefined4 *)
                          (*(int *)((int)this + 0x4c) +
                          (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                local_30 = uVar8;
                do {
                  uVar6 = 0;
                  if (uVar9 != 0) {
                    if ((uVar9 < 4) ||
                       ((puVar12 <= puVar10 + (uVar9 - 1) && (puVar10 <= puVar12 + (uVar9 - 1))))) {
                      do {
                        puVar12[uVar6] = puVar10[uVar6];
                        uVar6 = uVar6 + 1;
                      } while (uVar6 < uVar9);
                    }
                    else {
                      FUN_100aee10(puVar12,puVar10,uVar9 << 2);
                    }
                  }
                  puVar12 = (undefined4 *)((int)puVar12 + uVar7);
                  puVar10 = (undefined4 *)((int)puVar10 + param_5[local_14 * 2 + 1]);
                  local_30 = local_30 - 1;
                } while (local_30 != 0);
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < *(uint *)(param_2 + 8));
        }
        uVar6 = uVar8 * uVar7;
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
      }
      *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar8;
      local_c = local_c + uVar8;
    }
  }
  else {
    if (param_1 == 3) {
      uVar5 = 2;
      local_18 = 2;
    }
    else {
      if (param_1 == 4) goto LAB_10047343;
      if (param_1 != 5) {
        if (param_1 - 6U != 0) {
          return param_1 - 6U;
        }
        if (param_7 < 3) {
          return param_7;
        }
        uVar5 = param_7 - 2;
        param_10 = 1;
        do {
          if (uVar5 == 0) {
            return 0;
          }
          iVar13 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
          iVar11 = *(int *)((int)this + 0x6c) + *(int *)((int)this + 0x68);
          if ((0x1000U - iVar13 < 0x10) || (0x1000U - iVar11 < 0x10)) {
            (**(code **)(*(int *)this + 0xc0))(1);
            iVar13 = 0;
            iVar11 = 0;
          }
          uVar6 = (0x1000U - iVar11) / 3;
          if (0xffeU - iVar13 < uVar6) {
            uVar6 = 0xffeU - iVar13;
          }
          uVar8 = uVar5;
          if (uVar6 <= uVar5) {
            uVar8 = uVar6;
          }
          iVar11 = uVar8 * 3;
          if (param_3 == '\0') {
            (**(code **)(*(int *)this + 200))
                      (4,param_4,*(undefined4 *)(param_2 + 0xc),uVar8 + 2,iVar11,0);
          }
          else {
            (**(code **)(*(int *)this + 0xc4))
                      (4,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar8 + 2,iVar11,param_9);
          }
          uVar6 = *(uint *)((int)this + 0x6a8);
          if (param_8 == '\0') {
            puVar10 = *(undefined4 **)((int)this + 0x4c);
            uVar7 = uVar6 >> 4;
            puVar12 = param_5;
            if (param_6 == uVar6) {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar10 = *puVar12;
                puVar10[1] = uVar2;
                puVar10[2] = uVar3;
                puVar10[3] = uVar4;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar7 = uVar6 >> 2 & 3;
              if (uVar7 != 0) {
                uVar9 = 0;
                do {
                  puVar10[uVar9] = puVar12[uVar9];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar7);
              }
            }
            else {
              for (; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar10 = *puVar12;
                puVar10[1] = uVar2;
                puVar10[2] = uVar3;
                puVar10[3] = uVar4;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar7 = uVar6 >> 2 & 3;
              if (uVar7 != 0) {
                uVar9 = 0;
                do {
                  puVar10[uVar9] = puVar12[uVar9];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar7);
              }
            }
            uVar7 = *(uint *)((int)this + 0x6a8);
            puVar10 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar6);
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar10;
            uVar6 = uVar7 >> 4;
            if (param_6 == uVar7) {
              puVar12 = (undefined4 *)(uVar7 * param_10 + (int)param_5);
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar10 = *puVar12;
                puVar10[1] = uVar2;
                puVar10[2] = uVar3;
                puVar10[3] = uVar4;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar7 >> 2 & 3;
              if (uVar6 != 0) {
                uVar9 = 0;
                do {
                  puVar10[uVar9] = puVar12[uVar9];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar6);
              }
            }
            else {
              puVar12 = (undefined4 *)(param_10 * param_6 + (int)param_5);
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar10 = *puVar12;
                puVar10[1] = uVar2;
                puVar10[2] = uVar3;
                puVar10[3] = uVar4;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar7 >> 2 & 3;
              if (uVar6 != 0) {
                uVar9 = 0;
                do {
                  puVar10[uVar9] = puVar12[uVar9];
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar6);
              }
            }
            puVar10 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar7);
            uVar6 = *(uint *)((int)this + 0x6a8);
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            *(undefined4 **)((int)this + 0x4c) = puVar10;
            if (param_6 == uVar6) {
              uVar9 = uVar6 * uVar8;
              puVar12 = (undefined4 *)(uVar6 * (param_10 + 1) + (int)param_5);
              for (uVar7 = uVar9 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
                uVar2 = puVar12[1];
                uVar3 = puVar12[2];
                uVar4 = puVar12[3];
                *puVar10 = *puVar12;
                puVar10[1] = uVar2;
                puVar10[2] = uVar3;
                puVar10[3] = uVar4;
                puVar10 = puVar10 + 4;
                puVar12 = puVar12 + 4;
              }
              uVar6 = uVar9 >> 2 & 3;
              if (uVar6 != 0) {
                uVar7 = 0;
                do {
                  puVar10[uVar7] = puVar12[uVar7];
                  uVar7 = uVar7 + 1;
                } while (uVar7 < uVar6);
              }
              goto LAB_10046cfe;
            }
            if (uVar8 != 0) {
              uVar7 = uVar6 >> 2 & 3;
              iVar13 = (param_10 + 1) * param_6;
              local_28 = uVar8;
              do {
                puVar12 = (undefined4 *)((int)param_5 + iVar13);
                for (uVar9 = uVar6 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
                  uVar2 = puVar12[1];
                  uVar3 = puVar12[2];
                  uVar4 = puVar12[3];
                  *puVar10 = *puVar12;
                  puVar10[1] = uVar2;
                  puVar10[2] = uVar3;
                  puVar10[3] = uVar4;
                  puVar12 = puVar12 + 4;
                  puVar10 = puVar10 + 4;
                }
                if (uVar7 != 0) {
                  uVar9 = 0;
                  do {
                    puVar10[uVar9] = puVar12[uVar9];
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < uVar7);
                }
                iVar13 = iVar13 + param_6;
                puVar10 = (undefined4 *)(*(int *)((int)this + 0x4c) + uVar6);
                local_28 = local_28 - 1;
                *(undefined4 **)((int)this + 0x4c) = puVar10;
              } while (local_28 != 0);
            }
          }
          else {
            local_1c = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                puVar10 = (undefined4 *)param_5[local_1c * 2];
                if (puVar10 != (undefined4 *)0x0) {
                  uVar7 = (uint)*(byte *)(param_2 + 0x9c + local_1c);
                  uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
                  puVar12 = (undefined4 *)
                            (*(int *)((int)this + 0x4c) +
                            (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
                  uVar7 = 0;
                  if (uVar9 != 0) {
                    if (3 < uVar9) {
                      if ((puVar10 + (uVar9 - 1) < puVar12) || (puVar12 + (uVar9 - 1) < puVar10)) {
                        FUN_100aee10(puVar12,puVar10,uVar9 * 4);
                        goto LAB_1004691e;
                      }
                    }
                    do {
                      puVar12[uVar7] = puVar10[uVar7];
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < uVar9);
                  }
                }
LAB_1004691e:
                local_1c = local_1c + 1;
              } while (local_1c < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar6;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar13 = *(int *)((int)this + 0x6a8);
            local_18 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (param_5[local_18 * 2] != 0) {
                  uVar6 = (uint)*(byte *)(param_2 + 0x9c + local_18);
                  uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                  puVar12 = (undefined4 *)
                            (param_5[local_18 * 2 + 1] * param_10 + param_5[local_18 * 2]);
                  puVar10 = (undefined4 *)
                            (*(int *)((int)this + 0x4c) +
                            (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                  uVar6 = 0;
                  if (uVar7 != 0) {
                    if ((uVar7 < 4) ||
                       ((puVar10 <= puVar12 + (uVar7 - 1) && (puVar12 <= puVar10 + (uVar7 - 1))))) {
                      do {
                        puVar10[uVar6] = puVar12[uVar6];
                        uVar6 = uVar6 + 1;
                      } while (uVar6 < uVar7);
                    }
                    else {
                      FUN_100aee10(puVar10,puVar12,uVar7 << 2);
                    }
                  }
                }
                local_18 = local_18 + 1;
              } while (local_18 < *(uint *)(param_2 + 8));
            }
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar13;
            *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + 1;
            iVar13 = *(int *)((int)this + 0x6a8);
            local_18 = 0;
            if (*(int *)(param_2 + 8) != 0) {
              do {
                if (param_5[local_18 * 2] != 0) {
                  puVar10 = (undefined4 *)
                            (param_5[local_18 * 2 + 1] * (param_10 + 1) + param_5[local_18 * 2]);
                  uVar6 = (uint)*(byte *)(param_2 + 0x9c + local_18);
                  uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar6 * 8) >> 2);
                  if (uVar8 != 0) {
                    puVar12 = (undefined4 *)
                              (*(int *)((int)this + 0x4c) +
                              (uint)*(byte *)(param_2 + 0x17 + uVar6 * 8) * 4);
                    local_2c = uVar8;
                    do {
                      uVar6 = 0;
                      if (uVar7 != 0) {
                        if ((uVar7 < 4) ||
                           ((puVar12 <= puVar10 + (uVar7 - 1) && (puVar10 <= puVar12 + (uVar7 - 1)))
                           )) {
                          do {
                            puVar12[uVar6] = puVar10[uVar6];
                            uVar6 = uVar6 + 1;
                          } while (uVar6 < uVar7);
                        }
                        else {
                          FUN_100aee10(puVar12,puVar10,uVar7 << 2);
                        }
                      }
                      puVar12 = (undefined4 *)((int)puVar12 + iVar13);
                      puVar10 = (undefined4 *)((int)puVar10 + param_5[local_18 * 2 + 1]);
                      local_2c = local_2c - 1;
                    } while (local_2c != 0);
                  }
                }
                local_18 = local_18 + 1;
              } while (local_18 < *(uint *)(param_2 + 8));
            }
            uVar9 = uVar8 * iVar13;
LAB_10046cfe:
            *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar9;
          }
          iVar13 = *(int *)((int)this + 0x54) + uVar8;
          *(int *)((int)this + 0x54) = iVar13;
          iVar13 = iVar13 - uVar8;
          for (uVar6 = 0; uVar6 < uVar8; uVar6 = uVar6 + 1) {
            **(int **)((int)this + 100) = iVar13 + -1 + uVar6;
            *(uint *)(*(int *)((int)this + 100) + 4) = uVar6 + iVar13;
            *(int *)(*(int *)((int)this + 100) + 8) = iVar13 + -2;
            *(int *)((int)this + 100) = *(int *)((int)this + 100) + 0xc;
          }
          param_10 = param_10 + uVar8;
          *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + iVar11;
          uVar5 = uVar5 - uVar8;
        } while( true );
      }
    }
    uVar6 = 0;
    uVar8 = uVar5 - 1;
    bVar15 = param_7 < uVar5;
    while (!bVar15) {
      iVar11 = *(int *)((int)this + 0x54) + *(int *)((int)this + 0x50);
      if (0x1000U - iVar11 < 0x10) {
        (**(code **)(*(int *)this + 0xc0))(1);
        iVar11 = 0;
      }
      uVar5 = 0x1000U - iVar11 & 0xfffffffe;
      uVar6 = param_7;
      if (uVar5 <= param_7) {
        uVar6 = uVar5;
      }
      if (param_3 == '\0') {
        (**(code **)(*(int *)this + 200))(param_1,param_4,*(undefined4 *)(param_2 + 0xc),uVar6,0,0);
      }
      else {
        (**(code **)(*(int *)this + 0xc4))
                  (param_1,param_2,param_4,*(undefined4 *)(param_2 + 0xc),uVar6,0,param_9);
      }
      (**(code **)(*(int *)this + 0xc0))(0);
      uVar5 = *(uint *)((int)this + 0x6a8);
      if (param_8 == '\0') {
        piVar1 = (int *)((int)this + 0x4c);
        if (param_6 == uVar5) {
          uVar9 = uVar5 * uVar8;
          puVar10 = (undefined4 *)(local_c * uVar5 + (int)param_5);
          puVar12 = (undefined4 *)*piVar1;
          for (uVar7 = uVar9 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
            uVar2 = puVar10[1];
            uVar3 = puVar10[2];
            uVar4 = puVar10[3];
            *puVar12 = *puVar10;
            puVar12[1] = uVar2;
            puVar12[2] = uVar3;
            puVar12[3] = uVar4;
            puVar10 = puVar10 + 4;
            puVar12 = puVar12 + 4;
          }
          uVar5 = uVar9 >> 2 & 3;
          if (uVar5 != 0) {
            uVar7 = 0;
            do {
              puVar12[uVar7] = puVar10[uVar7];
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          puVar10 = (undefined4 *)(uVar9 + *piVar1);
          *piVar1 = (int)puVar10;
        }
        else {
          local_34 = 0;
          uVar7 = uVar5 >> 2 & 3;
          iVar11 = local_c * param_6;
          do {
            puVar10 = (undefined4 *)((int)param_5 + iVar11);
            puVar12 = (undefined4 *)*piVar1;
            for (uVar9 = uVar5 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar2 = puVar10[1];
              uVar3 = puVar10[2];
              uVar4 = puVar10[3];
              *puVar12 = *puVar10;
              puVar12[1] = uVar2;
              puVar12[2] = uVar3;
              puVar12[3] = uVar4;
              puVar10 = puVar10 + 4;
              puVar12 = puVar12 + 4;
            }
            if (uVar7 != 0) {
              uVar9 = 0;
              do {
                puVar12[uVar9] = puVar10[uVar9];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar7);
            }
            iVar11 = iVar11 + param_6;
            puVar10 = (undefined4 *)(*piVar1 + uVar5);
            *piVar1 = (int)puVar10;
            local_34 = local_34 + 1;
          } while (local_34 < uVar8);
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar8;
        uVar5 = *(uint *)((int)this + 0x6a8);
        iVar11 = uVar6 - uVar8;
        if (param_6 == uVar5) {
          uVar9 = iVar11 * uVar5;
          puVar12 = (undefined4 *)(uVar5 * (uVar8 + local_c) + (int)param_5);
          for (uVar7 = uVar9 >> 4; uVar7 != 0; uVar7 = uVar7 - 1) {
            uVar2 = puVar12[1];
            uVar3 = puVar12[2];
            uVar4 = puVar12[3];
            *puVar10 = *puVar12;
            puVar10[1] = uVar2;
            puVar10[2] = uVar3;
            puVar10[3] = uVar4;
            puVar12 = puVar12 + 4;
            puVar10 = puVar10 + 4;
          }
          uVar5 = uVar9 >> 2 & 3;
          if (uVar5 != 0) {
            uVar7 = 0;
            do {
              puVar10[uVar7] = puVar12[uVar7];
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar5);
          }
          *piVar1 = *piVar1 + uVar9;
        }
        else if (iVar11 != 0) {
          uVar7 = uVar5 >> 2 & 3;
          iVar13 = (uVar8 + local_c) * param_6;
          local_30 = iVar11;
          do {
            puVar12 = (undefined4 *)((int)param_5 + iVar13);
            for (uVar9 = uVar5 >> 4; uVar9 != 0; uVar9 = uVar9 - 1) {
              uVar2 = puVar12[1];
              uVar3 = puVar12[2];
              uVar4 = puVar12[3];
              *puVar10 = *puVar12;
              puVar10[1] = uVar2;
              puVar10[2] = uVar3;
              puVar10[3] = uVar4;
              puVar12 = puVar12 + 4;
              puVar10 = puVar10 + 4;
            }
            if (uVar7 != 0) {
              uVar9 = 0;
              do {
                puVar10[uVar9] = puVar12[uVar9];
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar7);
            }
            iVar13 = iVar13 + param_6;
            puVar10 = (undefined4 *)(*piVar1 + uVar5);
            local_30 = local_30 + -1;
            *piVar1 = (int)puVar10;
          } while (local_30 != 0);
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar11;
      }
      else {
        param_10 = 0;
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[param_10 * 2] != 0) {
              uVar7 = (uint)*(byte *)(param_2 + 0x9c + param_10);
              local_1c = 0;
              puVar12 = (undefined4 *)(param_5[param_10 * 2 + 1] * local_c + param_5[param_10 * 2]);
              uVar9 = (uint)(*(byte *)(param_2 + 0x16 + uVar7 * 8) >> 2);
              puVar10 = (undefined4 *)
                        (*(int *)((int)this + 0x4c) +
                        (uint)*(byte *)(param_2 + 0x17 + uVar7 * 8) * 4);
              do {
                uVar7 = 0;
                if (uVar9 != 0) {
                  if ((uVar9 < 4) ||
                     ((puVar10 <= puVar12 + (uVar9 - 1) && (puVar12 <= puVar10 + (uVar9 - 1))))) {
                    do {
                      puVar10[uVar7] = puVar12[uVar7];
                      uVar7 = uVar7 + 1;
                    } while (uVar7 < uVar9);
                  }
                  else {
                    FUN_100aee10(puVar10,puVar12,uVar9 << 2);
                  }
                }
                puVar12 = (undefined4 *)((int)puVar12 + param_5[param_10 * 2 + 1]);
                local_1c = local_1c + 1;
                puVar10 = (undefined4 *)((int)puVar10 + uVar5);
              } while (local_1c < uVar8);
            }
            param_10 = param_10 + 1;
          } while (param_10 < *(uint *)(param_2 + 8));
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + uVar8;
        iVar11 = uVar6 - uVar8;
        local_24 = 0;
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + uVar5 * uVar8;
        iVar13 = *(int *)((int)this + 0x6a8);
        if (*(int *)(param_2 + 8) != 0) {
          do {
            if (param_5[local_24 * 2] != 0) {
              puVar10 = (undefined4 *)
                        (param_5[local_24 * 2 + 1] * (uVar8 + local_c) + param_5[local_24 * 2]);
              uVar5 = (uint)*(byte *)(param_2 + 0x9c + local_24);
              uVar7 = (uint)(*(byte *)(param_2 + 0x16 + uVar5 * 8) >> 2);
              if (iVar11 != 0) {
                puVar12 = (undefined4 *)
                          ((uint)*(byte *)(param_2 + 0x17 + uVar5 * 8) * 4 +
                          *(int *)((int)this + 0x4c));
                local_30 = iVar11;
                do {
                  uVar5 = 0;
                  if (uVar7 != 0) {
                    if ((uVar7 < 4) ||
                       ((puVar12 <= puVar10 + (uVar7 - 1) && (puVar10 <= puVar12 + (uVar7 - 1))))) {
                      do {
                        puVar12[uVar5] = puVar10[uVar5];
                        uVar5 = uVar5 + 1;
                      } while (uVar5 < uVar7);
                    }
                    else {
                      FUN_100aee10(puVar12,puVar10,uVar7 << 2);
                    }
                  }
                  puVar12 = (undefined4 *)((int)puVar12 + iVar13);
                  puVar10 = (undefined4 *)((int)puVar10 + param_5[local_24 * 2 + 1]);
                  local_30 = local_30 + -1;
                } while (local_30 != 0);
              }
            }
            local_24 = local_24 + 1;
          } while (local_24 < *(uint *)(param_2 + 8));
        }
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + iVar11 * iVar13;
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + iVar11;
      }
      uVar6 = uVar8 - uVar6;
      local_c = local_c + iVar11;
      param_7 = param_7 + uVar6;
      bVar15 = param_7 < local_18;
    }
  }
  return uVar6;
}

