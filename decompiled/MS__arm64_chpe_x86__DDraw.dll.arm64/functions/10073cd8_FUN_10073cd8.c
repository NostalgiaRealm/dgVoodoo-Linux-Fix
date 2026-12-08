/*
 * FUN_10073cd8 at 10073cd8
 * undefined FUN_10073cd8(void)
 * Address ranges: 10073cd8-10073d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073cd8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  param_1 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(param_1 + 0x6c8);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_100771a0(iVar2);
    FUN_100915b0(iVar2,0x78);
  }
  *piVar1 = 0;
  piVar1 = (int *)(param_1 + 0x6cc);
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    FUN_100771a0(iVar2);
    FUN_100915b0(iVar2,0x78);
  }
  *piVar1 = 0;
  return;
}

