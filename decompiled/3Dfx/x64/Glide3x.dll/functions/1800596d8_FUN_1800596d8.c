/*
 * FUN_1800596d8 at 1800596d8
 * undefined __fastcall FUN_1800596d8(longlong param_1, longlong * param_2)
 * Address ranges: 1800596d8-1800596fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800596d8(longlong param_1,longlong *param_2)

{
  FUN_1800441e0(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x0001800596f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

