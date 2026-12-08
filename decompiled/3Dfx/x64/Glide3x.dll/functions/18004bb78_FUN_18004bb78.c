/*
 * FUN_18004bb78 at 18004bb78
 * undefined __fastcall FUN_18004bb78(longlong param_1, undefined8 param_2)
 * Address ranges: 18004bb78-18004bbaa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bb78(longlong param_1,undefined8 param_2)

{
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bba4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x218))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

