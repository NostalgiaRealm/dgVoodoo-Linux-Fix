/*
 * FUN_1400123b0 at 1400123b0
 * undefined __cdecl FUN_1400123b0(longlong param_1)
 * Address ranges: 1400123b0-1400123ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400123b0(longlong param_1)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    uVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 8))();
    *(undefined1 *)(param_1 + 0x20) = 1;
    *(undefined1 *)(param_1 + 0x21) = uVar1;
  }
  return;
}

