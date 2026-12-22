/*
 * FUN_1005d108 at 1005d108
 * undefined FUN_1005d108(void)
 * Address ranges: 1005d108-1005d19f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005d108(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  code *extraout_w11;
  ulonglong extraout_x13;
  int local_230 [2];
  undefined8 local_228;
  undefined1 auStack_220 [528];
  
  FUN_10009b88(auStack_220);
  local_228 = 0x28745474544;
  FUN_1008d9a0(auStack_220,extraout_x13 & 0xffffffff,0x20c);
  local_230[0] = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar1 = (*extraout_w11)(param_2,0x214,&local_228,local_230);
  return iVar1 == 0 && local_230[0] == 0x214;
}

