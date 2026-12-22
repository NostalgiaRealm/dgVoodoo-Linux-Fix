/*
 * FUN_1001e56e at 1001e56e
 * undefined __fastcall FUN_1001e56e(int * param_1)
 * Address ranges: 1001e56e-1001e57f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001e56e(int *param_1)

{
  if ((*(byte *)(param_1 + 0xacb) & 2) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001e579. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x150))();
    return;
  }
  return;
}

