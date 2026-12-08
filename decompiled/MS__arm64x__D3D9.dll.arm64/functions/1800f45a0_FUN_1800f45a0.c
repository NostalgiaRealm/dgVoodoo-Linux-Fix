/*
 * FUN_1800f45a0 at 1800f45a0
 * undefined FUN_1800f45a0(void)
 * Address ranges: 1800f45a0-1800f45d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f45a0(longlong param_1,uint param_2)

{
  if (param_2 != 0) {
    *(byte *)(*(longlong *)(param_1 + 0x30) + ((ulonglong)param_2 & 0xff)) =
         *(byte *)(*(longlong *)(param_1 + 0x30) + ((ulonglong)param_2 & 0xff)) &
         ((byte)((1 << (ulonglong)(param_2 >> 0x14 & 7)) + 0xff << (ulonglong)(param_2 >> 0x12 & 3))
         ^ 0xff);
  }
  return;
}

