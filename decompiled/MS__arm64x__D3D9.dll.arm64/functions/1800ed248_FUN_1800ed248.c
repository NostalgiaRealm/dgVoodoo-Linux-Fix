/*
 * FUN_1800ed248 at 1800ed248
 * undefined FUN_1800ed248(void)
 * Address ranges: 1800ed248-1800ed287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800ed248(longlong param_1,longlong *param_2)

{
  if (param_2 != (longlong *)0x0) {
    FUN_1800f17a0(*(undefined8 *)(param_1 + 0x1b900),param_2,1);
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return;
}

