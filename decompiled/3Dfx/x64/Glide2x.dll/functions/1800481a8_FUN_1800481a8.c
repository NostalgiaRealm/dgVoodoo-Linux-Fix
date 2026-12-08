/*
 * FUN_1800481a8 at 1800481a8
 * undefined __fastcall FUN_1800481a8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800481a8-1800481e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800481a8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800481db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x120))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

