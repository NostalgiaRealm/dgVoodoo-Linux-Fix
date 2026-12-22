/*
 * FUN_180131080 at 180131080
 * undefined FUN_180131080(void)
 * Address ranges: 180131080-1801310e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180131080(undefined8 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  code *extraout_x11;
  
  uVar1 = FUN_180130b28();
  FUN_180130c70(param_1,1,uVar1);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar2 = (*extraout_x11)(param_1);
  if (lVar2 != 0) {
    thunk_FUN_18021d468(lVar2,0x20,0,0);
  }
  return;
}

