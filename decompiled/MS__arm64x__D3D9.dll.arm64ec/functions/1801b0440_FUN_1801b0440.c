/*
 * FUN_1801b0440 at 1801b0440
 * undefined FUN_1801b0440(void)
 * Address ranges: 1801b0440-1801b0483
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b0440(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_1801fbeb8(*(undefined8 *)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  FUN_1801a73e0(param_1 + 0x60,1,1);
  return;
}

