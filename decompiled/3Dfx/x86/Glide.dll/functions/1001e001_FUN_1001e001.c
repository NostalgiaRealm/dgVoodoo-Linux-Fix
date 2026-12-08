/*
 * FUN_1001e001 at 1001e001
 * undefined __fastcall FUN_1001e001(int * param_1)
 * Address ranges: 1001e001-1001e012
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001e001(int *param_1)

{
  if ((*(byte *)(param_1 + 0xacb) & 2) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001e00c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x150))();
    return;
  }
  return;
}

