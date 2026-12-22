/*
 * FUN_10077d80 at 10077d80
 * undefined FUN_10077d80(void)
 * Address ranges: 10077d80-10077dc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10077d80(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + param_3 * 4 + 0x210);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_1010a3b8(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

