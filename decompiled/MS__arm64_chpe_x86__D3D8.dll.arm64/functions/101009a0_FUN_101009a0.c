/*
 * FUN_101009a0 at 101009a0
 * undefined FUN_101009a0(void)
 * Address ranges: 101009a0-10100a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101009a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_1011cf50(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_1011cea0(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_100fac70(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_10103b68(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

