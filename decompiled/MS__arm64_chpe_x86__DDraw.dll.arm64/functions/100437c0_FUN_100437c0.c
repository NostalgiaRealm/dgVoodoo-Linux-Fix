/*
 * FUN_100437c0 at 100437c0
 * undefined FUN_100437c0(void)
 * Address ranges: 100437c0-10043893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100437c0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_w8;
  code *extraout_w11;
  undefined4 uVar4;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar4 = 0x80070057;
  if ((((param_2 & 0xfffffff8) == 0) && (param_2 != 0)) &&
     (uVar4 = 0x80004001, (param_2 >> 1 & 1) == 0)) {
    uVar4 = 0;
    puVar3 = &DAT_100cd150 + *(int *)(param_1 + 0x11c) * 0x8c;
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,*extraout_w8,puVar3[0x5f],puVar3[0x60]);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar4;
}

