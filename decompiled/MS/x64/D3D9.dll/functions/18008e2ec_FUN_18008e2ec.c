/*
 * FUN_18008e2ec at 18008e2ec
 * undefined __fastcall FUN_18008e2ec(longlong param_1, longlong * param_2, longlong * param_3)
 * Address ranges: 18008e2ec-18008e33d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008e2ec(longlong param_1,longlong *param_2,longlong *param_3)

{
  FUN_18008e288(param_1,1,1);
  *(longlong **)(param_1 + 0x18) = param_2;
  **(undefined8 **)(param_1 + 0x30) = param_3;
  (**(code **)(*param_3 + 8))(param_3);
                    /* WARNING: Could not recover jumptable at 0x00018008e33a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))(param_2);
  return;
}

