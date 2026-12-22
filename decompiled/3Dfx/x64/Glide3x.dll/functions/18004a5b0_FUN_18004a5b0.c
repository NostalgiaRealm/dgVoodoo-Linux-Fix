/*
 * FUN_18004a5b0 at 18004a5b0
 * undefined __fastcall FUN_18004a5b0(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 18004a5b0-18004a5fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a5b0(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a5f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

