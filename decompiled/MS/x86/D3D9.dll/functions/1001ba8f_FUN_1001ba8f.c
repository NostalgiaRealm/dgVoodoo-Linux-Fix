/*
 * FUN_1001ba8f at 1001ba8f
 * undefined __thiscall FUN_1001ba8f(void * this, int param_1, uint * param_2, int param_3, uint param_4, uint * param_5, int param_6)
 * Address ranges: 1001ba8f-1001cc2a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1001ba8f(void *this,int param_1,uint *param_2,int param_3,uint param_4,uint *param_5,int param_6
            )

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  uint local_28;
  uint local_24;
  uint *local_20;
  uint *local_1c;
  uint *local_18;
  uint *local_14;
  
  iVar9 = *(int *)((int)this + 0x660);
  local_1c = param_5;
  if (*(int *)((int)this + 0x4f0) == 0) {
    if (iVar9 == 1) {
      local_18 = param_5;
      local_1c = param_2;
      fVar12 = **(float **)((int)this + 0xd7c);
      iVar9 = *(int *)((int)this + 0xd80);
      pfVar7 = (float *)(iVar9 + 0x20);
      local_28 = 0;
      if (param_4 >> 1 != 0) {
        do {
          uVar5 = *local_1c;
          uVar2 = *(uint *)((int)local_1c + param_3);
          local_1c = (uint *)((int)local_1c + param_3 * 2);
          pfVar3 = (float *)(local_28 * 0x40 + param_1);
          pfVar1 = (float *)(local_28 * 0x40 + 0x20 + param_1);
          iVar6 = *(int *)((int)this + 0xd14);
          fVar14 = ABS(pfVar3[3] * *(float *)(iVar9 + 0x2c) + pfVar3[1] * *(float *)(iVar9 + 0x24) +
                       pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7) * fVar12;
          iVar8 = (int)fVar14;
          iVar10 = (int)((fVar14 - (float)iVar8) * 1024.0);
          if (iVar8 < 0) {
            fVar14 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) /
                     *(float *)(iVar6 + iVar8 * -4);
          }
          else {
            fVar14 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) *
                     *(float *)(iVar6 + iVar8 * 4);
          }
          fVar18 = ABS(pfVar1[3] * *(float *)(iVar9 + 0x2c) + pfVar1[1] * *(float *)(iVar9 + 0x24) +
                       pfVar1[2] * *(float *)(iVar9 + 0x28) + *pfVar1 * *pfVar7) * fVar12;
          iVar8 = (int)fVar18;
          iVar10 = (int)((fVar18 - (float)iVar8) * 1024.0);
          if (iVar8 < 0) {
            fVar18 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) /
                     *(float *)(iVar6 + iVar8 * -4);
          }
          else {
            fVar18 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) *
                     *(float *)(iVar6 + iVar8 * 4);
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar18 <= 0.0) {
            fVar18 = 0.0;
          }
          if (1.0 <= fVar14) {
            fVar14 = 1.0;
          }
          if (1.0 <= fVar18) {
            fVar18 = 1.0;
          }
          *local_18 = (int)(fVar14 * 255.0) << 0x18 | uVar5 & 0xffffff;
          *(uint *)((int)local_18 + param_6) = (int)(fVar18 * 255.0) << 0x18 | uVar2 & 0xffffff;
          local_18 = (uint *)((int)local_18 + param_6 * 2);
          local_28 = local_28 + 1;
        } while (local_28 < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar3 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar12 = (pfVar3[3] * *(float *)(iVar9 + 0x2c) + pfVar3[1] * *(float *)(iVar9 + 0x24) +
               pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7) * fVar12;
      iVar9 = (int)fVar12;
      fVar12 = *(float *)(*(int *)((int)this + 0xd10) + (int)((fVar12 - (float)iVar9) * 1024.0) * 4)
      ;
      if (iVar9 < 0) {
        fVar12 = fVar12 / *(float *)(*(int *)((int)this + 0xd14) + iVar9 * -4);
      }
      else {
        fVar12 = fVar12 * *(float *)(*(int *)((int)this + 0xd14) + iVar9 * 4);
      }
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
      uVar5 = (int)(fVar12 * 255.0) << 0x18 | *local_1c & 0xffffff;
      local_1c = local_18;
    }
    else {
      if (iVar9 == 2) {
        fVar14 = 1.0;
        local_1c = param_2;
        local_18 = param_5;
        fVar12 = **(float **)((int)this + 0xd7c);
        iVar9 = *(int *)((int)this + 0xd80);
        pfVar7 = (float *)(iVar9 + 0x20);
        local_24 = 0;
        if (param_4 >> 1 != 0) {
          do {
            uVar5 = *local_1c;
            uVar2 = *(uint *)((int)local_1c + param_3);
            local_1c = (uint *)((int)local_1c + param_3 * 2);
            pfVar3 = (float *)(local_24 * 0x40 + param_1);
            pfVar1 = (float *)(local_24 * 0x40 + 0x20 + param_1);
            iVar6 = *(int *)((int)this + 0xd14);
            fVar19 = ABS(pfVar3[3] * *(float *)(iVar9 + 0x2c) + pfVar3[1] * *(float *)(iVar9 + 0x24)
                         + pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7) * fVar12;
            fVar19 = fVar19 * fVar19;
            iVar8 = (int)fVar19;
            fVar18 = ABS(pfVar1[3] * *(float *)(iVar9 + 0x2c) + pfVar1[1] * *(float *)(iVar9 + 0x24)
                         + pfVar1[2] * *(float *)(iVar9 + 0x28) + *pfVar1 * *pfVar7) * fVar12;
            iVar10 = (int)((fVar19 - (float)iVar8) * 1024.0);
            if (iVar8 < 0) {
              fVar19 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) /
                       *(float *)(iVar6 + iVar8 * -4);
            }
            else {
              fVar19 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) *
                       *(float *)(iVar6 + iVar8 * 4);
            }
            fVar18 = fVar18 * fVar18;
            iVar8 = (int)fVar18;
            iVar10 = (int)((fVar18 - (float)iVar8) * 1024.0);
            if (iVar8 < 0) {
              fVar18 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) /
                       *(float *)(iVar6 + iVar8 * -4);
            }
            else {
              fVar18 = *(float *)(*(int *)((int)this + 0xd10) + iVar10 * 4) *
                       *(float *)(iVar6 + iVar8 * 4);
            }
            if (fVar19 <= 0.0) {
              fVar19 = 0.0;
            }
            if (fVar18 <= 0.0) {
              fVar18 = 0.0;
            }
            if (1.0 <= fVar19) {
              fVar19 = fVar14;
            }
            if (1.0 <= fVar18) {
              fVar18 = fVar14;
            }
            *local_18 = (int)(fVar19 * 255.0) << 0x18 | uVar5 & 0xffffff;
            *(uint *)((int)local_18 + param_6) = (int)(fVar18 * 255.0) << 0x18 | uVar2 & 0xffffff;
            local_18 = (uint *)((int)local_18 + param_6 * 2);
            local_24 = local_24 + 1;
          } while (local_24 < param_4 >> 1);
        }
        if ((param_4 & 1) == 0) {
          return;
        }
        pfVar3 = (float *)(param_4 * 0x20 + -0x20 + param_1);
        fVar12 = (pfVar3[3] * *(float *)(iVar9 + 0x2c) + pfVar3[1] * *(float *)(iVar9 + 0x24) +
                 pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7) * fVar12;
        fVar12 = fVar12 * fVar12;
        iVar9 = (int)fVar12;
        iVar6 = (int)((fVar12 - (float)iVar9) * 1024.0);
        if (iVar9 < 0) {
          fVar12 = *(float *)(*(int *)((int)this + 0xd10) + iVar6 * 4) /
                   *(float *)(*(int *)((int)this + 0xd14) + iVar9 * -4);
        }
        else {
          fVar12 = *(float *)(*(int *)((int)this + 0xd10) + iVar6 * 4) *
                   *(float *)(iVar9 * 4 + *(int *)((int)this + 0xd14));
        }
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        if (1.0 <= fVar12) {
          fVar12 = fVar14;
        }
        *local_18 = (int)(fVar12 * 255.0) << 0x18 | *local_1c & 0xffffff;
        return;
      }
      if (iVar9 == 3) {
        fVar14 = 1.0;
        fVar12 = **(float **)((int)this + 0xd78);
        local_20 = param_2;
        iVar9 = *(int *)((int)this + 0xd80);
        pfVar7 = (float *)(iVar9 + 0x20);
        fVar18 = fVar12 - **(float **)((int)this + 0xd74);
        local_18 = (uint *)0x0;
        if (param_4 >> 1 != 0) {
          do {
            uVar5 = *(uint *)((int)local_20 + param_3);
            uVar2 = *local_20;
            local_20 = (uint *)((int)local_20 + param_3 * 2);
            pfVar3 = (float *)((int)local_18 * 0x40 + param_1);
            pfVar1 = (float *)((int)local_18 * 0x40 + 0x20 + param_1);
            fVar19 = *pfVar1;
            fVar20 = pfVar1[1];
            fVar21 = pfVar1[2];
            fVar11 = pfVar1[3];
            fVar13 = *pfVar7;
            fVar4 = *(float *)(iVar9 + 0x24);
            fVar16 = *(float *)(iVar9 + 0x28);
            fVar15 = *(float *)(iVar9 + 0x2c);
            fVar17 = (fVar12 - ABS(pfVar3[3] * *(float *)(iVar9 + 0x2c) +
                                   pfVar3[1] * *(float *)(iVar9 + 0x24) +
                                   pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7)) /
                     fVar18;
            if (fVar17 <= 0.0) {
              fVar17 = 0.0;
            }
            if (1.0 <= fVar17) {
              fVar17 = fVar14;
            }
            *local_1c = (int)(fVar17 * 255.0) << 0x18 | uVar2 & 0xffffff;
            fVar19 = (fVar12 - ABS(fVar11 * fVar15 + fVar20 * fVar4 +
                                   fVar21 * fVar16 + fVar19 * fVar13)) / fVar18;
            if (fVar19 <= 0.0) {
              fVar19 = 0.0;
            }
            if (1.0 <= fVar19) {
              fVar19 = fVar14;
            }
            *(uint *)((int)local_1c + param_6) = (int)(fVar19 * 255.0) << 0x18 | uVar5 & 0xffffff;
            param_5 = (uint *)((int)local_1c + param_6 * 2);
            local_18 = (uint *)((int)local_18 + 1);
            local_1c = param_5;
          } while (local_18 < param_4 >> 1);
        }
        if ((param_4 & 1) == 0) {
          return;
        }
        pfVar3 = (float *)(param_4 * 0x20 + -0x20 + param_1);
        fVar18 = (fVar12 - (pfVar3[3] * *(float *)(iVar9 + 0x2c) +
                            pfVar3[1] * *(float *)(iVar9 + 0x24) +
                           pfVar3[2] * *(float *)(iVar9 + 0x28) + *pfVar3 * *pfVar7)) / fVar18;
        if (fVar18 <= 0.0) {
          fVar18 = 0.0;
        }
        if (1.0 <= fVar18) {
          fVar18 = fVar14;
        }
        *param_5 = (int)(fVar18 * 255.0) << 0x18 | *local_20 & 0xffffff;
        return;
      }
      local_28 = param_4 >> 1;
      local_18 = param_5;
      local_14 = param_2;
      if (local_28 != 0) {
        do {
          uVar5 = *(uint *)((int)local_14 + param_3);
          param_2 = (uint *)((int)local_14 + param_3 * 2);
          local_28 = local_28 - 1;
          *local_18 = *local_14 | 0xff000000;
          *(uint *)((int)local_18 + param_6) = uVar5 | 0xff000000;
          local_1c = (uint *)((int)local_18 + param_6 * 2);
          local_18 = local_1c;
          local_14 = param_2;
        } while (local_28 != 0);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      uVar5 = *param_2 | 0xff000000;
    }
  }
  else {
    if (iVar9 == 1) {
      local_18 = param_2;
      local_20 = (uint *)0x0;
      fVar12 = **(float **)((int)this + 0xd7c);
      if (param_4 >> 1 != 0) {
        do {
          uVar5 = *local_18;
          uVar2 = *(uint *)((int)local_18 + param_3);
          local_18 = (uint *)((int)local_18 + param_3 * 2);
          pfVar3 = *(float **)((int)this + 0xd80);
          pfVar7 = (float *)((int)local_20 * 0x40 + param_1);
          fVar14 = *pfVar7;
          fVar18 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar20 = pfVar7[3];
          pfVar7 = (float *)((int)local_20 * 0x40 + 0x20 + param_1);
          fVar21 = *pfVar7;
          fVar11 = pfVar7[1];
          fVar13 = pfVar7[2];
          fVar4 = pfVar7[3];
          fVar16 = fVar20 * pfVar3[3] + fVar18 * pfVar3[1] + fVar19 * pfVar3[2] + fVar14 * *pfVar3;
          fVar15 = pfVar3[7] * fVar20 + pfVar3[5] * fVar18 + pfVar3[6] * fVar19 + pfVar3[4] * fVar14
          ;
          fVar14 = pfVar3[0xb] * fVar20 + pfVar3[9] * fVar18 +
                   pfVar3[10] * fVar19 + pfVar3[8] * fVar14;
          fVar18 = fVar4 * pfVar3[3] + fVar11 * pfVar3[1] + fVar13 * pfVar3[2] + fVar21 * *pfVar3;
          fVar19 = pfVar3[7] * fVar4 + pfVar3[5] * fVar11 + pfVar3[6] * fVar13 + pfVar3[4] * fVar21;
          fVar20 = pfVar3[0xb] * fVar4 + pfVar3[9] * fVar11 +
                   pfVar3[10] * fVar13 + pfVar3[8] * fVar21;
          fVar14 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15) * fVar12;
          iVar10 = (int)fVar14;
          iVar9 = *(int *)((int)this + 0xd10);
          iVar8 = (int)((fVar14 - (float)iVar10) * 1024.0) * 4;
          iVar6 = *(int *)((int)this + 0xd14);
          if (iVar10 < 0) {
            fVar14 = *(float *)(iVar9 + iVar8) / *(float *)(iVar6 + iVar10 * -4);
          }
          else {
            fVar14 = *(float *)(iVar9 + iVar8) * *(float *)(iVar6 + iVar10 * 4);
          }
          fVar18 = SQRT(fVar18 * fVar18 + fVar20 * fVar20 + fVar19 * fVar19) * fVar12;
          iVar8 = (int)fVar18;
          fVar18 = *(float *)(iVar9 + (int)((fVar18 - (float)iVar8) * 1024.0) * 4);
          if (iVar8 < 0) {
            fVar18 = fVar18 / *(float *)(iVar6 + iVar8 * -4);
          }
          else {
            fVar18 = fVar18 * *(float *)(iVar6 + iVar8 * 4);
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar18 <= 0.0) {
            fVar18 = 0.0;
          }
          if (1.0 <= fVar14) {
            fVar14 = 1.0;
          }
          if (1.0 <= fVar18) {
            fVar18 = 1.0;
          }
          *local_1c = (int)(fVar14 * 255.0) << 0x18 | uVar5 & 0xffffff;
          *(uint *)((int)local_1c + param_6) = (int)(fVar18 * 255.0) << 0x18 | uVar2 & 0xffffff;
          local_1c = (uint *)((int)local_1c + param_6 * 2);
          local_20 = (uint *)((int)local_20 + 1);
        } while (local_20 < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar3 = *(float **)((int)this + 0xd80);
      pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar14 = *pfVar7;
      fVar18 = pfVar7[1];
      fVar19 = pfVar7[2];
      fVar20 = pfVar7[3];
      fVar21 = fVar20 * pfVar3[3] + fVar18 * pfVar3[1] + fVar19 * pfVar3[2] + fVar14 * *pfVar3;
      fVar11 = fVar20 * pfVar3[7] + fVar18 * pfVar3[5] + fVar19 * pfVar3[6] + fVar14 * pfVar3[4];
      fVar14 = fVar20 * pfVar3[0xb] + fVar18 * pfVar3[9] + fVar19 * pfVar3[10] + fVar14 * pfVar3[8];
      fVar12 = SQRT(fVar21 * fVar21 + fVar14 * fVar14 + fVar11 * fVar11) * fVar12;
      iVar9 = (int)fVar12;
      fVar12 = *(float *)(*(int *)((int)this + 0xd10) + (int)((fVar12 - (float)iVar9) * 1024.0) * 4)
      ;
      if (iVar9 < 0) {
        fVar12 = fVar12 / *(float *)(*(int *)((int)this + 0xd14) + iVar9 * -4);
      }
      else {
        fVar12 = fVar12 * *(float *)(iVar9 * 4 + *(int *)((int)this + 0xd14));
      }
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
    }
    else {
      if (iVar9 != 2) {
        if (iVar9 == 3) {
          local_14 = param_2;
          fVar12 = **(float **)((int)this + 0xd78);
          fVar14 = fVar12 - **(float **)((int)this + 0xd74);
          local_18 = (uint *)0x0;
          if (param_4 >> 1 != 0) {
            do {
              uVar5 = *(uint *)((int)local_14 + param_3);
              uVar2 = *local_14;
              local_14 = (uint *)((int)local_14 + param_3 * 2);
              pfVar7 = (float *)((int)local_18 * 0x40 + param_1);
              fVar18 = *pfVar7;
              fVar19 = pfVar7[1];
              fVar20 = pfVar7[2];
              fVar21 = pfVar7[3];
              pfVar3 = *(float **)((int)this + 0xd80);
              pfVar7 = (float *)((int)local_18 * 0x40 + 0x20 + param_1);
              fVar11 = *pfVar7;
              fVar13 = pfVar7[1];
              fVar4 = pfVar7[2];
              fVar16 = pfVar7[3];
              fVar15 = pfVar3[3] * fVar21 + pfVar3[1] * fVar19 +
                       pfVar3[2] * fVar20 + *pfVar3 * fVar18;
              fVar17 = pfVar3[7] * fVar21 + pfVar3[5] * fVar19 +
                       pfVar3[6] * fVar20 + pfVar3[4] * fVar18;
              fVar18 = pfVar3[0xb] * fVar21 + pfVar3[9] * fVar19 +
                       pfVar3[10] * fVar20 + pfVar3[8] * fVar18;
              fVar19 = pfVar3[3] * fVar16 + pfVar3[1] * fVar13 +
                       pfVar3[2] * fVar4 + *pfVar3 * fVar11;
              fVar20 = pfVar3[7] * fVar16 + pfVar3[5] * fVar13 +
                       pfVar3[6] * fVar4 + pfVar3[4] * fVar11;
              fVar21 = pfVar3[0xb] * fVar16 + pfVar3[9] * fVar13 +
                       pfVar3[10] * fVar4 + pfVar3[8] * fVar11;
              fVar18 = (fVar12 - SQRT(fVar15 * fVar15 + fVar18 * fVar18 + fVar17 * fVar17)) / fVar14
              ;
              if (fVar18 <= 0.0) {
                fVar18 = 0.0;
              }
              if (1.0 <= fVar18) {
                fVar18 = 1.0;
              }
              *local_1c = (int)(fVar18 * 255.0) << 0x18 | uVar2 & 0xffffff;
              fVar18 = (fVar12 - SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar20 * fVar20)) / fVar14
              ;
              if (fVar18 <= 0.0) {
                fVar18 = 0.0;
              }
              if (1.0 <= fVar18) {
                fVar18 = 1.0;
              }
              *(uint *)((int)local_1c + param_6) = (int)(fVar18 * 255.0) << 0x18 | uVar5 & 0xffffff;
              param_5 = (uint *)((int)local_1c + param_6 * 2);
              local_18 = (uint *)((int)local_18 + 1);
              local_1c = param_5;
            } while (local_18 < param_4 >> 1);
          }
          if ((param_4 & 1) == 0) {
            return;
          }
          pfVar3 = *(float **)((int)this + 0xd80);
          pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
          fVar18 = *pfVar7;
          fVar19 = pfVar7[1];
          fVar20 = pfVar7[2];
          fVar21 = pfVar7[3];
          fVar11 = fVar21 * pfVar3[3] + fVar19 * pfVar3[1] + fVar20 * pfVar3[2] + fVar18 * *pfVar3;
          fVar13 = fVar21 * pfVar3[7] + fVar19 * pfVar3[5] + fVar20 * pfVar3[6] + fVar18 * pfVar3[4]
          ;
          fVar18 = fVar21 * pfVar3[0xb] + fVar19 * pfVar3[9] +
                   fVar20 * pfVar3[10] + fVar18 * pfVar3[8];
          fVar14 = (fVar12 - SQRT(fVar11 * fVar11 + fVar18 * fVar18 + fVar13 * fVar13)) / fVar14;
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (1.0 <= fVar14) {
            fVar14 = 1.0;
          }
          *param_5 = (int)(fVar14 * 255.0) << 0x18 | *local_14 & 0xffffff;
          return;
        }
        local_20 = (uint *)(param_4 >> 1);
        local_18 = param_2;
        if (local_20 != (uint *)0x0) {
          do {
            param_2 = (uint *)((int)local_18 + param_3 * 2);
            uVar5 = *(uint *)((int)local_18 + param_3);
            *param_5 = *local_18 | 0xff000000;
            *(uint *)((int)param_5 + param_6) = uVar5 | 0xff000000;
            local_1c = (uint *)((int)param_5 + param_6 * 2);
            local_20 = (uint *)((int)local_20 - 1);
            param_5 = local_1c;
            local_18 = param_2;
          } while (local_20 != (uint *)0x0);
        }
        if ((param_4 & 1) == 0) {
          return;
        }
        uVar5 = *param_2 | 0xff000000;
        goto LAB_1001cc1e;
      }
      local_18 = param_2;
      local_28 = 0;
      fVar12 = **(float **)((int)this + 0xd7c);
      if (param_4 >> 1 != 0) {
        do {
          uVar5 = *local_18;
          uVar2 = *(uint *)((int)local_18 + param_3);
          local_18 = (uint *)((int)local_18 + param_3 * 2);
          pfVar3 = *(float **)((int)this + 0xd80);
          pfVar7 = (float *)(local_28 * 0x40 + param_1);
          fVar14 = *pfVar7;
          fVar18 = pfVar7[1];
          fVar19 = pfVar7[2];
          fVar20 = pfVar7[3];
          pfVar7 = (float *)(local_28 * 0x40 + 0x20 + param_1);
          fVar21 = *pfVar7;
          fVar11 = pfVar7[1];
          fVar13 = pfVar7[2];
          fVar4 = pfVar7[3];
          fVar16 = pfVar3[3] * fVar20 + pfVar3[1] * fVar18 + pfVar3[2] * fVar19 + *pfVar3 * fVar14;
          fVar15 = pfVar3[7] * fVar20 + pfVar3[5] * fVar18 + pfVar3[6] * fVar19 + pfVar3[4] * fVar14
          ;
          fVar14 = pfVar3[0xb] * fVar20 + pfVar3[9] * fVar18 +
                   pfVar3[10] * fVar19 + pfVar3[8] * fVar14;
          fVar18 = fVar4 * pfVar3[3] + fVar11 * pfVar3[1] + fVar13 * pfVar3[2] + fVar21 * *pfVar3;
          fVar19 = pfVar3[7] * fVar4 + pfVar3[5] * fVar11 + pfVar3[6] * fVar13 + pfVar3[4] * fVar21;
          fVar20 = pfVar3[0xb] * fVar4 + pfVar3[9] * fVar11 +
                   pfVar3[10] * fVar13 + pfVar3[8] * fVar21;
          fVar14 = SQRT(fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15) * fVar12;
          fVar14 = fVar14 * fVar14;
          fVar18 = SQRT(fVar18 * fVar18 + fVar20 * fVar20 + fVar19 * fVar19) * fVar12;
          iVar8 = (int)fVar14;
          iVar9 = *(int *)((int)this + 0xd14);
          iVar6 = (int)((fVar14 - (float)iVar8) * 1024.0) * 4;
          if (iVar8 < 0) {
            local_24 = *(int *)((int)this + 0xd10);
            fVar14 = *(float *)(local_24 + iVar6) / *(float *)(iVar9 + iVar8 * -4);
          }
          else {
            local_24 = *(int *)((int)this + 0xd10);
            fVar14 = *(float *)(local_24 + iVar6) * *(float *)(iVar9 + iVar8 * 4);
          }
          fVar18 = fVar18 * fVar18;
          iVar6 = (int)fVar18;
          fVar18 = *(float *)(local_24 + (int)((fVar18 - (float)iVar6) * 1024.0) * 4);
          if (iVar6 < 0) {
            fVar18 = fVar18 / *(float *)(iVar9 + iVar6 * -4);
          }
          else {
            fVar18 = fVar18 * *(float *)(iVar9 + iVar6 * 4);
          }
          if (fVar14 <= 0.0) {
            fVar14 = 0.0;
          }
          if (fVar18 <= 0.0) {
            fVar18 = 0.0;
          }
          if (1.0 <= fVar14) {
            fVar14 = 1.0;
          }
          if (1.0 <= fVar18) {
            fVar18 = 1.0;
          }
          *local_1c = (int)(fVar14 * 255.0) << 0x18 | uVar5 & 0xffffff;
          *(uint *)((int)local_1c + param_6) = (int)(fVar18 * 255.0) << 0x18 | uVar2 & 0xffffff;
          local_1c = (uint *)((int)local_1c + param_6 * 2);
          local_28 = local_28 + 1;
        } while (local_28 < param_4 >> 1);
      }
      if ((param_4 & 1) == 0) {
        return;
      }
      pfVar3 = *(float **)((int)this + 0xd80);
      pfVar7 = (float *)(param_4 * 0x20 + -0x20 + param_1);
      fVar14 = *pfVar7;
      fVar18 = pfVar7[1];
      fVar19 = pfVar7[2];
      fVar20 = pfVar7[3];
      fVar21 = fVar20 * pfVar3[3] + fVar18 * pfVar3[1] + fVar19 * pfVar3[2] + fVar14 * *pfVar3;
      fVar11 = fVar20 * pfVar3[7] + fVar18 * pfVar3[5] + fVar19 * pfVar3[6] + fVar14 * pfVar3[4];
      fVar14 = fVar20 * pfVar3[0xb] + fVar18 * pfVar3[9] + fVar19 * pfVar3[10] + fVar14 * pfVar3[8];
      fVar12 = SQRT(fVar21 * fVar21 + fVar14 * fVar14 + fVar11 * fVar11) * fVar12;
      fVar12 = fVar12 * fVar12;
      iVar9 = (int)fVar12;
      fVar12 = *(float *)(*(int *)((int)this + 0xd10) + (int)((fVar12 - (float)iVar9) * 1024.0) * 4)
      ;
      if (iVar9 < 0) {
        fVar12 = fVar12 / *(float *)(*(int *)((int)this + 0xd14) + iVar9 * -4);
      }
      else {
        fVar12 = fVar12 * *(float *)(*(int *)((int)this + 0xd14) + iVar9 * 4);
      }
      if (fVar12 <= 0.0) {
        fVar12 = 0.0;
      }
      if (1.0 <= fVar12) {
        fVar12 = 1.0;
      }
    }
    uVar5 = (int)(fVar12 * 255.0) << 0x18 | *local_18 & 0xffffff;
  }
LAB_1001cc1e:
  *local_1c = uVar5;
  return;
}

