/*
 * FUN_1800a1e50 at 1800a1e50
 * undefined __fastcall FUN_1800a1e50(longlong param_1)
 * Address ranges: 1800a1e50-1800a1e91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a1e50(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x130) != 0) {
    FUN_1800de968(*(longlong **)(param_1 + 0x50),*(longlong *)(param_1 + 0x130),0);
    *(undefined8 *)(param_1 + 0x138) = 0;
  }
  FUN_180099fe0(param_1 + 0x60,1,1);
  return;
}

