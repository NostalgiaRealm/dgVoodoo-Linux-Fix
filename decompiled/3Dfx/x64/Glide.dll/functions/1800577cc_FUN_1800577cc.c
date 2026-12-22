/*
 * FUN_1800577cc at 1800577cc
 * undefined __fastcall FUN_1800577cc(longlong param_1, longlong * param_2)
 * Address ranges: 1800577cc-1800577ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800577cc(longlong param_1,longlong *param_2)

{
  FUN_1800422d4(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x0001800577ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

