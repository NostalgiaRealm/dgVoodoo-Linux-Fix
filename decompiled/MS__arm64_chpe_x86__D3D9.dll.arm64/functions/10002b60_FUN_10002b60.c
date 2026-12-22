/*
 * FUN_10002b60 at 10002b60
 * undefined FUN_10002b60(void)
 * Address ranges: 10002b60-10002c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10002b60(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = DAT_10195ab8;
  if (DAT_10195ab8 != 0) {
    do {
      piVar1 = (int *)(DAT_10195abc + uVar5 * 4);
      if (*piVar1 == param_1) {
        DAT_10195ab8 = uVar4 - 1;
        uVar4 = DAT_10195ab8;
        if (DAT_10195ab8 - uVar5 != 0) {
          FUN_10156540(piVar1,piVar1 + 1,((ulonglong)(DAT_10195ab8 - uVar5) & 0x3fffffff) << 2);
          uVar4 = DAT_10195ab8;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  if (uVar4 == 0) {
    if (DAT_10195ab0 != 0) {
      (*(code *)PTR_FUN_10191080)(DAT_10195ab0);
      DAT_10195ab0 = 0;
    }
    FUN_100e72b0();
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (DAT_10195acc != 0) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3);
      if (DAT_10195acc != 0) {
        uVar3 = (*pcVar2)();
        (*extraout_w11_00)(uVar3,1);
      }
      DAT_10195acc = 0;
      FUN_10151e80(DAT_10195ad0);
      DAT_10195ad0 = 0;
    }
    if (DAT_10195ab8 == 0) {
      FUN_10156270(DAT_10195abc);
      DAT_10195abc = 0;
      return 1;
    }
  }
  return 0;
}

