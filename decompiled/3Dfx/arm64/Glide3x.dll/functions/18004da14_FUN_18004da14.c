/*
 * FUN_18004da14 at 18004da14
 * undefined __cdecl FUN_18004da14(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004da14-18004da67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004da14(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x118))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

