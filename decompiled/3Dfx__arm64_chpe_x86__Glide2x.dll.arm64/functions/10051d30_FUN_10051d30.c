/*
 * FUN_10051d30 at 10051d30
 * undefined FUN_10051d30(void)
 * Address ranges: 10051d30-10051d73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10051d30(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_1009ffa8;
  }
  else {
    if (uVar1 != 0x100) goto LAB_10051d64;
    puVar2 = &DAT_1009ffb0;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_10051d64:
  return param_1 & 0xf0ff | uVar1;
}

