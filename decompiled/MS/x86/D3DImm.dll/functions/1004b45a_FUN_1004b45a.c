/*
 * FUN_1004b45a at 1004b45a
 * undefined __fastcall FUN_1004b45a(LPVOID param_1)
 * Address ranges: 1004b45a-1004b4cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004b45a(LPVOID param_1)

{
  void *this;
  undefined4 *puVar1;
  BOOL BVar2;
  int iVar3;
  int iVar4;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c823();
  }
  this = *(void **)(*(int *)((int)param_1 + 0x7c) + 0xc);
  if (this != (void *)0x0) {
    FUN_1004984c(this,(int)param_1);
  }
  iVar4 = 0;
  iVar3 = 4;
  do {
    puVar1 = *(undefined4 **)((int)param_1 + iVar4 + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_1004b2ff((int)param_1 + iVar4 + 8,puVar1);
      *(undefined4 *)(iVar4 + 0x20 + (int)param_1) = 0;
    }
    iVar4 = iVar4 + 0x1c;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1 != (LPVOID)0x0) {
    FUN_1005cb9c(param_1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return;
}

