/*
 * FUN_1800eb640 at 1800eb640
 * undefined FUN_1800eb640(void)
 * Address ranges: 1800eb640-1800eb68f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eb640(longlong param_1,longlong param_2)

{
  if (param_2 != *(longlong *)(param_1 + 0x38)) {
    FUN_1800e8308();
    (**(code **)(**(longlong **)(param_1 + 0x688) + 600))(*(longlong **)(param_1 + 0x688),param_2);
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(longlong *)(param_1 + 0x38) = param_2;
    *(undefined1 *)(param_1 + 0x674) = 1;
  }
  return;
}

