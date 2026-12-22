/*
 * FUN_10039f9f at 10039f9f
 * undefined __thiscall FUN_10039f9f(void * this, uint param_1, int param_2, int param_3, int param_4, int param_5)
 * Address ranges: 10039f9f-1003a08a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10039fed) */

void __thiscall
FUN_10039f9f(void *this,uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ulonglong uVar6;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  LPCRITICAL_SECTION local_c;
  
  local_c = (LPCRITICAL_SECTION)((int)this + 0x1c);
  EnterCriticalSection(local_c);
  piVar5 = (int *)FUN_1003a2dc((void *)((int)this + 0xc),&param_1);
  if (piVar5 == (int *)0x0) {
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4;
    local_14 = param_5;
    FUN_1003a380((void *)((int)this + 0xc),&param_1,&local_20);
  }
  else {
    iVar1 = piVar5[3];
    param_1 = piVar5[2];
    uVar6 = (**(code **)(**(int **)(*piVar5 + 0xc) + 0x20))(*(int **)(*piVar5 + 0xc));
    iVar4 = param_3;
    iVar3 = param_2;
    if (uVar6 < CONCAT44(iVar1,param_1)) {
      iVar1 = piVar5[1];
      if (param_2 == *piVar5) {
        if ((param_3 != iVar1) && (iVar1 != -1)) {
          FUN_1003d785((void *)(iVar1 + 4),'\0');
        }
      }
      else {
        if (iVar1 != -1) {
          FUN_1003d785((void *)(iVar1 + 4),'\0');
        }
        if (iVar4 != -1) {
          FUN_1003d785((void *)(iVar4 + 4),'\0');
        }
        piVar2 = *(int **)(iVar3 + 8);
        (**(code **)(*piVar2 + 0x3c))(piVar2,*(undefined4 *)(*piVar5 + 0xc),piVar5[2],piVar5[3]);
      }
    }
    *piVar5 = iVar3;
    piVar5[1] = iVar4;
    piVar5[2] = param_4;
    piVar5[3] = param_5;
  }
  LeaveCriticalSection(local_c);
  return;
}

