/*
 * FUN_10001f0f at 10001f0f
 * int __stdcall FUN_10001f0f(int param_1)
 * Address ranges: 10001f0f-10001fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10001f0f(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 * 0x230;
  LOCK();
  piVar1 = &DAT_1006c2b4 + param_1 * 0x8c;
  iVar3 = *piVar1;
  iVar4 = *piVar1;
  *piVar1 = iVar3 + -1;
  UNLOCK();
  if (iVar3 + -1 == 0) {
    puVar2 = *(undefined4 **)(&DAT_1006c490 + iVar5);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_100035a3(puVar2);
      FUN_10061061(puVar2);
    }
    *(undefined4 *)(&DAT_1006c490 + iVar5) = 0;
    iVar3 = FUN_10001fde(param_1);
    if (iVar3 == 0) {
      (**(code **)(*(int *)(&DAT_1006c2b0)[param_1 * 0x8c] + 0xc))();
      (**(code **)(*(int *)(&DAT_1006c2b0)[param_1 * 0x8c] + 4))();
    }
    (&DAT_1006c2b0)[param_1 * 0x8c] = 0;
    thunk_FUN_10061061(*(LPVOID *)(&DAT_1006c4b8 + iVar5));
    *(undefined4 *)(&DAT_1006c4b8 + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4bc + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4c0 + iVar5) = 0;
    thunk_FUN_10061061(*(LPVOID *)(&DAT_1006c4c4 + iVar5));
    *(undefined4 *)(&DAT_1006c4c4 + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4c8 + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4cc + iVar5) = 0;
    iVar4 = thunk_FUN_10061061(*(LPVOID *)(&DAT_1006c4d0 + iVar5));
    *(undefined4 *)(&DAT_1006c4d0 + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4d4 + iVar5) = 0;
    *(undefined4 *)(&DAT_1006c4d8 + iVar5) = 0;
  }
  return iVar4;
}

