/*
 * FUN_10006eb7 at 10006eb7
 * undefined __thiscall FUN_10006eb7(void * this, int param_1)
 * Address ranges: 10006eb7-10006f4d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10006eb7(void *this,int param_1)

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
      lVar4 = FUN_10053770();
      param_1 = (int)lVar4;
      if ((param_1 < -0x20) || (0x1f < param_1)) {
        param_1 = 0x1f;
      }
      iStack00000008 = iVar3 * 0x55;
      fVar2 = (float)param_1 * 0.25;
      if (fVar2 != *(float *)(iStack00000008 + 0x1a4 + (int)*(int **)((int)this + 0xc))) {
        (**(code **)(**(int **)((int)this + 0xc) + 0x154))(iVar3,fVar2);
        *(float *)(iStack00000008 + 0x1a4 + *(int *)((int)this + 0xc)) = fVar2;
      }
    }
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

