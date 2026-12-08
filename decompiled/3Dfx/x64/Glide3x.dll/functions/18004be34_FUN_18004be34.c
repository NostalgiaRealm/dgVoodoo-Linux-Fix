/*
 * FUN_18004be34 at 18004be34
 * undefined __fastcall FUN_18004be34(longlong param_1, undefined8 param_2)
 * Address ranges: 18004be34-18004be66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004be34(longlong param_1,undefined8 param_2)

{
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004be60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x270))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

