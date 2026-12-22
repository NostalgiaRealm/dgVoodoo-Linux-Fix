/*
 * FUN_180055ea0 at 180055ea0
 * undefined __cdecl FUN_180055ea0(longlong param_1, uint param_2)
 * Address ranges: 180055ea0-180055ed3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055ea0(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) =
         *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) &
         ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff << (ulonglong)(param_2 >> 0x12 & 3))
         ^ 0xff);
  }
  return;
}

