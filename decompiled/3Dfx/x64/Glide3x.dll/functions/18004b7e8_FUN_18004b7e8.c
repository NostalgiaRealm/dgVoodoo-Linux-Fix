/*
 * FUN_18004b7e8 at 18004b7e8
 * undefined __fastcall FUN_18004b7e8(longlong param_1, undefined4 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18004b7e8-18004b829
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b7e8(longlong param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004b823. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1c8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

