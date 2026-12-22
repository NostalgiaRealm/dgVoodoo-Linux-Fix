/*
 * FUN_100073b5 at 100073b5
 * undefined __thiscall FUN_100073b5(void * this, int param_1)
 * Address ranges: 100073b5-1000744e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100073b5(void *this,int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  int iStack00000008;
  
  iVar3 = param_1;
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    if (param_1 < *(int *)(*(int *)((int)this + 0x1c) + 0x797)) {
      lVar4 = FUN_10056ac0();
      param_1 = (int)lVar4;
      if ((param_1 < -0x20) || (0x1f < param_1)) {
        param_1 = 0x1f;
      }
      iStack00000008 = iVar3 * 0x9d;
      fVar2 = (float)param_1 * 0.25;
      if (fVar2 != *(float *)(iStack00000008 + 0x24f + (int)*(int **)((int)this + 0xc))) {
        (**(code **)(**(int **)((int)this + 0xc) + 0x148))(iVar3,fVar2);
        *(float *)(iStack00000008 + 0x24f + *(int *)((int)this + 0xc)) = fVar2;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

