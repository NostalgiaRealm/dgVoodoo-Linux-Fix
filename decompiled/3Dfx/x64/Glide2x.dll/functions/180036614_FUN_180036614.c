/*
 * FUN_180036614 at 180036614
 * ushort __fastcall FUN_180036614(ushort param_1, ushort param_2)
 * Address ranges: 180036614-18003666b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_180036614(ushort param_1,ushort param_2)

{
  ushort uVar1;
  
  if ((param_1 & 0xf00) == 0) {
    uVar1 = *(ushort *)(&DAT_180062b40 + (ulonglong)(param_2 >> 8) * 2);
  }
  else if ((param_1 & 0xf00) == 0x100) {
    uVar1 = *(ushort *)(&DAT_180062b48 + (ulonglong)(param_2 >> 8) * 2);
  }
  else {
    uVar1 = param_1 & 0xf00;
  }
  return param_1 & 0xf0ff | uVar1;
}

