/*
 * FUN_1801137e0 at 1801137e0
 * undefined FUN_1801137e0(void)
 * Address ranges: 1801137e0-180113827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801137e0(uint *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = lVar2 + 1;
    param_1[lVar2 + 0x16] = 0xffffffff;
    param_1[lVar2 + 6] = 0xffffffff;
    lVar2 = lVar1;
  } while (lVar1 != 0x10);
  param_1[0x26] =
       1 << (ulonglong)(param_1[2] & 0x1f) | 1 << (ulonglong)(param_1[1] & 0x1f) |
       1 << (ulonglong)(*param_1 & 0x1f);
  param_1[0x27] = 0;
  return;
}

