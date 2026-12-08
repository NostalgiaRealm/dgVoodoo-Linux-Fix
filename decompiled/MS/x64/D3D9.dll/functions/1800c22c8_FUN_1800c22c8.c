/*
 * FUN_1800c22c8 at 1800c22c8
 * int __fastcall FUN_1800c22c8(undefined8 * param_1)
 * Address ranges: 1800c22c8-1800c2311
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c22c8(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = param_1[0x2f];
  LOCK();
  piVar1 = (int *)((longlong)param_1 + 0x134);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar3 = iVar3 + -1;
  if (*(int *)(param_1 + 0x27) + iVar3 == 0) {
    FUN_1800c21fc(param_1);
  }
  if (iVar3 == 0) {
    FUN_1800b0c3c(lVar2 + 0x6838);
  }
  return iVar3;
}

