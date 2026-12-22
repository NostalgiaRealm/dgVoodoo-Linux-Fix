/*
 * FUN_10077d00 at 10077d00
 * undefined FUN_10077d00(void)
 * Address ranges: 10077d00-10077d33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10077d00(undefined8 param_1,byte param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)param_2;
  uVar1 = 0;
  iVar2 = 4;
  do {
    uVar1 = 1 << (ulonglong)(uVar3 & 3) & 0xffU | uVar1;
    uVar3 = uVar3 >> 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return uVar1;
}

