/*
 * FUN_18004a660 at 18004a660
 * undefined __fastcall FUN_18004a660(longlong param_1, longlong param_2)
 * Address ranges: 18004a660-18004a6b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a660(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x28)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xe8))();
    *(longlong *)(param_1 + 0x28) = param_2;
    FUN_1800610d4((undefined1 *)(param_1 + 0x168),0,0x100);
  }
  return;
}

