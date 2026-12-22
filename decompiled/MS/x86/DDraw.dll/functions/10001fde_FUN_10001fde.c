/*
 * FUN_10001fde at 10001fde
 * int __stdcall FUN_10001fde(int param_1)
 * Address ranges: 10001fde-10002014
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10001fde(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x20;
  iVar1 = 0;
  do {
    if (*(int *)((int)&DAT_1006c2b0 + iVar1) == (&DAT_1006c2b0)[param_1 * 0x8c]) {
      iVar2 = iVar2 + *(int *)((int)&DAT_1006c2b4 + iVar1);
    }
    iVar1 = iVar1 + 0x230;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}

