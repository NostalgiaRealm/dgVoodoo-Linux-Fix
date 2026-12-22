/*
 * FUN_1801311a8 at 1801311a8
 * undefined FUN_1801311a8(void)
 * Address ranges: 1801311a8-1801311f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801311a8(undefined8 param_1,undefined8 param_2)

{
  undefined8 extraout_x1;
  code *extraout_x11;
  
  if (*(longlong *)(DAT_180246948 + 0x78) != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(extraout_x1);
    return;
  }
  thunk_FUN_18021d5bc(param_2);
  return;
}

