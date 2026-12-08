/*
 * FUN_180058d00 at 180058d00
 * undefined __fastcall FUN_180058d00(longlong param_1, longlong * param_2)
 * Address ranges: 180058d00-180058d23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058d00(longlong param_1,longlong *param_2)

{
  FUN_1800435b0(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x000180058d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

