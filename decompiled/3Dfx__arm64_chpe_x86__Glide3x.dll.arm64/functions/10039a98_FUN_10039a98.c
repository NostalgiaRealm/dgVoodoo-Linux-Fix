/*
 * FUN_10039a98 at 10039a98
 * undefined FUN_10039a98(void)
 * Address ranges: 10039a98-10039adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10039a98(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_10099d58;
  }
  else {
    if (uVar1 != 0x100) goto LAB_10039ad0;
    puVar2 = &DAT_10099d60;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_10039ad0:
  return param_1 & 0xf0ff | uVar1;
}

