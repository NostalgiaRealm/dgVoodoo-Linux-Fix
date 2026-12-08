/*
 * FUN_1000e0cb at 1000e0cb
 * undefined __fastcall FUN_1000e0cb(int * param_1)
 * Address ranges: 1000e0cb-1000e0dc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000e0cb(int *param_1)

{
  if ((*(byte *)(param_1 + 0xaf3) & 2) != 0) {
                    /* WARNING: Could not recover jumptable at 0x1000e0d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x170))();
    return;
  }
  return;
}

