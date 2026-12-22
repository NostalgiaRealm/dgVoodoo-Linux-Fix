/*
 * FUN_180107990 at 180107990
 * undefined FUN_180107990(void)
 * Address ranges: 180107990-180107a73;180107a78-180107a9f;180107abc-180107adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180107990(undefined8 param_1,longlong param_2,longlong param_3,int param_4,int param_5,
                  uint param_6,uint param_7,int param_8,uint param_9,longlong param_10,
                  longlong param_11)

{
  uint *puVar1;
  uint *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar13 = 0;
  if (param_9 != 0) {
    do {
      puVar1 = (uint *)(param_10 + uVar13 * 0x10);
      if (param_6 == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x1801079e4);
        (*pcVar10)();
      }
      uVar7 = 0;
      if (param_6 != 0) {
        uVar7 = *puVar1 / param_6;
      }
      uVar5 = puVar1[1];
      if (param_7 == 0) {
                    /* WARNING: Does not return */
        pcVar10 = (code *)SoftwareBreakpoint(0xf004,0x1801079f4);
        (*pcVar10)();
      }
      uVar8 = 0;
      if (param_7 != 0) {
        uVar8 = uVar5 / param_7;
      }
      uVar12 = uVar5;
      uVar11 = uVar7;
      if (param_11 != 0) {
        puVar2 = (uint *)(param_11 + uVar13 * 8);
        uVar12 = puVar2[1];
        uVar11 = 0;
        if (param_6 != 0) {
          uVar11 = *puVar2 / param_6;
        }
      }
      uVar9 = 0;
      if (param_7 != 0) {
        uVar9 = uVar12 / param_7;
      }
      uVar12 = 0;
      if (param_7 != 0) {
        uVar12 = (puVar1[3] - uVar5) / param_7;
      }
      lVar3 = (ulonglong)(uVar7 * param_8) + (ulonglong)(uVar8 * param_4) + param_2;
      lVar4 = (ulonglong)(uVar11 * param_8) + (ulonglong)(uVar9 * param_5) + param_3;
      uVar7 = 0;
      if (param_6 != 0) {
        uVar7 = (puVar1[2] - *puVar1) / param_6;
      }
      iVar6 = uVar7 * param_8;
      if (param_4 == iVar6 && param_5 == iVar6) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar4,lVar3,iVar6 * uVar12);
      }
      if (uVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(lVar4,lVar3,iVar6);
      }
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
    } while (uVar7 < param_9);
  }
  return;
}

