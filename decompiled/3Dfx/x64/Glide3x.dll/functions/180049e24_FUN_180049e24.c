/*
 * FUN_180049e24 at 180049e24
 * undefined __fastcall FUN_180049e24(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * Address ranges: 180049e24-180049e75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049e24(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x60))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180048570(param_1);
  return;
}

