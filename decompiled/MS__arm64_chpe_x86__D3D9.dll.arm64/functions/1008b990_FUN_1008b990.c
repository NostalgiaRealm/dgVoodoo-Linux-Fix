/*
 * FUN_1008b990 at 1008b990
 * undefined FUN_1008b990(void)
 * Address ranges: 1008b990-1008b9d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1008b990(undefined8 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + 0x2fc);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_10121970(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

