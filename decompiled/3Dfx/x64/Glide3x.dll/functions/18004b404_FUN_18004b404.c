/*
 * FUN_18004b404 at 18004b404
 * undefined __fastcall FUN_18004b404(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004b404-18004b43f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b404(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004b439. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1a0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

