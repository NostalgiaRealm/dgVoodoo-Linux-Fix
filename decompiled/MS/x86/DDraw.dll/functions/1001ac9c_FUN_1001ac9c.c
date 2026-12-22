/*
 * FUN_1001ac9c at 1001ac9c
 * bool __thiscall FUN_1001ac9c(void * this, int * param_1)
 * Address ranges: 1001ac9c-1001ad3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1001ac9c(void *this,int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  
  if (param_1 == (int *)0x0) {
LAB_1001ad37:
    bVar2 = false;
  }
  else {
    iVar3 = *param_1 + -0xc0;
    if (*param_1 == 0) {
      iVar3 = 0;
    }
    *(int *)((int)this + 0xe8) = iVar3;
    if ((((((char)param_1[3] == '\0') && (iVar3 != 0)) &&
         (iVar3 = (**(code **)(*(int *)(iVar3 + 0xc0) + 0x24))(), iVar3 == 1)) &&
        (iVar3 = *(int *)((int)this + 0xe8), *(int *)(iVar3 + 0x24) == 1)) &&
       ((piVar1 = (int *)param_1[1], piVar1 == (int *)0x0 ||
        (((*piVar1 == 0 && (piVar1[1] == 0)) &&
         ((*(int *)(iVar3 + 0x14) == piVar1[2] && (*(int *)(iVar3 + 0x18) == piVar1[3])))))))) {
      piVar1 = (int *)param_1[2];
      if (piVar1 == (int *)0x0) goto LAB_1001ad37;
      if (((*piVar1 == 0) && (piVar1[1] == 0)) &&
         (*(int *)(*(int *)((int)this + 0xe4) + 0x10) == piVar1[2])) {
        return *(int *)(*(int *)((int)this + 0xe4) + 0x14) != piVar1[3];
      }
    }
    bVar2 = true;
  }
  return bVar2;
}

