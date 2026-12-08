/*
 * FUN_10081e5f at 10081e5f
 * int __stdcall FUN_10081e5f(int param_1)
 * Address ranges: 10081e5f-10081e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10081e5f(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -0x3c);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_10010bd5((int *)(param_1 + -0x68));
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0x58e0;
    }
    FUN_1007b611(iVar3);
  }
  return iVar2;
}

