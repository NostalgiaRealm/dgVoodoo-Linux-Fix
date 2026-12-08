/*
 * FUN_180049000 at 180049000
 * undefined __fastcall FUN_180049000(longlong param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4, undefined8 param_5)
 * Address ranges: 180049000-180049058
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049000(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  FUN_180047738(param_1);
  FUN_180047878(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x180))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  FUN_180047828(param_1);
  return;
}

