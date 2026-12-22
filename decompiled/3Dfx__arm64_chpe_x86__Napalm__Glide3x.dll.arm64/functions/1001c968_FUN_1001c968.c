/*
 * FUN_1001c968 at 1001c968
 * undefined FUN_1001c968(void)
 * Address ranges: 1001c968-1001c9db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c968(int param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  
  uVar1 = (ulonglong)(*(uint *)(param_1 + 0x1bc) < param_3);
  if (*(uint *)(param_1 + 0x1b8) < param_2 || *(uint *)(param_1 + 0x1bc) < param_3) {
    auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                       (param_1,*(uint *)(param_1 + 0x1b8) < param_2,uVar1);
    (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff,uVar1 & 0xffffffff);
  }
  return;
}

