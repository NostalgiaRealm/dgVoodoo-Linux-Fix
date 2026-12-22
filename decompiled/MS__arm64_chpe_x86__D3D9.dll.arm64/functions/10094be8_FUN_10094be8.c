/*
 * FUN_10094be8 at 10094be8
 * undefined FUN_10094be8(void)
 * Address ranges: 10094be8-10094c2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10094be8(undefined8 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x2fc);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_10142218(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

