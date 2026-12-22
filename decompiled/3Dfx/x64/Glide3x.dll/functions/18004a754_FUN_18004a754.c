/*
 * FUN_18004a754 at 18004a754
 * undefined __fastcall FUN_18004a754(longlong param_1, undefined8 param_2)
 * Address ranges: 18004a754-18004a786
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a754(longlong param_1,undefined8 param_2)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

