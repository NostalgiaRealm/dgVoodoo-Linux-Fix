/*
 * FUN_10066190 at 10066190
 * undefined FUN_10066190(void)
 * Address ranges: 10066190-100661fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066190(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_1004bb20(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_1004ba78(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_10069080(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_1005fa28(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

