/*
 * FUN_180049c14 at 180049c14
 * undefined __fastcall FUN_180049c14(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180049c14-180049c65
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049c14(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x88))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_180048570(param_1);
  return;
}

