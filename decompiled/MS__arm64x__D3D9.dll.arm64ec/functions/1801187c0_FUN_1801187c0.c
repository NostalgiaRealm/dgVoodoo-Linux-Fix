/*
 * FUN_1801187c0 at 1801187c0
 * undefined FUN_1801187c0(void)
 * Address ranges: 1801187c0-18011884b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801187c0(longlong param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *extraout_x11;
  undefined4 uVar3;
  undefined8 local_40 [2];
  
  thunk_FUN_18021d3b4(local_40);
  lVar1 = thunk_FUN_18021d60c(local_40[0]);
  uVar3 = 0;
  if (lVar1 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    lVar2 = (*extraout_x11)(param_1 + -0x48);
    if (lVar1 == lVar2) {
      *(undefined8 *)(param_1 + -0x20) = param_2;
      uVar3 = 1;
    }
  }
  *param_3 = uVar3;
  return 0;
}

