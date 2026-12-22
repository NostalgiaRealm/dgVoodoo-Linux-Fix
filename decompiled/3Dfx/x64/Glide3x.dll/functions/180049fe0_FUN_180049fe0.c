/*
 * FUN_180049fe0 at 180049fe0
 * undefined __fastcall FUN_180049fe0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180049fe0-18004a01b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049fe0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a015. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1a0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

