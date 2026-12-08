/*
 * FUN_10060ce0 at 10060ce0
 * undefined FUN_10060ce0(void)
 * Address ranges: 10060ce0-10060d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10060ce0(int param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_2 != *(int *)(param_1 + 0x20)) {
    FUN_1005f6c8(param_1);
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,param_2);
    *(int *)(param_1 + 0x20) = param_2;
  }
  return;
}

