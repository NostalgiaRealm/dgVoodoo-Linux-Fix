/*
 * FUN_1007ae60 at 1007ae60
 * undefined FUN_1007ae60(void)
 * Address ranges: 1007ae60-1007af17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ae60(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_100a50a0;
  param_1[0xe] = &PTR_FUN_100a5088;
  FUN_1007c500(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_1007c790(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_100a50c0;
  *param_1 = &PTR_FUN_100a50f0;
  return;
}

