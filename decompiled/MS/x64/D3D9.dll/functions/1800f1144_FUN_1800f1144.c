/*
 * FUN_1800f1144 at 1800f1144
 * undefined __fastcall FUN_1800f1144(longlong param_1, longlong * param_2)
 * Address ranges: 1800f1144-1800f1167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1144(longlong param_1,longlong *param_2)

{
  FUN_1800e840c(*(longlong **)(param_1 + 0x40),(ulonglong)param_2,'\x01');
                    /* WARNING: Could not recover jumptable at 0x0001800f1164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}

