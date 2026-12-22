/*
 * FUN_180140088 at 180140088
 * undefined FUN_180140088(void)
 * Address ranges: 180140088-1801400eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180140088(longlong param_1)

{
  code *extraout_x11;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    if (*(longlong *)(param_1 + 0x20) != 0) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)();
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
    FUN_1801f73e0(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x28),
                  *(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}

