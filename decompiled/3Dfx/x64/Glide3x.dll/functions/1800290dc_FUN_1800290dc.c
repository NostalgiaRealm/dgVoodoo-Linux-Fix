/*
 * FUN_1800290dc at 1800290dc
 * ushort __fastcall FUN_1800290dc(ushort param_1, ushort param_2)
 * Address ranges: 1800290dc-180029133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_1800290dc(ushort param_1,ushort param_2)

{
  ushort uVar1;
  
  if ((param_1 & 0xf00) == 0) {
    uVar1 = *(ushort *)(&DAT_180063968 + (ulonglong)(param_2 >> 8) * 2);
  }
  else if ((param_1 & 0xf00) == 0x100) {
    uVar1 = *(ushort *)(&DAT_180063970 + (ulonglong)(param_2 >> 8) * 2);
  }
  else {
    uVar1 = param_1 & 0xf00;
  }
  return param_1 & 0xf0ff | uVar1;
}

