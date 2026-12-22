/*
 * FUN_10047798 at 10047798
 * undefined FUN_10047798(void)
 * Address ranges: 10047798-100477db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10047798(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_100aa568;
  }
  else {
    if (uVar1 != 0x100) goto LAB_100477cc;
    puVar2 = &DAT_100aa570;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_100477cc:
  return param_1 & 0xf0ff | uVar1;
}

