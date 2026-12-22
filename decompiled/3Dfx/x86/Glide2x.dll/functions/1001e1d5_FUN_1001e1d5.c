/*
 * FUN_1001e1d5 at 1001e1d5
 * undefined __fastcall FUN_1001e1d5(int * param_1)
 * Address ranges: 1001e1d5-1001e1e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001e1d5(int *param_1)

{
  if ((*(byte *)(param_1 + 0xacb) & 2) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001e1e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x150))();
    return;
  }
  return;
}

