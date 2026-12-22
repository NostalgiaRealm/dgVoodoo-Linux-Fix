/*
 * FUN_180204700 at 180204700
 * undefined FUN_180204700(void)
 * Address ranges: 180204700-18020487b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180204700(longlong param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  undefined4 local_20;
  undefined8 local_1c;
  undefined4 local_14;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  local_1c = 0;
  local_20 = *(undefined4 *)(param_1 + 0x30);
  local_14 = 0;
  uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar2 = (*extraout_x11)(uVar3,&local_20,&DAT_1802326b8,param_1 + 0x10);
  if (-1 < iVar2) {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_00)();
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_01)();
    uVar3 = (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_02)(uVar3,*(undefined8 *)(param_1 + 0x38));
    uVar3 = (*(code *)puVar1)(0x18021e000);
    iVar2 = (*extraout_x11_03)(uVar3,0,0,&DAT_1802326a8,param_1 + 0x18);
    if (-1 < iVar2) {
      lVar4 = thunk_FUN_18021d0a8(0,0,0,0);
      *(longlong *)(param_1 + 0x20) = lVar4;
      if (lVar4 != 0) {
        return 1;
      }
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_04)();
    }
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_05)();
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return 0;
}

