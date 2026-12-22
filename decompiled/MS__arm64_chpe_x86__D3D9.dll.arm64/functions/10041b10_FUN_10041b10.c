/*
 * FUN_10041b10 at 10041b10
 * undefined FUN_10041b10(void)
 * Address ranges: 10041b10-10041ecb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10041b10(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [16];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar11 = *(int *)(param_1 + 4);
  iVar4 = *(int *)(iVar11 + 0x78);
  if ((iVar4 - 3U < 2) || (uVar12 = 0, iVar4 == 5)) {
    puVar1 = (uint *)(iVar11 + 0x50);
    uVar12 = *puVar1;
    if (iVar4 - 3U < 2) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar6 = (*extraout_w11)(uVar7,param_2,uVar12);
      if (cVar6 == '\0') {
        puVar2 = (uint *)(iVar11 + 0x58);
        uVar13 = 0;
        if (*puVar2 != 0) {
          do {
            puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x54) + uVar13 * 4);
            uVar7 = (*pcVar5)();
            cVar6 = (*extraout_w11_01)(uVar7,param_2,*puVar9);
            if (cVar6 != '\0') break;
            uVar13 = uVar13 + 1;
          } while (uVar13 < *puVar2);
        }
        if (uVar13 == *puVar2) {
          uVar7 = (*pcVar5)();
          auVar14 = (*extraout_w11_03)(uVar7,param_2,param_3);
          uVar13 = auVar14._0_4_;
          if (uVar13 != 0) {
            uVar12 = *(uint *)(iVar11 + 0x60);
            if ((int)uVar12 < 0) {
              uVar12 = *puVar1;
            }
            else {
              uVar12 = *(uint *)(*(int *)(iVar11 + 0x54) + uVar12 * 4);
            }
            uVar8 = (ulonglong)uVar12;
            piVar3 = (int *)(iVar11 + 0x54);
            uVar7 = (*pcVar5)(*(undefined4 *)(iVar11 + 0x4c),auVar14._8_8_,uVar8);
            (*extraout_w11_04)(uVar7,auVar14._0_8_ & 0xffffffff,uVar8 & 0xffffffff);
            uVar12 = *puVar2;
            if (0xb < uVar12) {
              uVar7 = (*pcVar5)();
              (*extraout_w11_05)(uVar7);
              uVar10 = *puVar2;
              uVar12 = 0;
              if (uVar10 != 0) {
                uVar12 = 1;
                if (1 < uVar10) {
                  do {
                    puVar9 = (undefined4 *)(*piVar3 + uVar12 * 4);
                    uVar12 = uVar12 + 1;
                    puVar9[-1] = *puVar9;
                    uVar10 = *puVar2;
                  } while (uVar12 < uVar10);
                }
                uVar12 = uVar10 - 1;
                *puVar2 = uVar12;
              }
            }
            puVar1 = (uint *)(iVar11 + 0x5c);
            *(uint *)(iVar11 + 0x60) = uVar12;
            uVar10 = *puVar1;
            if (uVar12 == uVar10) {
              uVar12 = uVar10 << 1;
              if (uVar10 == 0) {
                uVar12 = 0x10;
              }
              iVar11 = uVar12 * 4;
              if (uVar12 >> 0x1e != 0) {
                iVar11 = -1;
              }
              iVar11 = FUN_10156250(iVar11);
              if (iVar11 == 0) {
                return uVar13;
              }
              FUN_10156540(iVar11,*piVar3,((ulonglong)*puVar1 & 0x3fffffff) << 2);
              FUN_10156270(*piVar3);
              *piVar3 = iVar11;
              *puVar1 = uVar12;
            }
            *(uint *)(*piVar3 + *puVar2 * 4) = uVar13;
            *puVar2 = *puVar2 + 1;
            uVar12 = uVar13;
          }
        }
        else {
          uVar12 = *(uint *)(*(int *)(iVar11 + 0x54) + uVar13 * 4);
          uVar10 = *(uint *)(iVar11 + 0x60);
          if ((int)uVar10 < 0) {
            uVar10 = *puVar1;
          }
          else {
            uVar10 = *(uint *)(*(int *)(iVar11 + 0x54) + uVar10 * 4);
          }
          uVar8 = (ulonglong)uVar10;
          if (uVar12 != uVar10) {
            uVar7 = (*pcVar5)();
            (*extraout_w11_02)(uVar7,uVar12,uVar8 & 0xffffffff);
          }
          *(uint *)(iVar11 + 0x60) = uVar13;
        }
      }
      else {
        iVar4 = *(int *)(iVar11 + 0x60);
        if (iVar4 != -1) {
          puVar9 = (undefined4 *)(*(int *)(iVar11 + 0x54) + iVar4 * 4);
          uVar7 = (*pcVar5)();
          (*extraout_w11_00)(uVar7,*puVar1,*puVar9);
          *(int *)(iVar11 + 0x60) = -1;
        }
      }
    }
  }
  return uVar12;
}

