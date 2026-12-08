/*
 * FUN_18004bdb4 at 18004bdb4
 * undefined __fastcall FUN_18004bdb4(longlong param_1, undefined8 param_2)
 * Address ranges: 18004bdb4-18004bdee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bdb4(longlong param_1,undefined8 param_2)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004bde8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

