/*
 * FUN_180099aa8 at 180099aa8
 * undefined FUN_180099aa8(void)
 * Address ranges: 180099aa8-180099aeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180099aa8(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_1800e6248(*(undefined8 *)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  FUN_180091408(param_1 + 0x60,1,1);
  return;
}

