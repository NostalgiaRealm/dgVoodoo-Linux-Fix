/*
 * FUN_1800591b8 at 1800591b8
 * undefined __cdecl FUN_1800591b8(longlong param_1, uint param_2)
 * Address ranges: 1800591b8-1800591eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800591b8(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) =
         *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) &
         ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff << (ulonglong)(param_2 >> 0x12 & 3))
         ^ 0xff);
  }
  return;
}

