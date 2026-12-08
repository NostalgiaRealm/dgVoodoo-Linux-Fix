/*
 * FUN_18003c040 at 18003c040
 * ushort __cdecl FUN_18003c040(ushort param_1, ulonglong param_2)
 * Address ranges: 18003c040-18003c07b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_18003c040(ushort param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_180065bc0;
  }
  else {
    if (uVar1 != 0x100) goto LAB_18003c06c;
    puVar2 = &DAT_180065bc8;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_18003c06c:
  return param_1 & 0xf0ff | uVar1;
}

