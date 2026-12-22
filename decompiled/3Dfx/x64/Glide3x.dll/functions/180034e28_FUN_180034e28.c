/*
 * FUN_180034e28 at 180034e28
 * longlong __fastcall FUN_180034e28(longlong param_1, ulonglong param_2)
 * Address ranges: 180034e28-180034e45
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180034e28(longlong param_1,ulonglong param_2)

{
  if (*(int *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18) != -1) {
    return (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x90) + (param_2 & 0xffffffff) * 0x18) +
           *(longlong *)(param_1 + 0x70);
  }
  return 0;
}

