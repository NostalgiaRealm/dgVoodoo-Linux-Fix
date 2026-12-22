/*
 * FUN_10016200 at 10016200
 * undefined FUN_10016200(void)
 * Address ranges: 10016200-10016217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10016200(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xe0) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

