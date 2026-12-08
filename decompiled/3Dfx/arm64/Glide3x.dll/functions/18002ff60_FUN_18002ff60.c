/*
 * FUN_18002ff60 at 18002ff60
 * ushort __cdecl FUN_18002ff60(ushort param_1, ulonglong param_2)
 * Address ranges: 18002ff60-18002ff9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_18002ff60(ushort param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_180067978;
  }
  else {
    if (uVar1 != 0x100) goto LAB_18002ff8c;
    puVar2 = &DAT_180067980;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_18002ff8c:
  return param_1 & 0xf0ff | uVar1;
}

