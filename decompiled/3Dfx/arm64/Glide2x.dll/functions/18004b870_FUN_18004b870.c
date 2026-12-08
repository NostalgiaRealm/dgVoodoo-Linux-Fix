/*
 * FUN_18004b870 at 18004b870
 * undefined __cdecl FUN_18004b870(longlong param_1, undefined4 param_2, undefined4 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004b870-18004b87b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b870(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x120))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

