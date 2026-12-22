/*
 * FUN_10091a68 at 10091a68
 * undefined FUN_10091a68(void)
 * Address ranges: 10091a68-10091aaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10091a68(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + param_3 * 4 + 0x220);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_10142218(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

