/*
 * FUN_18004a990 at 18004a990
 * undefined __fastcall FUN_18004a990(longlong param_1, undefined8 param_2)
 * Address ranges: 18004a990-18004a9ca
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a990(longlong param_1,undefined8 param_2)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x260))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

