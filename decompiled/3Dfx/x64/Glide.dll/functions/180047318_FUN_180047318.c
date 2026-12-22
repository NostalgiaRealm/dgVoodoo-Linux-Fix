/*
 * FUN_180047318 at 180047318
 * undefined __fastcall FUN_180047318(longlong param_1, longlong param_2)
 * Address ranges: 180047318-180047368
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180047318(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_1800466b4(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_18005cd34((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

