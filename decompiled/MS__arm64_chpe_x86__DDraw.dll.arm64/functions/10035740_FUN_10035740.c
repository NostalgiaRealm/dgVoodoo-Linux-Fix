/*
 * FUN_10035740 at 10035740
 * undefined FUN_10035740(void)
 * Address ranges: 10035740-1003579b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035740(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  if (DAT_100c291c != 0) {
    puVar2 = (undefined4 *)(param_1 + -4);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                      (DAT_100c291c,param_2,DAT_100be0c0 + 0x54c);
    (*extraout_w11)(uVar1,*puVar2);
  }
  return;
}

