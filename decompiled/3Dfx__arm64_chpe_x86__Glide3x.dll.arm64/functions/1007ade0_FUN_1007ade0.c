/*
 * FUN_1007ade0 at 1007ade0
 * undefined FUN_1007ade0(void)
 * Address ranges: 1007ade0-1007b1fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ade0(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_d0 [4];
  uint local_c0 [32];
  
  uVar12 = 1 - ((int)param_3 >> 0x1f);
  if ((int)param_3 < 0) {
    local_c0[1] = *param_4;
    param_4 = param_4 + 1;
  }
  uVar6 = 1;
  if ((param_3 & 0x7ff) == 0x26 || (param_3 & 0x7ff) == 0x4d) {
    uVar6 = 2;
  }
  uVar8 = 0;
  uVar13 = 0;
  do {
    uVar11 = *param_4;
    param_4 = param_4 + 1;
    if (uVar11 == 0) break;
    if (uVar13 == 0 || uVar11 != 0xffffffff) {
      if (uVar11 != 0xffffffff) goto LAB_1007ae8c;
    }
    else {
      do {
        uVar11 = *param_4;
        param_4 = param_4 + 1;
      } while (uVar11 == 0xffffffff);
LAB_1007ae8c:
      uVar8 = *param_4;
      if ((uVar11 >> 0x1e & 1) == 0) {
        param_4 = param_4 + 1;
        uVar3 = 0;
        uVar4 = 0;
      }
      else {
        uVar3 = param_4[1];
        puVar7 = param_4 + 2;
        if (uVar3 == 0xffffffff) {
          do {
            param_4 = puVar7;
            uVar3 = *param_4;
            puVar7 = param_4 + 1;
          } while (uVar3 == 0xffffffff);
          param_4 = param_4 + 2;
        }
        else {
          param_4 = param_4 + 3;
        }
        uVar4 = (undefined1)*puVar7;
      }
      iVar2 = FUN_1007aa10(param_1,local_c0 + uVar12,uVar11,(char)uVar8,uVar3,uVar4);
      uVar8 = uVar11 >> 0x12 & 3;
      uVar12 = iVar2 + uVar12;
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < uVar6);
  if (uVar11 != 0) {
    uVar6 = *param_4;
    while (uVar6 != 0) {
      puVar7 = param_4 + 1;
      if (uVar6 != 0xffffffff) {
        uVar13 = *puVar7;
        puVar7 = param_4 + 2;
        uVar11 = uVar13 & 0xff;
        bVar1 = (uVar13 & 0x100) != 0;
        if ((bVar1) && (uVar3 = uVar8, uVar8 != 0)) {
          do {
            uVar3 = uVar3 - 1;
            uVar11 = (uint)(byte)((byte)uVar11 & 3 | (byte)(uVar11 << 2));
          } while ((char)uVar3 != '\0');
        }
        uVar3 = uVar13 + uVar8;
        if (!bVar1) {
          uVar3 = uVar13;
        }
        if ((uVar6 >> 8 & 0x3f) - 8 < 2) {
          uVar13 = *puVar7;
          puVar7 = param_4 + 3;
          if ((uVar6 >> 0x1e & 1) == 0) {
            uVar5 = 0;
            uVar4 = 0;
          }
          else {
            uVar5 = *puVar7;
            puVar10 = param_4 + 4;
            if (uVar5 == 0xffffffff) {
              do {
                puVar7 = puVar10;
                uVar5 = *puVar7;
                puVar10 = puVar7 + 1;
              } while (uVar5 == 0xffffffff);
              puVar7 = puVar7 + 2;
            }
            else {
              puVar7 = param_4 + 5;
            }
            uVar4 = (undefined1)*puVar10;
          }
          uVar3 = uVar3 & 0xff;
          if ((uVar6 & 0x10000000) == 0) {
            uVar3 = uVar11;
          }
          iVar2 = FUN_1007a0f0(param_1,local_c0 + uVar12,uVar6,uVar13,uVar3,uVar5,uVar4);
        }
        else {
          if ((uVar6 & 0x3f00) == 0x400) {
            uVar13 = 0;
            uVar5 = uVar6 >> 0x14 & 7;
            if (uVar5 != 0) {
              do {
                uVar9 = *puVar7;
                puVar7 = puVar7 + 1;
                puVar10 = auStack_d0 + uVar13;
                uVar13 = uVar13 + 1;
                *puVar10 = uVar9 & (~(uVar6 << 4) | 0x7fffffff) ^ (int)uVar6 >> 0x1f & 0x80000000U;
              } while (uVar13 < uVar5);
            }
            if ((uVar6 >> 0x16 & 1) == 0) {
              uVar11 = 0;
              uVar3 = 0x4001;
            }
            else {
              uVar13 = uVar6 & 0x700000;
              uVar9 = 2;
              if (uVar13 != 0x400000) {
                uVar9 = (uint)(uVar13 == 0x100000);
              }
              if ((uVar6 >> 0x1c & 1) == 0) {
                uVar6 = 0x4e40;
                if (uVar13 == 0x100000) {
                  uVar6 = 0x4e41;
                }
                uVar3 = 0x4e46;
                if (uVar13 != 0x400000) {
                  uVar3 = uVar6;
                }
              }
              else {
                uVar11 = 0xe4;
                uVar3 = uVar9 | (uVar3 & 3) << 4 | 0x4008;
              }
            }
            local_c0[uVar12] = uVar3;
            uVar6 = 0;
            if (uVar5 != 0) {
              do {
                uVar13 = uVar6 & 0xf;
                iVar2 = uVar6 + uVar12;
                uVar6 = uVar6 + 1;
                local_c0[iVar2 + 1] = auStack_d0[uVar11 >> (ulonglong)(uVar13 << 1) & 3];
              } while (uVar6 < uVar5);
            }
            uVar12 = uVar5 + uVar12 + 1;
            goto LAB_1007b1b0;
          }
          if ((uVar6 >> 0x1e & 1) == 0) {
            uVar13 = 0;
            uVar4 = 0;
          }
          else {
            uVar13 = *puVar7;
            puVar10 = param_4 + 3;
            if (uVar13 == 0xffffffff) {
              do {
                puVar7 = puVar10;
                uVar13 = *puVar7;
                puVar10 = puVar7 + 1;
              } while (uVar13 == 0xffffffff);
              puVar7 = puVar7 + 2;
            }
            else {
              puVar7 = param_4 + 4;
            }
            uVar4 = (undefined1)*puVar10;
          }
          uVar3 = uVar3 & 0xff;
          if ((uVar6 & 0x10000000) == 0) {
            uVar3 = uVar11;
          }
          iVar2 = FUN_1007a5f0(param_1,local_c0 + uVar12,uVar6,uVar3,uVar13,uVar4);
        }
        uVar12 = iVar2 + uVar12;
      }
LAB_1007b1b0:
      param_4 = puVar7;
      uVar6 = *puVar7;
    }
  }
  local_c0[0] = param_3 & 0xfffff800 | (uVar12 & 0x7f) << 0x18 | param_3 & 0x7ff;
  FUN_1007b400(param_2,uVar12,local_c0);
  return;
}

