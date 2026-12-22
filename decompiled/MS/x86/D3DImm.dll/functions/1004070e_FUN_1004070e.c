/*
 * FUN_1004070e at 1004070e
 * undefined4 __thiscall FUN_1004070e(void * this, undefined * param_1, undefined4 param_2)
 * Address ranges: 1004070e-1004076f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004070e(void *this,undefined *param_1,undefined4 param_2)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c823();
  }
  uVar3 = 0x80070057;
  if (param_1 != (undefined *)0x0) {
    iVar2 = 1;
    uVar4 = 0;
    while ((uVar4 < *(uint *)((int)this + 0xa8c) && (iVar2 != 0))) {
      iVar2 = (*(code *)param_1)(uVar4 * 0x6c + 0xad8 + (int)this,param_2);
      uVar4 = uVar4 + 1;
    }
    uVar3 = 0;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

