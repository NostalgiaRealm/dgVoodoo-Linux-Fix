/*
 * FUN_100f7310 at 100f7310
 * undefined FUN_100f7310(void)
 * Address ranges: 100f7310-100f733b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100f7310(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + param_2 * 0x1700 + 0x1a0c);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = iVar2 + 4;
  }
  return iVar1;
}

