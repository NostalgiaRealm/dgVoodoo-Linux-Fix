/*
 * FUN_10119420 at 10119420
 * undefined FUN_10119420(void)
 * Address ranges: 10119420-1011948b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10119420(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  ulonglong uVar3;
  
  param_1 = param_1 + param_2 * 0x1700;
  iVar1 = param_1 + 0x1378;
  uVar3 = FUN_101314d0(iVar1);
  if ((uVar3 & 1) == 0) {
    FUN_10131428(iVar1);
  }
  piVar2 = (int *)(param_1 + 0x14fc);
  FUN_10113c90(*piVar2 + 4,0);
  iVar1 = *piVar2;
  FUN_1011bdd8(*(undefined4 *)(iVar1 + 0x8e0),*(undefined8 *)(iVar1 + 0x940));
  return;
}

