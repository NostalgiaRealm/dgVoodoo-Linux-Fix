/*
 * FUN_10077d38 at 10077d38
 * undefined FUN_10077d38(void)
 * Address ranges: 10077d38-10077d7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10077d38(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_2 + param_3 * 4 + 0x1f8);
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    iVar1 = FUN_1010a3b8(param_2,4,1);
    *piVar2 = iVar1;
  }
  return iVar1;
}

