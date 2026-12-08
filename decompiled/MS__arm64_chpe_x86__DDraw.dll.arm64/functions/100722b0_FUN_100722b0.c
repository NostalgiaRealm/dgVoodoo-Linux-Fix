/*
 * FUN_100722b0 at 100722b0
 * undefined FUN_100722b0(void)
 * Address ranges: 100722b0-1007231b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100722b0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_10090610(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_10090568(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_1007d060(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_10075b88(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

