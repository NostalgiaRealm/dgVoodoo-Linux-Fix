/*
 * FUN_18004a6b4 at 18004a6b4
 * undefined __fastcall FUN_18004a6b4(longlong param_1, longlong param_2)
 * Address ranges: 18004a6b4-18004a6ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004a6b4(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x30)) {
    FUN_1800499dc(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 200))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined1 *)(param_1 + 0x674) = 1;
    *(longlong *)(param_1 + 0x30) = param_2;
    *(undefined8 *)(param_1 + 0x38) = 0;
  }
  return;
}

