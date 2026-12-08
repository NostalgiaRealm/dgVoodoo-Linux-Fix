/*
 * FUN_18012f178 at 18012f178
 * undefined FUN_18012f178(void)
 * Address ranges: 18012f178-18012f1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18012f178(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  code *extraout_x11;
  
  uVar1 = FUN_18012ec20();
  FUN_18012ed68(param_1,1,uVar1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  lVar2 = (*extraout_x11)(param_1);
  if (lVar2 != 0) {
    thunk_FUN_180224068(lVar2,0x20,0,0);
  }
  return;
}

