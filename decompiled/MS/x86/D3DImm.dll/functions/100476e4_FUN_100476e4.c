/*
 * FUN_100476e4 at 100476e4
 * undefined4 __thiscall FUN_100476e4(void * this, LPVOID param_1)
 * Address ranges: 100476e4-1004775f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100476e4(void *this,LPVOID param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c703();
  }
  uVar3 = 0x80070057;
  if (param_1 != (LPVOID)0x0) {
    iVar1 = *(int *)((int)this + 0x9cc);
    uVar3 = 0;
    if (*(LPVOID *)(iVar1 + 0x944) == param_1) {
      *(undefined4 *)(iVar1 + 0x944) = 0;
    }
    else if (*(LPVOID *)(iVar1 + 0x948) == param_1) {
      *(undefined4 *)(iVar1 + 0x948) = 0;
    }
    else if (*(LPVOID *)(iVar1 + 0x94c) == param_1) {
      *(undefined4 *)(iVar1 + 0x94c) = 0;
    }
    FUN_1005c92c(param_1);
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

