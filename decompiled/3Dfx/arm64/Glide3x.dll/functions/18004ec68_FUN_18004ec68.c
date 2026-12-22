/*
 * FUN_18004ec68 at 18004ec68
 * undefined __cdecl FUN_18004ec68(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 18004ec68-18004ec6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ec68(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18004c9f8(param_1);
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x198))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  FUN_18004ca48(param_1);
  return;
}

