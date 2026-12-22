/*
 * FUN_10064350 at 10064350
 * undefined FUN_10064350(void)
 * Address ranges: 10064350-100643af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10064350(int param_1,int param_2)

{
  code *extraout_w11;
  
  if (param_2 != 0) {
    FUN_10060228(*(undefined4 *)(param_1 + 0x176c0),param_2,1);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
  }
  return;
}

