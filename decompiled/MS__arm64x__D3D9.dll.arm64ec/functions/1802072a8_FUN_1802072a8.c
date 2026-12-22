/*
 * FUN_1802072a8 at 1802072a8
 * undefined FUN_1802072a8(void)
 * Address ranges: 1802072a8-180207343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1802072a8(longlong param_1,undefined8 param_2)

{
  bool bVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *extraout_x11;
  undefined4 local_30 [2];
  undefined8 local_28;
  
  local_30[0] = 0;
  local_28 = param_2;
  thunk_FUN_18021cdd8(param_1 + 0x28);
  bVar1 = true;
  lVar2 = FUN_180207560(param_1,&local_28);
  if ((lVar2 != 0) && (lVar2 = FUN_180207738(lVar2 + 8,local_30), lVar2 != 0)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar3 = (*extraout_x11)();
    bVar1 = *(ulonglong *)(lVar2 + 0x18) <= uVar3;
  }
  thunk_FUN_18021cdec(param_1 + 0x28);
  return bVar1;
}

