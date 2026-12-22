/*
 * FUN_10052e70 at 10052e70
 * undefined FUN_10052e70(void)
 * Address ranges: 10052e70-10052eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10052e70(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_100a0fd8;
  }
  else {
    if (uVar1 != 0x100) goto LAB_10052ea4;
    puVar2 = &DAT_100a0fe0;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_10052ea4:
  return param_1 & 0xf0ff | uVar1;
}

