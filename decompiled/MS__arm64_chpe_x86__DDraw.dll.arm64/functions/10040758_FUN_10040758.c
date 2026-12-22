/*
 * FUN_10040758 at 10040758
 * undefined FUN_10040758(void)
 * Address ranges: 10040758-10040803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10040758(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *extraout_w11;
  undefined1 auStack_40 [16];
  undefined4 local_30;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x80070057;
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(param_1 + 0x120);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,auStack_40,*puVar3);
    uVar2 = 0;
    *param_2 = local_30;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

