/*
 * FUN_18004a5fc at 18004a5fc
 * undefined __fastcall FUN_18004a5fc(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 18004a5fc-18004a63d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a5fc(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004a637. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f8))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

