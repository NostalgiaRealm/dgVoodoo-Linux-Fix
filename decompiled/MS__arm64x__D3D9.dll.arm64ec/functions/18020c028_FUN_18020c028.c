/*
 * FUN_18020c028 at 18020c028
 * undefined FUN_18020c028(void)
 * Address ranges: 18020c028-18020c05b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020c028(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) =
         *(byte *)(((ulonglong)param_2 & 0xff) + *(longlong *)(param_1 + 0x30)) &
         ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff << (ulonglong)(param_2 >> 0x12 & 3))
         ^ 0xff);
  }
  return;
}

