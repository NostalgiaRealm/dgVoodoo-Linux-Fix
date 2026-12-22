/*
 * FUN_100029e0 at 100029e0
 * undefined FUN_100029e0(void)
 * Address ranges: 100029e0-10002b17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100029e0(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = DAT_1015cfd4;
  if (DAT_1015cfd4 != 0) {
    do {
      piVar1 = (int *)(DAT_1015cfd8 + uVar5 * 4);
      if (*piVar1 == param_1) {
        DAT_1015cfd4 = uVar4 - 1;
        uVar4 = DAT_1015cfd4;
        if (DAT_1015cfd4 - uVar5 != 0) {
          FUN_1011ec30(piVar1,piVar1 + 1,((ulonglong)(DAT_1015cfd4 - uVar5) & 0x3fffffff) << 2);
          uVar4 = DAT_1015cfd4;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  if (uVar4 == 0) {
    if (DAT_1015cfcc != 0) {
      (*(code *)PTR_FUN_1015407c)(DAT_1015cfcc);
      DAT_1015cfcc = 0;
    }
    FUN_100c2c90();
    pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (DAT_1015cfe8 != 0) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3);
      if (DAT_1015cfe8 != 0) {
        uVar3 = (*pcVar2)();
        (*extraout_w11_00)(uVar3,1);
      }
      DAT_1015cfe8 = 0;
      FUN_10119ec0(DAT_1015cfec);
      DAT_1015cfec = 0;
    }
    if (DAT_1015cfd4 == 0) {
      FUN_1011e2b0(DAT_1015cfd8);
      DAT_1015cfd8 = 0;
      return 1;
    }
  }
  return 0;
}

