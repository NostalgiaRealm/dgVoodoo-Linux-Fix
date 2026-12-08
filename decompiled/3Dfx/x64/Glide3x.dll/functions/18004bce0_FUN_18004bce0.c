/*
 * FUN_18004bce0 at 18004bce0
 * undefined __fastcall FUN_18004bce0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004bce0-18004bd23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bce0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bd1d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x248))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

