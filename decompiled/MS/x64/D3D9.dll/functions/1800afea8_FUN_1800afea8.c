/*
 * FUN_1800afea8 at 1800afea8
 * undefined __fastcall FUN_1800afea8(longlong param_1)
 * Address ranges: 1800afea8-1800afed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800afea8(longlong param_1)

{
  FUN_1800179d0(param_1 + -0x98,param_1 + 0x18);
                    /* WARNING: Could not recover jumptable at 0x0001800afecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + -0x40) + 0xa0))();
  return;
}

