/*
 * FUN_180050c40 at 180050c40
 * undefined __cdecl FUN_180050c40(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 180050c40-180050c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050c40(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_18004e450(param_1);
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

