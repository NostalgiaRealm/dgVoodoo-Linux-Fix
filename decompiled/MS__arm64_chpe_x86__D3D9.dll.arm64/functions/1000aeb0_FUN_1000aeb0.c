/*
 * FUN_1000aeb0 at 1000aeb0
 * undefined FUN_1000aeb0(void)
 * Address ranges: 1000aeb0-1000b017
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000aeb0(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                 uint param_7,int param_8,uint param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,int param_13)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  uVar13 = 0;
  if (param_9 != 0) {
    do {
      puVar1 = (uint *)(param_11 + uVar13 * 0x10);
      uVar2 = *puVar1;
      if (param_6 == 0) {
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x1000af08);
        (*(code *)uVar10)();
      }
      uVar7 = 0;
      if (param_6 != 0) {
        uVar7 = uVar2 / param_6;
      }
      uVar3 = puVar1[1];
      if (param_7 == 0) {
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x1000af1c);
        (*(code *)uVar10)();
      }
      uVar8 = 0;
      if (param_7 != 0) {
        uVar8 = uVar3 / param_7;
      }
      if (param_13 == 0) {
        uVar11 = 0;
        uVar12 = uVar3;
        if (param_6 != 0) {
          uVar11 = uVar2 / param_6;
        }
      }
      else {
        uVar12 = *(uint *)(param_13 + uVar13 * 8 + 4);
        uVar11 = 0;
        if (param_6 != 0) {
          uVar11 = *(uint *)(param_13 + uVar13 * 8) / param_6;
        }
      }
      uVar9 = 0;
      if (param_7 != 0) {
        uVar9 = (puVar1[3] - uVar3) / param_7;
      }
      iVar4 = param_2 + uVar7 * param_8 + uVar8 * param_4;
      uVar7 = 0;
      if (param_7 != 0) {
        uVar7 = uVar12 / param_7;
      }
      iVar5 = param_3 + uVar11 * param_8 + uVar7 * param_5;
      uVar7 = 0;
      if (param_6 != 0) {
        uVar7 = (puVar1[2] - uVar2) / param_6;
      }
      iVar6 = uVar7 * param_8;
      if (param_4 == iVar6 && param_5 == iVar6) {
        FUN_10156540(iVar5,iVar4,iVar6 * uVar9);
      }
      else {
        for (; uVar9 != 0; uVar9 = uVar9 - 1) {
          FUN_10156540(iVar5,iVar4,iVar6);
          iVar4 = iVar4 + param_4;
          iVar5 = iVar5 + param_5;
        }
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < param_9);
  }
  return;
}

