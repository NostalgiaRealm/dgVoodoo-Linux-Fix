/*
 * FUN_1800481e4 at 1800481e4
 * undefined __fastcall FUN_1800481e4(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800481e4-18004821d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800481e4(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1800473d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x118))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

