/*
 * FUN_180049300 at 180049300
 * undefined __fastcall FUN_180049300(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180049300-180049339
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049300(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180049333. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x110))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

