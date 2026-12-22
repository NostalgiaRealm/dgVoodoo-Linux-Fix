/*
 * FUN_10081710 at 10081710
 * undefined __fastcall FUN_10081710(int param_1)
 * Address ranges: 10081710-10081724
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081710(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_8;
  
  LOCK();
  piVar1 = (int *)(param_1 + 100);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (*(int *)(param_1 + 0x60) + iVar2 + -1 != 0) {
    return;
  }
  uStack_8 = param_1;
  FUN_100038a1((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + 0x6c) + 0xb0c) >> 2) & 1);
  if ((*(int *)(param_1 + 0x78) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
    FUN_100066ec(*(void **)(param_1 + 0x6c),param_1);
  }
  FUN_1000e736(param_1);
  if (param_1 != 0) {
    FUN_100816fe((undefined4 *)param_1);
    FUN_100ae36c((LPVOID)param_1);
  }
  FUN_100038ea((char *)((int)&uStack_8 + 3));
  return;
}

