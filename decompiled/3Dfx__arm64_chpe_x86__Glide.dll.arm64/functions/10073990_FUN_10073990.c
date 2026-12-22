/*
 * FUN_10073990 at 10073990
 * undefined FUN_10073990(void)
 * Address ranges: 10073990-100739ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073990(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005ee00(iVar2);
    FUN_10083f10(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_1005ee00(iVar2);
    FUN_10083f10(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

