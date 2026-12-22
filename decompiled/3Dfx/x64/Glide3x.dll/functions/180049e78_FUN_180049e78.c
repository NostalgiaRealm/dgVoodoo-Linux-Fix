/*
 * FUN_180049e78 at 180049e78
 * undefined __fastcall FUN_180049e78(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 180049e78-180049ed4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049e78(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x68))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5,param_6);
  FUN_180048570(param_1);
  return;
}

