/*
 * FUN_1005ce70 at 1005ce70
 * undefined FUN_1005ce70(void)
 * Address ranges: 1005ce70-1005cedb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005ce70(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_10055710(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_10055668(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_1005fd60(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_100566f8(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

