/*
 * FUN_180057318 at 180057318
 * undefined __fastcall FUN_180057318(longlong param_1, longlong * param_2)
 * Address ranges: 180057318-18005733b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180057318(longlong param_1,longlong *param_2)

{
  FUN_180041e20(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x000180057338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

