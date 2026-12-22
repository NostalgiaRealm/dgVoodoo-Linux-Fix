/*
 * FUN_1004b1d5 at 1004b1d5
 * int __thiscall FUN_1004b1d5(void * this, int * param_1)
 * Address ranges: 1004b1d5-1004b294
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004b1d5(void *this,int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar5;
  undefined1 local_cc [88];
  int local_74;
  undefined1 local_70 [88];
  int local_18;
  LPCRITICAL_SECTION local_14;
  int local_10;
  void *local_c;
  int *local_8;
  
  iVar5 = 0;
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x4a0);
  local_14 = lpCriticalSection;
  local_c = this;
  EnterCriticalSection(lpCriticalSection);
  piVar1 = param_1;
  local_8 = (int *)0x0;
  (**(code **)(*(int *)param_1[1] + 0x3c))((int *)param_1[1],&local_8);
  if (local_8 != (int *)0x0) {
    iVar3 = (**(code **)(*local_8 + 0x1c))(local_8,local_cc);
    if (-1 < iVar3) {
      iVar3 = 0;
      param_1 = (int *)0x0;
      local_10 = piVar1[2] * 0x28;
      do {
        piVar1 = *(int **)((int)local_c + local_10 + 0x18);
        iVar4 = (**(code **)(*piVar1 + 0x1c))(piVar1,iVar3,&param_1);
        lpCriticalSection = local_14;
        if (iVar4 < 0) break;
        bVar2 = false;
        if (param_1 != (int *)0x0) {
          iVar4 = (**(code **)(*param_1 + 0x1c))(param_1,local_70);
          if ((-1 < iVar4) && (local_18 == local_74)) {
            bVar2 = true;
            iVar5 = iVar3;
          }
          (**(code **)(*param_1 + 8))(param_1);
        }
        iVar3 = iVar3 + 1;
        lpCriticalSection = local_14;
      } while (!bVar2);
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  LeaveCriticalSection(lpCriticalSection);
  return iVar5;
}

