/*
 * FUN_18004a608 at 18004a608
 * undefined __fastcall FUN_18004a608(longlong param_1, longlong param_2)
 * Address ranges: 18004a608-18004a65c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a608(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x20)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 0xf0))();
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x20) = param_2;
    FUN_1800610d4((undefined1 *)(param_1 + 0x68),0,0x100);
  }
  return;
}

