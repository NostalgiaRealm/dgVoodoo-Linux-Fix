/*
 * FUN_10004d03 at 10004d03
 * undefined __thiscall FUN_10004d03(void * this, undefined4 param_1, int param_2, int param_3, int param_4)
 * Address ranges: 10004d03-10004dd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10004d03(void *this,undefined4 param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  
  if (*(char *)((int)this + 0x3c) != '\0') {
    piVar1 = (int *)((int)this + 0x38);
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    uVar4 = 0;
    iVar5 = 0;
    do {
      iVar2 = *(int *)(param_2 + uVar4 * 4);
      fVar3 = (float)iVar2;
      if (iVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(*(int *)((int)this + 0xc) + 0x11d4 + iVar5) = fVar3 / 255.0;
      fVar3 = (float)*(int *)(param_3 + uVar4 * 4);
      if (*(int *)(param_3 + uVar4 * 4) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      *(float *)(*(int *)((int)this + 0xc) + 0x11d8 + iVar5) = fVar3 / 255.0;
      fVar3 = (float)*(int *)(param_4 + uVar4 * 4);
      if (*(int *)(param_4 + uVar4 * 4) < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      uVar4 = uVar4 + 1;
      *(float *)(iVar5 + 0x11dc + *(int *)((int)this + 0xc)) = fVar3 / 255.0;
      iVar5 = iVar5 + 0xc;
    } while (uVar4 < 0x100);
    (**(code **)(**(int **)((int)this + 0xc) + 0x34))(*(int **)((int)this + 0xc) + 0x475);
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
  }
  return;
}

