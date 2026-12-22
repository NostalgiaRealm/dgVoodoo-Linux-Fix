/*
 * FUN_180056720 at 180056720
 * undefined __cdecl FUN_180056720(longlong param_1, uint param_2)
 * Address ranges: 180056720-180056753
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056720(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) =
         *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) &
         ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff << (ulonglong)(param_2 >> 0x12 & 3))
         ^ 0xff);
  }
  return;
}

