/*
 * FUN_180200ad0 at 180200ad0
 * undefined FUN_180200ad0(void)
 * Address ranges: 180200ad0-180200b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180200ad0(longlong param_1,longlong param_2)

{
  code *extraout_x11;
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = lVar1 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
  thunk_FUN_1802239d8(lVar1 + 0x620);
  if (param_2 == *(longlong *)(lVar2 + 0x708)) {
    *(undefined8 *)(lVar2 + 0x708) = 0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  (*extraout_x11)(param_2);
  thunk_FUN_1802239ec(lVar1 + 0x620);
  return;
}

