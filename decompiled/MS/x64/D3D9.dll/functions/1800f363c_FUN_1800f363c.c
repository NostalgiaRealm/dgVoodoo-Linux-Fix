/*
 * FUN_1800f363c at 1800f363c
 * undefined __fastcall FUN_1800f363c(longlong param_1, longlong * param_2)
 * Address ranges: 1800f363c-1800f365f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f363c(longlong param_1,longlong *param_2)

{
  FUN_1800ea7e0(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x0001800f365c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

