/*
 * FUN_1001dc78 at 1001dc78
 * undefined __fastcall FUN_1001dc78(int * param_1)
 * Address ranges: 1001dc78-1001dc89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001dc78(int *param_1)

{
  if ((*(byte *)(param_1 + 0xacb) & 2) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1001dc83. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x150))();
    return;
  }
  return;
}

