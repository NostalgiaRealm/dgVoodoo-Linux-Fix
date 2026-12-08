/*
 * FUN_1000f8b4 at 1000f8b4
 * undefined __fastcall FUN_1000f8b4(uint * param_1)
 * Address ranges: 1000f8b4-1000f8f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000f8b4(uint *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    param_1[uVar1 + 0x16] = 0xffffffff;
    param_1[uVar1 + 6] = 0xffffffff;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  param_1[0x27] = 0;
  param_1[0x26] = 1 << ((byte)param_1[2] & 0x1f) | 1 << (param_1[1] & 0x1f) | 1 << (*param_1 & 0x1f)
  ;
  return;
}

