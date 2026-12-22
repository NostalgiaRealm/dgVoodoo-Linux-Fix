/*
 * FUN_1002e70d at 1002e70d
 * undefined __thiscall FUN_1002e70d(void * this, int param_1, int param_2)
 * Address ranges: 1002e70d-1002e7de
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002e70d(void *this,int param_1,int param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int *)((int)this + 8) != 0) {
    iVar2 = param_2 * 0x1510;
    lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x4a0);
    if (*(int *)((int)this + 8) == 0) {
      iVar3 = 0;
      goto LAB_1002e753;
    }
    do {
      iVar3 = *(int *)((int)this + 4) + uVar4 * 0x18 + 8;
LAB_1002e753:
      piVar1 = *(int **)(iVar3 + 8);
      if (piVar1 != (int *)0x0) {
        EnterCriticalSection(lpCriticalSection);
        if (piVar1 == *(int **)(iVar2 + 0x7f0 + param_1)) {
          *(undefined4 *)(iVar2 + 0x7f0 + param_1) = 0;
        }
        (**(code **)(*piVar1 + 8))(piVar1);
        LeaveCriticalSection(lpCriticalSection);
      }
      piVar1 = *(int **)(iVar3 + 0xc);
      if (piVar1 != (int *)0x0) {
        EnterCriticalSection(lpCriticalSection);
        if (piVar1 == *(int **)(iVar2 + 0x7f8 + param_1)) {
          *(undefined4 *)(iVar2 + 0x7f8 + param_1) = 0;
        }
        (**(code **)(*piVar1 + 8))(piVar1);
        LeaveCriticalSection(lpCriticalSection);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  return;
}

