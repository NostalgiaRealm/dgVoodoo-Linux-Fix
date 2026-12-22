/*
 * FUN_10091a20 at 10091a20
 * undefined FUN_10091a20(void)
 * Address ranges: 10091a20-10091a67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10091a20(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + param_3 * 4 + 0x208);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_10142218(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

