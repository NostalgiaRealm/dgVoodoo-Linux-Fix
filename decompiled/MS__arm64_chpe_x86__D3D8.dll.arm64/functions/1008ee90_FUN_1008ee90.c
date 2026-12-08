/*
 * FUN_1008ee90 at 1008ee90
 * undefined FUN_1008ee90(void)
 * Address ranges: 1008ee90-1008eea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1008ee90(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xe0) >> (ulonglong)(param_2 & 0x1f);
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  return uVar1;
}

