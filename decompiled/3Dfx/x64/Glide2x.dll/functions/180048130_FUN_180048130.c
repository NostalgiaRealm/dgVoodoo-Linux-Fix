/*
 * FUN_180048130 at 180048130
 * undefined __fastcall FUN_180048130(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180048130-180048169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048130(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048163. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

