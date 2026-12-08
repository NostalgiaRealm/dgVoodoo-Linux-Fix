/*
 * FUN_18004cb28 at 18004cb28
 * undefined __cdecl FUN_18004cb28(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004cb28-18004cb2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004cb28(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004a8a0(param_1);
  FUN_18004a940(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004a8f0(param_1);
  return;
}

