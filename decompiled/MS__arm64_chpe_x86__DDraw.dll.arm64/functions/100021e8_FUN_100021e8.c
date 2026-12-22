/*
 * FUN_100021e8 at 100021e8
 * undefined FUN_100021e8(void)
 * Address ranges: 100021e8-10002273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100021e8(void)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (DAT_100cd0cc != 0) {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2);
    if (DAT_100cd0cc != 0) {
      uVar2 = (*pcVar1)();
      (*extraout_w11_00)(uVar2,1);
    }
    DAT_100cd0cc = 0;
    FUN_1009a610(DAT_100cd0c0);
    DAT_100cd0c0 = 0;
  }
  return;
}

