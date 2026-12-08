/*
 * FUN_10081273 at 10081273
 * undefined __fastcall FUN_10081273(int param_1)
 * Address ranges: 10081273-10081287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10081273(int param_1)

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
  FUN_100038db((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)(param_1 + 0x6c) + 0xb0c) >> 2) & 1);
  if ((*(int *)(param_1 + 0x78) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
    FUN_1000675f(*(void **)(param_1 + 0x6c),param_1);
  }
  FUN_1000e747(param_1);
  FUN_10081261((undefined4 *)param_1);
  FUN_100ad7ec((LPVOID)param_1);
  FUN_10003924((char *)((int)&uStack_8 + 3));
  return;
}

