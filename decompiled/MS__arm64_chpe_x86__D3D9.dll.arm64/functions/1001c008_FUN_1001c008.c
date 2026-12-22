/*
 * FUN_1001c008 at 1001c008
 * undefined FUN_1001c008(void)
 * Address ranges: 1001c008-1001c073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c008(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = uVar2 + 1;
    param_1[uVar2 + 0x16] = 0xffffffff;
    param_1[uVar2 + 6] = 0xffffffff;
    uVar2 = uVar1;
  } while (uVar1 < 0x10);
  param_1[0x26] =
       1 << (ulonglong)(param_1[2] & 0x1f) | 1 << (ulonglong)(param_1[1] & 0x1f) |
       1 << (ulonglong)(*param_1 & 0x1f);
  param_1[0x27] = 0;
  return;
}

