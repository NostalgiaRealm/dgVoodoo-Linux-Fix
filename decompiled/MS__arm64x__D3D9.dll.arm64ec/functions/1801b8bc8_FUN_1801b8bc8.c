/*
 * FUN_1801b8bc8 at 1801b8bc8
 * undefined FUN_1801b8bc8(void)
 * Address ranges: 1801b8bc8-1801b8c17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801b8bc8(longlong param_1,longlong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(uint *)(param_1 + 0x10100) != 0) {
    do {
      if (param_2 == **(longlong **)(uVar2 * 0x30 + *(longlong *)(param_1 + 0x100f8))) {
        return uVar2 * 0x30 + *(longlong *)(param_1 + 0x100f8);
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x10100));
  }
  return 0;
}

