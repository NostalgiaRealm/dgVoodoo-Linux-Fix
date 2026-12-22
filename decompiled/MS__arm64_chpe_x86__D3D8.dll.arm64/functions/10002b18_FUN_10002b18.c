/*
 * FUN_10002b18 at 10002b18
 * undefined FUN_10002b18(void)
 * Address ranges: 10002b18-10002bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10002b18(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (DAT_1015cfd4 == 0) {
    if (DAT_1015cfcc != 0) {
      (*(code *)PTR_FUN_1015407c)(DAT_1015cfcc);
      DAT_1015cfcc = 0;
    }
    FUN_100c2c90();
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (DAT_1015cfe8 != 0) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2);
      if (DAT_1015cfe8 != 0) {
        uVar2 = (*pcVar1)();
        (*extraout_w11_00)(uVar2,1);
      }
      DAT_1015cfe8 = 0;
      FUN_10119ec0(DAT_1015cfec);
      DAT_1015cfec = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

