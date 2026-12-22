/*
 * FUN_18004f1dc at 18004f1dc
 * undefined __cdecl FUN_18004f1dc(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004f1dc-18004f237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004f1dc(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

