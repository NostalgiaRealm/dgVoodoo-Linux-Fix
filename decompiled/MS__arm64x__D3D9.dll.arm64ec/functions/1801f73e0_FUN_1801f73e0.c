/*
 * FUN_1801f73e0 at 1801f73e0
 * undefined FUN_1801f73e0(void)
 * Address ranges: 1801f73e0-1801f746b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f73e0(longlong param_1,uint param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  code *extraout_x11;
  
  thunk_FUN_18021cdd8(param_1 + 0x620);
  lVar1 = param_1 + (ulonglong)param_2 * 0x18c0 + 0xa70;
  lVar2 = 0;
  do {
    if (param_3 == *(longlong *)(lVar1 + lVar2 * 8)) {
      *(undefined8 *)(lVar1 + lVar2 * 8) = 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(param_3);
  thunk_FUN_18021cdec(param_1 + 0x620);
  return;
}

