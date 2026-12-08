/*
 * FUN_1800484fc at 1800484fc
 * undefined __fastcall FUN_1800484fc(longlong param_1, longlong param_2)
 * Address ranges: 1800484fc-18004854c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800484fc(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_180047878(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_18005f964((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

