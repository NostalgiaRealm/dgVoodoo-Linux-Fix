/*
 * FUN_1801f9230 at 1801f9230
 * undefined FUN_1801f9230(void)
 * Address ranges: 1801f9230-1801f92a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f9230(longlong param_1,longlong param_2)

{
  code *extraout_x11;
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  lVar2 = lVar1 + (ulonglong)*(uint *)(param_1 + 0x18) * 0x18c0;
  thunk_FUN_18021cdd8(lVar1 + 0x620);
  if (param_2 == *(longlong *)(lVar2 + 0x708)) {
    *(undefined8 *)(lVar2 + 0x708) = 0;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_2);
  thunk_FUN_18021cdec(lVar1 + 0x620);
  return;
}

