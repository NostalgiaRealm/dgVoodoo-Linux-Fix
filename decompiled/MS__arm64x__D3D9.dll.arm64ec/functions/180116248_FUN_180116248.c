/*
 * FUN_180116248 at 180116248
 * undefined FUN_180116248(void)
 * Address ranges: 180116248-1801162a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180116248(longlong param_1)

{
  code *extraout_x11;
  
  if (((*(uint *)(param_1 + 0x24) < *(uint *)(param_1 + 0x28)) && (*(longlong *)(param_1 + 8) != 0))
     && (*(longlong *)(param_1 + 0x60) != 0)) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

