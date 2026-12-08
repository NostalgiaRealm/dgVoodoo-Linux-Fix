/*
 * FUN_1004b311 at 1004b311
 * undefined4 __thiscall FUN_1004b311(void * this, int * param_1)
 * Address ranges: 1004b311-1004b367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b311(void *this,int *param_1)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  BVar1 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar1 == 0) {
    FUN_1003c703();
  }
  uVar3 = 0x80070057;
  if ((param_1 != (int *)0x0) && (*param_1 == 0x50)) {
    piVar4 = (int *)((int)this + 0x80);
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *param_1;
      param_1 = param_1 + 1;
      piVar4 = piVar4 + 1;
    }
    *(undefined1 *)((int)this + 0xd4) = 1;
    uVar3 = 0;
  }
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar3;
}

