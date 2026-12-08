/*
 * FUN_18005ae64 at 18005ae64
 * undefined __fastcall FUN_18005ae64(longlong param_1, longlong * param_2)
 * Address ranges: 18005ae64-18005ae87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005ae64(longlong param_1,longlong *param_2)

{
  FUN_180045714(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x00018005ae84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

