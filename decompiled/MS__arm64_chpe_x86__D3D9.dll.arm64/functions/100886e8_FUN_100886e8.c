/*
 * FUN_100886e8 at 100886e8
 * undefined FUN_100886e8(void)
 * Address ranges: 100886e8-1008871b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100886e8(undefined8 param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = (uint)param_2;
  uVar1 = 0;
  iVar3 = 4;
  do {
    uVar1 = 1 << (ulonglong)(uVar2 & 3) & 0xffU | uVar1;
    uVar2 = uVar2 >> 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return uVar1;
}

