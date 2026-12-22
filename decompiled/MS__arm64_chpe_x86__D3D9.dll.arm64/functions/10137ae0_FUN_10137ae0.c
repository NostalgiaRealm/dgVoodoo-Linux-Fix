/*
 * FUN_10137ae0 at 10137ae0
 * undefined FUN_10137ae0(void)
 * Address ranges: 10137ae0-10137b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10137ae0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_10154f10(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_10154e60(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_10131db0(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_1013af88(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

