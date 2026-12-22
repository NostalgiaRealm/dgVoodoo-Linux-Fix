/*
 * FUN_1007ce90 at 1007ce90
 * undefined FUN_1007ce90(void)
 * Address ranges: 1007ce90-1007ceff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ce90(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10068310(iVar2);
    FUN_1008d1f0(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_10068310(iVar2);
    FUN_1008d1f0(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

