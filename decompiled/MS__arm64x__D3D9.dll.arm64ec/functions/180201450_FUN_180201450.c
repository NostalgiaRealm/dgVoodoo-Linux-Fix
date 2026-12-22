/*
 * FUN_180201450 at 180201450
 * undefined FUN_180201450(void)
 * Address ranges: 180201450-1802014c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201450(longlong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  code *extraout_x11;
  
  lVar1 = param_1 + (param_2 & 0xffffffff) * 8;
  if (param_3 != *(longlong *)(lVar1 + 0x68)) {
    FUN_1801ff978();
    uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar2,param_2 & 0xffffffff,param_3);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(lVar1 + 0x68) = param_3;
  }
  return;
}

