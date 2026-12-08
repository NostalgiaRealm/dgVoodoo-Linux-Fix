/*
 * FUN_18004b738 at 18004b738
 * undefined __cdecl FUN_18004b738(longlong param_1, longlong param_2)
 * Address ranges: 18004b738-18004b787
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b738(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x30)) {
    FUN_18004a940(param_1);
    (**(code **)(**(longlong **)(param_1 + 0x688) + 200))(*(longlong **)(param_1 + 0x688),param_2);
    *(longlong *)(param_1 + 0x30) = param_2;
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x674) = 1;
  }
  return;
}

