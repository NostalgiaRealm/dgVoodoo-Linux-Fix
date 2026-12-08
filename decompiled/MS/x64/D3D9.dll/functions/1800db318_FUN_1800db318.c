/*
 * FUN_1800db318 at 1800db318
 * undefined __fastcall FUN_1800db318(longlong param_1, longlong param_2)
 * Address ranges: 1800db318-1800db362
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800db318(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0xd78) != 0) {
    FUN_1800dbf78(param_1,*(uint *)(param_2 + 0x10),*(longlong **)(param_2 + 0xd80));
    (**(code **)(**(longlong **)(param_2 + 0xd78) + 0x10))();
    *(undefined8 *)(param_2 + 0xd80) = 0;
    *(undefined8 *)(param_2 + 0xd78) = 0;
  }
  return;
}

