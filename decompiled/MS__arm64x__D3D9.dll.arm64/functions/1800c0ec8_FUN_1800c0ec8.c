/*
 * FUN_1800c0ec8 at 1800c0ec8
 * undefined FUN_1800c0ec8(void)
 * Address ranges: 1800c0ec8-1800c0f23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800c0ec8(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = FUN_180001330(param_1 + 0x28);
  if (*(longlong **)(param_1 + 0x40) == (longlong *)0x0) {
    if (uVar1 == 1) {
      FUN_180001330(*(longlong *)(param_1 + 0x38) + 0x6844);
    }
    uVar2 = (ulonglong)uVar1;
  }
  else {
    uVar2 = (**(code **)(**(longlong **)(param_1 + 0x40) + 8))();
  }
  return uVar2;
}

