/*
 * FUN_18009b520 at 18009b520
 * undefined FUN_18009b520(void)
 * Address ranges: 18009b520-18009b563
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009b520(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_1800e1eb8(*(undefined8 *)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  FUN_180092eb8(param_1 + 0x60,1,1);
  return;
}

