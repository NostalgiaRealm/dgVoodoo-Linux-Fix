/*
 * FUN_1800a332c at 1800a332c
 * undefined __fastcall FUN_1800a332c(longlong param_1)
 * Address ranges: 1800a332c-1800a336d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a332c(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_1800e0b8c(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  FUN_18009b268(param_1 + 0x60,1,1);
  return;
}

