/*
 * FUN_18004bc1c at 18004bc1c
 * undefined __fastcall FUN_18004bc1c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18004bc1c-18004bc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bc1c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bc51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x230))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

