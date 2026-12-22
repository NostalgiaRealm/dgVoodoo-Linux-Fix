/*
 * FUN_180191950 at 180191950
 * undefined FUN_180191950(void)
 * Address ranges: 180191950-1801919eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180191950(longlong param_1)

{
  undefined *puVar1;
  code *extraout_x11;
  longlong lVar2;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x1d308 + lVar2 * 8) != 0) {
      FUN_1801f7330(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
      *(undefined8 *)(param_1 + 0x1d308 + lVar2 * 8) = 0;
    }
    if (*(longlong *)(param_1 + 0x1d108 + lVar2 * 8) != 0) {
      (*(code *)puVar1)();
      (*extraout_x11)();
      *(undefined8 *)(param_1 + 0x1d108 + lVar2 * 8) = 0;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x40);
  return;
}

