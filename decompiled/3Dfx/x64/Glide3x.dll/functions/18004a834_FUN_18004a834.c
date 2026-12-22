/*
 * FUN_18004a834 at 18004a834
 * undefined __fastcall FUN_18004a834(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004a834-18004a877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a834(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a871. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x238))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

