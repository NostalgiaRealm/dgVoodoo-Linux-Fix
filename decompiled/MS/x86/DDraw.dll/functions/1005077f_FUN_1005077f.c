/*
 * FUN_1005077f at 1005077f
 * bool __thiscall FUN_1005077f(void * this, uint param_1)
 * Address ranges: 1005077f-100507e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1005077f(void *this,uint param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  iVar3 = FUN_10050aa9(this,&param_1);
  bVar1 = true;
  if (iVar3 != 0) {
    uVar5 = *(uint *)(iVar3 + 0xc);
    bVar2 = true;
    do {
      param_1 = CONCAT13(bVar2,(undefined3)param_1);
      bVar1 = bVar2;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      if (uVar5 < *(uint *)(iVar3 + 0xc)) {
        piVar4 = (int *)(uVar5 * 0x28 + *(int *)(iVar3 + 8) + 0x1c);
      }
      else {
        piVar4 = (int *)&DAT_00000014;
      }
      bVar1 = false;
      if (*piVar4 == 0) {
        bVar1 = bVar2;
      }
      bVar2 = bVar1;
    } while (bVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return bVar1;
}

