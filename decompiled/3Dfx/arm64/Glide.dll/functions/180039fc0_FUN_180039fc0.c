/*
 * FUN_180039fc0 at 180039fc0
 * ushort __cdecl FUN_180039fc0(ushort param_1, ulonglong param_2)
 * Address ranges: 180039fc0-180039ffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_180039fc0(ushort param_1,ulonglong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_180065b10;
  }
  else {
    if (uVar1 != 0x100) goto LAB_180039fec;
    puVar2 = &DAT_180065b18;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_180039fec:
  return param_1 & 0xf0ff | uVar1;
}

