/*
 * FUN_10051b3c at 10051b3c
 * undefined __thiscall FUN_10051b3c(void * this, uint param_1, int param_2, int * param_3, uint param_4, undefined4 param_5)
 * Address ranges: 10051b3c-10051d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10051b7c) */

void __thiscall
FUN_10051b3c(void *this,uint param_1,int param_2,int *param_3,uint param_4,undefined4 param_5)

{
  void *this_00;
  uint uVar1;
  int iVar2;
  int *piVar3;
  SIZE_T SVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *puVar10;
  ulonglong uVar11;
  uint local_38 [4];
  undefined4 local_28;
  uint local_1c;
  void *local_18;
  int *local_14;
  int *local_10;
  uint local_c;
  
  if (param_1 == 0xffffffff) {
    return;
  }
  local_18 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  piVar3 = param_3;
  if ((param_3 == (int *)0x0) ||
     (uVar11 = (**(code **)(*param_3 + 0x20))(param_3), CONCAT44(param_5,param_4) <= uVar11)) {
    FUN_100518b9(this,param_1,param_2);
    goto LAB_10051d37;
  }
  this_00 = (void *)((int)this + 0x40);
  uVar6 = (int)piVar3 >> 0x1f;
  local_10 = piVar3;
  local_c = uVar6;
  uVar1 = FUN_10027613(this_00,(uint)piVar3,uVar6);
  if (uVar1 == *(uint *)((int)this + 0x48)) {
LAB_10051bc0:
    piVar3 = (int *)FUN_1005c915(0x14);
    if (piVar3 == (int *)0x0) goto LAB_10051d37;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[3] = -1;
    piVar3[4] = -1;
    local_14 = piVar3;
    local_1c = FUN_10027613(this_00,(uint)local_10,local_c);
    if (((local_1c == *(uint *)((int)this + 0x48)) ||
        (iVar5 = *(int *)((int)this + 0x44), *(int **)(iVar5 + local_1c * 0x10) != local_10)) ||
       (*(uint *)(iVar5 + 4 + local_1c * 0x10) != local_c)) {
      FUN_10042bac(this_00,local_1c,local_10,local_c,&param_3,&local_14);
      piVar3 = local_14;
    }
    else {
      *(int **)(iVar5 + 0xc + local_1c * 0x10) = piVar3;
    }
  }
  else {
    iVar5 = *(int *)((int)this + 0x44);
    iVar2 = uVar1 * 0x10;
    if (((*(int **)(iVar2 + iVar5) != local_10) || (*(uint *)(iVar2 + 4 + iVar5) != uVar6)) ||
       (puVar8 = (undefined4 *)(iVar5 + 0xc + iVar2), puVar8 == (undefined4 *)0x0))
    goto LAB_10051bc0;
    piVar3 = (int *)*puVar8;
  }
  if (piVar3 != (int *)0x0) {
    iVar5 = piVar3[4];
    if (iVar5 != -1) {
      iVar2 = *piVar3;
      if (*(int *)(iVar5 * 0x18 + iVar2) != -1) {
        iVar5 = *(int *)(iVar5 * 0x18 + 0x10 + iVar2);
      }
      if (iVar5 != -1) {
        iVar7 = iVar5 * 0x18;
        *(uint *)(iVar7 + iVar2) = param_1;
        *(int *)(iVar7 + 4 + *piVar3) = param_2;
        iVar2 = *piVar3;
        *(uint *)(iVar7 + 8 + iVar2) = param_4;
        *(undefined4 *)(iVar7 + 0xc + iVar2) = param_5;
        piVar3[4] = iVar5;
        goto LAB_10051d37;
      }
    }
    iVar5 = piVar3[2];
    local_38[1] = param_2;
    local_28 = 0xffffffff;
    iVar2 = piVar3[1];
    local_38[2] = param_4;
    local_38[0] = param_1;
    local_38[3] = param_5;
    if (iVar2 == iVar5) {
      if (iVar5 == 0) {
        uVar1 = 0x10;
      }
      else {
        uVar1 = iVar5 * 2;
      }
      SVar4 = (SIZE_T)((ulonglong)uVar1 * 0x18);
      if ((int)((ulonglong)uVar1 * 0x18 >> 0x20) != 0) {
        SVar4 = 0xffffffff;
      }
      puVar8 = (undefined4 *)FUN_1005c949(SVar4);
      if (puVar8 == (undefined4 *)0x0) goto LAB_10051d37;
      FUN_1005cbc0(puVar8,(undefined4 *)*piVar3,piVar3[2] * 0x18);
      thunk_FUN_1005c92c((LPVOID)*piVar3);
      *piVar3 = (int)puVar8;
      piVar3[2] = uVar1;
    }
    puVar9 = local_38;
    puVar10 = (uint *)(piVar3[1] * 0x18 + *piVar3);
    for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    piVar3[1] = piVar3[1] + 1;
    if (piVar3[4] != -1) {
      *(int *)(piVar3[4] * 0x18 + 0x10 + *piVar3) = iVar2;
    }
    piVar3[4] = iVar2;
    this = local_18;
    if (piVar3[3] == -1) {
      piVar3[3] = iVar2;
    }
  }
LAB_10051d37:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

