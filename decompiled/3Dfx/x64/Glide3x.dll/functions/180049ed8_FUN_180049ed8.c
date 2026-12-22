/*
 * FUN_180049ed8 at 180049ed8
 * undefined __fastcall FUN_180049ed8(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 180049ed8-180049f1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049ed8(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_180048484(param_1);
  FUN_1800485c0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x70))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  FUN_180048570(param_1);
  return;
}

