/*
 * FUN_180049378 at 180049378
 * undefined __fastcall FUN_180049378(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 180049378-1800493b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049378(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800493ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x120))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

