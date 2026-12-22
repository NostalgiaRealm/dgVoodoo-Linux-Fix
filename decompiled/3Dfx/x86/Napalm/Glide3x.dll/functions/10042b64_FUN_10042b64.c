/*
 * FUN_10042b64 at 10042b64
 * undefined __thiscall FUN_10042b64(void * this, uint param_1, int param_2, int * param_3, uint param_4, undefined4 param_5)
 * Address ranges: 10042b64-10042cd4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10042b9f) */

void __thiscall
FUN_10042b64(void *this,uint param_1,int param_2,int *param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *this_00;
  undefined4 *puVar7;
  ulonglong uVar8;
  uint local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_10;
  int *local_c [2];
  
  if (param_1 == 0xffffffff) {
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  piVar3 = param_3;
  if ((param_3 == (int *)0x0) ||
     (uVar8 = (**(code **)(*param_3 + 0x20))(param_3), CONCAT44(param_5,param_4) <= uVar8)) {
    FUN_100427a3(this,param_1,param_2);
    goto LAB_10042cc7;
  }
  this_00 = (void *)((int)this + 0x40);
  local_c[0] = piVar3;
  local_10 = this_00;
  uVar1 = FUN_1003f2d6(this_00,(uint)piVar3,(int)piVar3 >> 0x1f);
  if (uVar1 == *(uint *)((int)this + 0x48)) {
LAB_10042be6:
    piVar3 = (int *)FUN_100560cf(0x14);
    if (piVar3 == (int *)0x0) goto LAB_10042cc7;
    piVar3[3] = -1;
    *piVar3 = 0;
    piVar3[1] = 0;
    piVar3[2] = 0;
    piVar3[4] = -1;
    local_c[0] = piVar3;
    FUN_10042d7a(this_00,(uint *)&param_3,local_c);
    piVar3 = local_c[0];
  }
  else {
    iVar6 = *(int *)((int)this + 0x44);
    iVar2 = uVar1 * 0x10;
    if (((*(int **)(iVar6 + iVar2) != local_c[0]) ||
        (*(uint *)(iVar6 + 4 + iVar2) != (int)piVar3 >> 0x1f)) ||
       (puVar7 = (undefined4 *)(iVar6 + 0xc + iVar2), this_00 = local_10,
       puVar7 == (undefined4 *)0x0)) goto LAB_10042be6;
    piVar3 = (int *)*puVar7;
  }
  if (piVar3 != (int *)0x0) {
    iVar6 = piVar3[4];
    if (iVar6 != -1) {
      iVar2 = *piVar3;
      if (*(int *)(iVar6 * 0x18 + iVar2) != -1) {
        iVar6 = *(int *)(iVar6 * 0x18 + 0x10 + iVar2);
      }
      if (iVar6 != -1) {
        iVar5 = iVar6 * 0x18;
        *(uint *)(iVar5 + iVar2) = param_1;
        *(int *)(iVar5 + 4 + *piVar3) = param_2;
        iVar2 = *piVar3;
        *(uint *)(iVar5 + 8 + iVar2) = param_4;
        *(undefined4 *)(iVar5 + 0xc + iVar2) = param_5;
        piVar3[4] = iVar6;
        goto LAB_10042cc7;
      }
    }
    iVar6 = piVar3[1];
    local_28 = param_1;
    local_24 = param_2;
    local_20 = param_4;
    local_1c = param_5;
    local_18 = 0xffffffff;
    uVar4 = FUN_10042dec(piVar3,&local_28);
    if ((char)uVar4 != '\0') {
      if (piVar3[4] != -1) {
        *(int *)(piVar3[4] * 0x18 + 0x10 + *piVar3) = iVar6;
      }
      piVar3[4] = iVar6;
      if (piVar3[3] == -1) {
        piVar3[3] = iVar6;
      }
    }
  }
LAB_10042cc7:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x1c));
  return;
}

