/*
 * FUN_180132818 at 180132818
 * undefined FUN_180132818(void)
 * Address ranges: 180132818-180132857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180132818(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  code *extraout_x11;
  
  lVar2 = *(longlong *)(param_1 + 8);
  uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar1,*(undefined4 *)(lVar2 + 0x94),*(undefined4 *)(lVar2 + 0x98),1);
  return;
}

