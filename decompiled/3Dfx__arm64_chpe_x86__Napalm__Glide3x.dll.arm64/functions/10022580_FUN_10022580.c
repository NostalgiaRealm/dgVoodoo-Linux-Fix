/*
 * FUN_10022580 at 10022580
 * undefined FUN_10022580(void)
 * Address ranges: 10022580-100225d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10022580(int param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_1004bb20(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x11c0);
  if ((uVar1 & 1) == 0) {
    FUN_1004ba78(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x11c0);
  }
  return;
}

