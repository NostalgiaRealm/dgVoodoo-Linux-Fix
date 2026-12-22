/*
 * FUN_1800f86e0 at 1800f86e0
 * undefined __fastcall FUN_1800f86e0(uint * param_1)
 * Address ranges: 1800f86e0-1800f871b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f86e0(uint *param_1)

{
  ushort in_FPUControlWord;
  
  *param_1 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    *param_1 = (uint)in_FPUControlWord;
  }
  return;
}

