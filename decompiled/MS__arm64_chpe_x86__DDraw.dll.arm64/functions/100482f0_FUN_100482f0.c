/*
 * FUN_100482f0 at 100482f0
 * undefined FUN_100482f0(void)
 * Address ranges: 100482f0-1004838f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100482f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  code *extraout_w11;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
    iVar1 = FUN_1009efb0(param_2,&DAT_100bfab0,0x10);
    if ((iVar1 != 0) && (iVar1 = FUN_1009efb0(param_2,0x100bf930,0x10), iVar1 != 0)) {
      return 0x80004002;
    }
    *param_3 = param_1;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    uVar2 = 0;
  }
  return uVar2;
}

