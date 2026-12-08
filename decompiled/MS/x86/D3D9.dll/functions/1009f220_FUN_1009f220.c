/*
 * FUN_1009f220 at 1009f220
 * int __stdcall FUN_1009f220(int param_1)
 * Address ranges: 1009f220-1009f266
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009f220(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + -0xb4);
  piVar1 = (int *)(param_1 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (*(int *)(param_1 + 8) + iVar2 == 0) {
    FUN_1009f0b5((int *)(param_1 + -200));
  }
  if (iVar2 == 0) {
    if (iVar3 == 0) {
      iVar3 = 0x66b4;
    }
    FUN_10092558(iVar3);
  }
  return iVar2;
}

