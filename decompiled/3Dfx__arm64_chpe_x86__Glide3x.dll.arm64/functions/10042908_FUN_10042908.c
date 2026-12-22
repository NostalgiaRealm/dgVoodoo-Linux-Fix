/*
 * FUN_10042908 at 10042908
 * undefined FUN_10042908(void)
 * Address ranges: 10042908-1004294b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort FUN_10042908(ushort param_1,uint param_2)

{
  ushort uVar1;
  undefined *puVar2;
  
  uVar1 = param_1 & 0xf00;
  if ((param_1 & 0xf00) == 0) {
    puVar2 = &DAT_100a3d58;
  }
  else {
    if (uVar1 != 0x100) goto LAB_1004293c;
    puVar2 = &DAT_100a3d60;
  }
  uVar1 = *(ushort *)(puVar2 + (param_2 >> 8 & 0xff) * 2);
LAB_1004293c:
  return param_1 & 0xf0ff | uVar1;
}

