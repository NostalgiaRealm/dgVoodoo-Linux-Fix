/*
 * FUN_1800e89e0 at 1800e89e0
 * undefined FUN_1800e89e0(void)
 * Address ranges: 1800e89e0-1800e8a1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e89e0(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_1800ecdd8(*(undefined8 *)(param_1 + 0x1b900),param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

