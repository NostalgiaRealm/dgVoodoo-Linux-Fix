/*
 * FUN_18004bbac at 18004bbac
 * undefined __cdecl FUN_18004bbac(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004bbac-18004bc07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004bbac(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_1800493c8(param_1);
  FUN_180049468(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

