/*
 * FUN_1801d59a0 at 1801d59a0
 * undefined FUN_1801d59a0(void)
 * Address ranges: 1801d59a0-1801d5a1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801d59a0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  code *extraout_x11;
  
  if (*(longlong *)(param_2 + 8) != 0) {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,1);
  }
  FUN_18021c0c0(*(undefined8 *)(param_2 + 0x868));
  FUN_18021c0c0(*(undefined8 *)(param_2 + 0x870),0);
  FUN_18021c0c0(*(undefined8 *)(param_2 + 0x10),0x4aa4);
  if (*(longlong *)(param_2 + 0x878) != 0) {
    thunk_FUN_18021ce28(*(longlong *)(param_2 + 0x878),0,0x8000);
  }
  return;
}

