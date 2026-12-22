/*
 * FUN_100c23f0 at 100c23f0
 * undefined FUN_100c23f0(void)
 * Address ranges: 100c23f0-100c27b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c23f0(int param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  uint uVar12;
  int iVar13;
  int iVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar15;
  undefined1 auVar16 [16];
  int local_50;
  
  iVar14 = *(int *)(param_1 + 0x14);
  if (*(char *)(param_1 + -3) == '\0') {
    auVar16 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(auVar16._0_8_ & 0xffffffff,*extraout_w8_00,auVar16._8_8_ & 0xffffffff,0,
                       param_3,param_4,param_5);
  }
  else {
    uVar3 = *(uint *)(param_1 + -0x18) >> (ulonglong)(param_2 & 0x1f);
    uVar4 = *(uint *)(param_1 + -0x14) >> (ulonglong)(param_2 & 0x1f);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    uVar5 = *(uint *)(param_1 + -0x10) >> (ulonglong)(param_2 & 0x1f);
    if (uVar5 == 0) {
      uVar5 = 1;
    }
    local_50 = FUN_10156250(uVar5 * uVar4 * uVar3 * 4);
    if (local_50 == 0) {
      local_50 = 0;
    }
    else {
      uVar12 = *(uint *)(param_1 + -0xc);
      if (uVar12 < 0xe) {
        iVar8 = iVar14 + uVar12 * 4;
        iVar11 = ((int)*(char *)(iVar8 + 0x5c) << 10 | 0xb8U) + iVar14;
        iVar13 = ((int)*(char *)(iVar8 + 0x5d) << 10 | 0xb8U) + iVar14;
        iVar15 = ((int)*(char *)(iVar8 + 0x5e) << 10 | 0xb8U) + iVar14;
        iVar14 = ((int)*(char *)(iVar8 + 0x5f) << 10 | 0xb8U) + iVar14;
      }
      else {
        iVar11 = 0;
        iVar15 = 0;
        iVar14 = 0;
        iVar13 = 0;
      }
      iVar8 = *(int *)(&DAT_10187d30 + uVar12 * 4);
      if (iVar8 == 8) {
        uVar12 = 0;
        iVar14 = local_50;
        if (uVar5 != 0) {
          do {
            iVar13 = param_3 + uVar12 * param_5;
            for (uVar7 = uVar4; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar10 = 0;
              if (uVar3 != 0) {
                do {
                  pbVar2 = (byte *)(uVar10 + iVar13);
                  iVar15 = uVar10 * 4;
                  uVar10 = uVar10 + 1;
                  *(undefined4 *)(iVar14 + iVar15) = *(undefined4 *)(iVar11 + (uint)*pbVar2 * 4);
                } while (uVar10 < uVar3);
              }
              iVar13 = iVar13 + param_4;
              iVar14 = iVar14 + uVar3 * 4;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar5);
        }
      }
      else if (iVar8 == 0x10) {
        uVar12 = 0;
        iVar14 = local_50;
        if (uVar5 != 0) {
          do {
            iVar15 = param_3 + uVar12 * param_5;
            for (uVar7 = uVar4; uVar7 != 0; uVar7 = uVar7 - 1) {
              uVar10 = 0;
              if (uVar3 != 0) {
                do {
                  pbVar2 = (byte *)(iVar15 + uVar10 * 2);
                  iVar8 = uVar10 * 4;
                  uVar10 = uVar10 + 1;
                  *(uint *)(iVar14 + iVar8) =
                       *(uint *)(iVar13 + (uint)pbVar2[1] * 4) |
                       *(uint *)(iVar11 + (uint)*pbVar2 * 4);
                } while (uVar10 < uVar3);
              }
              iVar15 = iVar15 + param_4;
              iVar14 = iVar14 + uVar3 * 4;
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < uVar5);
        }
      }
      else if ((iVar8 == 0x20) && (uVar12 = 0, iVar8 = local_50, uVar5 != 0)) {
        do {
          iVar6 = param_3 + uVar12 * param_5;
          for (uVar7 = uVar4; uVar7 != 0; uVar7 = uVar7 - 1) {
            uVar10 = 0;
            if (uVar3 != 0) {
              do {
                pbVar2 = (byte *)(iVar6 + uVar10 * 4);
                iVar1 = uVar10 * 4;
                uVar10 = uVar10 + 1;
                *(uint *)(iVar8 + iVar1) =
                     *(uint *)(iVar14 + (uint)pbVar2[3] * 4) |
                     *(uint *)(iVar15 + (uint)pbVar2[2] * 4) |
                     *(uint *)(iVar13 + (uint)pbVar2[1] * 4) | *(uint *)(iVar11 + (uint)*pbVar2 * 4)
                ;
              } while (uVar10 < uVar3);
            }
            iVar6 = iVar6 + param_4;
            iVar8 = iVar8 + uVar3 * 4;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar5);
      }
    }
    if (local_50 == 0) {
      return 0;
    }
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar9,*extraout_w8,param_2,0,local_50);
    FUN_10156270(local_50);
  }
  return 1;
}

