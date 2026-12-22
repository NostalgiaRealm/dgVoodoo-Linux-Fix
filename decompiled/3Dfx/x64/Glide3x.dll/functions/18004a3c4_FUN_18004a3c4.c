/*
 * FUN_18004a3c4 at 18004a3c4
 * undefined __fastcall FUN_18004a3c4(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004a3c4-18004a405
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a3c4(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a3ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

