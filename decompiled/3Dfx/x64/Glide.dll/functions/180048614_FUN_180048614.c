/*
 * FUN_180048614 at 180048614
 * undefined __fastcall FUN_180048614(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180048614-18004864d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048614(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180047878(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048647. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

