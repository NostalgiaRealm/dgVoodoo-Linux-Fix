/*
 * FUN_180049d9c at 180049d9c
 * undefined __fastcall FUN_180049d9c(longlong param_1, undefined8 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 180049d9c-180049e21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049d9c(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,undefined4 param_6,undefined8 param_7)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x178))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6,param_7);
  FUN_180048570(param_1);
  return;
}

