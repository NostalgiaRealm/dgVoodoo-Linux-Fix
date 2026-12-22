/*
 * FUN_180039740 at 180039740
 * ushort __cdecl FUN_180039740(ushort param_1, ulonglong param_2)
 * Address ranges: 180039740-18003977b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_180039740(ushort param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_180064b10;
  }
  else {
    if (uVar1 != 0x100) goto LAB_18003976c;
    puVar2 = &DAT_180064b18;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_18003976c:
  return param_1 & 0xf0ff | uVar1;
}

