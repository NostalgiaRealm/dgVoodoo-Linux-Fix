/*
 * FUN_10002c98 at 10002c98
 * undefined FUN_10002c98(void)
 * Address ranges: 10002c98-10002d5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10002c98(void)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (DAT_10195ab8 == 0) {
    if (DAT_10195ab0 != 0) {
      (*(code *)PTR_FUN_10191080)(DAT_10195ab0);
      DAT_10195ab0 = 0;
    }
    FUN_100e72b0();
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (DAT_10195acc != 0) {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar2);
      if (DAT_10195acc != 0) {
        uVar2 = (*pcVar1)();
        (*extraout_w11_00)(uVar2,1);
      }
      DAT_10195acc = 0;
      FUN_10151e80(DAT_10195ad0);
      DAT_10195ad0 = 0;
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

