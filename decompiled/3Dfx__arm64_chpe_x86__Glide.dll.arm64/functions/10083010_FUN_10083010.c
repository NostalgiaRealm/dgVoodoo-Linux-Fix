/*
 * FUN_10083010 at 10083010
 * undefined FUN_10083010(void)
 * Address ranges: 10083010-100830c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083010(undefined4 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *param_1 = &PTR_FUN_1009f53c;
  param_1[0xe] = &PTR_FUN_1009f524;
  FUN_1005ff98(param_1[0x11],param_1,0,1);
  if (param_1[0x10] != 0) {
    FUN_10060228(param_1[0x11],param_1[0x10],1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  param_1[0xe] = &PTR_FUN_1009f088;
  *param_1 = &PTR_FUN_1009f0b8;
  return;
}

