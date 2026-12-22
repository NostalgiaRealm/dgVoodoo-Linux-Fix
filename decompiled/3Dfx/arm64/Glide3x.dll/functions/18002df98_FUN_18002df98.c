/*
 * FUN_18002df98 at 18002df98
 * ushort __cdecl FUN_18002df98(ushort param_1, ulonglong param_2)
 * Address ranges: 18002df98-18002dfd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_18002df98(ushort param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_1800668d8;
  }
  else {
    if (uVar1 != 0x100) goto LAB_18002dfc4;
    puVar2 = &DAT_1800668e0;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_18002dfc4:
  return param_1 & 0xf0ff | uVar1;
}

