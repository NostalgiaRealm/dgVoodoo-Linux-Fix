/*
 * FUN_10022686 at 10022686
 * int __stdcall FUN_10022686(int param_1)
 * Address ranges: 10022686-1002276a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10022686(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = param_1 * 0x230;
  LOCK();
  piVar2 = &DAT_100bc724 + param_1 * 0x8c;
  iVar6 = *piVar2;
  iVar3 = *piVar2;
  *piVar2 = iVar6 + -1;
  UNLOCK();
  if (iVar6 + -1 == 0) {
    puVar1 = *(undefined4 **)(&DAT_100bc900 + iVar5);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_10023d25(puVar1);
      FUN_100ae36c(puVar1);
    }
    piVar2 = (int *)(&DAT_100bc720)[param_1 * 0x8c];
    *(undefined4 *)(&DAT_100bc900 + iVar5) = 0;
    iVar3 = 0;
    iVar4 = 0;
    iVar6 = 0x20;
    do {
      if (*(int **)((int)&DAT_100bc720 + iVar4) == piVar2) {
        iVar3 = iVar3 + *(int *)((int)&DAT_100bc724 + iVar4);
      }
      iVar4 = iVar4 + 0x230;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0xc))();
      (**(code **)(*(int *)(&DAT_100bc720)[param_1 * 0x8c] + 4))();
    }
    (&DAT_100bc720)[param_1 * 0x8c] = 0;
    thunk_FUN_100ae36c(*(LPVOID *)(&DAT_100bc928 + iVar5));
    *(undefined4 *)(&DAT_100bc928 + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc92c + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc930 + iVar5) = 0;
    thunk_FUN_100ae36c(*(LPVOID *)(&DAT_100bc934 + iVar5));
    *(undefined4 *)(&DAT_100bc934 + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc938 + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc93c + iVar5) = 0;
    iVar3 = thunk_FUN_100ae36c(*(LPVOID *)(&DAT_100bc940 + iVar5));
    *(undefined4 *)(&DAT_100bc940 + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc944 + iVar5) = 0;
    *(undefined4 *)(&DAT_100bc948 + iVar5) = 0;
  }
  return iVar3;
}

