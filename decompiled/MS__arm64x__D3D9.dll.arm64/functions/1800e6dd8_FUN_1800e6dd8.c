/*
 * FUN_1800e6dd8 at 1800e6dd8
 * undefined FUN_1800e6dd8(void)
 * Address ranges: 1800e6dd8-1800e6e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6dd8(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x38)) {
    FUN_1800e3e90();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 600))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x674) = 1;
  }
  return;
}

