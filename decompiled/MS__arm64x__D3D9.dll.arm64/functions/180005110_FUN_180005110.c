/*
 * FUN_180005110 at 180005110
 * undefined FUN_180005110(void)
 * Address ranges: 180005110-180005257
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005110(undefined8 param_1,longlong param_2,longlong param_3,uint param_4,uint param_5,
                  uint param_6,uint param_7,int param_8,uint param_9,longlong param_10,
                  longlong param_11)

{
  uint *puVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar12 = 0;
  if (param_9 != 0) {
    do {
      puVar1 = (uint *)(param_10 + uVar12 * 0x10);
      if (param_6 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180005164);
        (*pcVar9)();
      }
      uVar6 = 0;
      if (param_6 != 0) {
        uVar6 = *puVar1 / param_6;
      }
      uVar5 = puVar1[1];
      if (param_7 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180005174);
        (*pcVar9)();
      }
      uVar7 = 0;
      if (param_7 != 0) {
        uVar7 = uVar5 / param_7;
      }
      uVar11 = uVar5;
      uVar10 = uVar6;
      if (param_11 != 0) {
        puVar2 = (uint *)(param_11 + uVar12 * 8);
        uVar11 = puVar2[1];
        uVar10 = 0;
        if (param_6 != 0) {
          uVar10 = *puVar2 / param_6;
        }
      }
      uVar8 = 0;
      if (param_7 != 0) {
        uVar8 = uVar11 / param_7;
      }
      uVar11 = 0;
      if (param_7 != 0) {
        uVar11 = (puVar1[3] - uVar5) / param_7;
      }
      lVar3 = (ulonglong)(uVar6 * param_8) + (ulonglong)(uVar7 * param_4) + param_2;
      lVar4 = (ulonglong)(uVar10 * param_8) + (ulonglong)(uVar8 * param_5) + param_3;
      uVar6 = 0;
      if (param_6 != 0) {
        uVar6 = (puVar1[2] - *puVar1) / param_6;
      }
      uVar6 = uVar6 * param_8;
      if (param_4 == uVar6 && param_5 == uVar6) {
        thunk_FUN_1800013f0(lVar4,lVar3,uVar6 * uVar11);
      }
      else {
        for (; uVar11 != 0; uVar11 = uVar11 - 1) {
          thunk_FUN_1800013f0(lVar4,lVar3,uVar6);
          lVar3 = lVar3 + (ulonglong)param_4;
          lVar4 = lVar4 + (ulonglong)param_5;
        }
      }
      uVar6 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar6;
    } while (uVar6 < param_9);
  }
  return;
}

