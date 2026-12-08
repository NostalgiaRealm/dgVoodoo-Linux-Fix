/*
 * FUN_1006c070 at 1006c070
 * undefined FUN_1006c070(void)
 * Address ranges: 1006c070-1006c0df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c070(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10058110(iVar2);
    FUN_1007a0e0(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10058110(iVar2);
    FUN_1007a0e0(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

