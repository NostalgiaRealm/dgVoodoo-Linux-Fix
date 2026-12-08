/*
 * FUN_1004b6ec at 1004b6ec
 * undefined4 __thiscall FUN_1004b6ec(void * this, int param_1)
 * Address ranges: 1004b6ec-1004b747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b6ec(void *this,int param_1)

{
  char cVar1;
  BOOL BVar2;
  undefined4 uVar3;
  
  BVar2 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar2 == 0) {
    FUN_1003c703();
  }
  uVar3 = 0x80070057;
  if (param_1 != 0) {
    (**(code **)**(undefined4 **)(param_1 + 0x60))();
    cVar1 = (**(code **)(**(int **)((int)this + 0x60) + 0x50))(*(undefined4 *)(param_1 + 0x60));
    uVar3 = 0;
    if (cVar1 == '\0') {
      uVar3 = 0x80004005;
    }
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

