/*
 * FUN_1009e638 at 1009e638
 * undefined __thiscall FUN_1009e638(void * this, int param_1, int param_2, undefined4 param_3, uint param_4, uint param_5, int * param_6, uint param_7, undefined4 param_8)
 * Address ranges: 1009e638-1009e7ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1009e669) */

void __thiscall
FUN_1009e638(void *this,int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
            int *param_6,uint param_7,undefined4 param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_00;
  undefined4 *puVar6;
  ulonglong uVar7;
  int local_2c;
  undefined4 local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  void *local_c;
  int *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  piVar4 = param_6;
  if ((param_6 == (int *)0x0) ||
     (uVar7 = (**(code **)(*param_6 + 0x20))(param_6), CONCAT44(param_8,param_7) <= uVar7)) {
    FUN_1009e0f0(this,param_1,param_2,param_3,param_4,param_5);
    goto LAB_1009e7e1;
  }
  this_00 = (void *)((int)this + 0x4c);
  local_8 = piVar4;
  local_c = this_00;
  uVar2 = FUN_10007dd8(this_00,(uint)piVar4,(int)piVar4 >> 0x1f);
  if (uVar2 == *(uint *)((int)this + 0x54)) {
LAB_1009e6b0:
    piVar4 = (int *)FUN_100ad7d5(0x14);
    if (piVar4 == (int *)0x0) goto LAB_1009e7e1;
    *piVar4 = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = -1;
    piVar4[4] = -1;
    local_8 = piVar4;
    FUN_10097db6(this_00,(uint *)&param_6,&local_8);
    piVar4 = local_8;
  }
  else {
    iVar1 = *(int *)((int)this + 0x50);
    iVar3 = uVar2 * 0x10;
    if (((*(int **)(iVar3 + iVar1) != local_8) ||
        (*(uint *)(iVar3 + 4 + iVar1) != (int)piVar4 >> 0x1f)) ||
       (puVar6 = (undefined4 *)(iVar1 + 0xc + iVar3), this_00 = local_c, puVar6 == (undefined4 *)0x0
       )) goto LAB_1009e6b0;
    piVar4 = (int *)*puVar6;
  }
  if (piVar4 != (int *)0x0) {
    param_6 = (int *)piVar4[4];
    if (param_6 != (int *)0xffffffff) {
      iVar1 = *piVar4;
      if (*(int *)((int)param_6 * 0x20 + 0x18 + iVar1) != 0) {
        param_6 = *(int **)((int)param_6 * 0x20 + 0x1c + iVar1);
      }
      if (param_6 != (int *)0xffffffff) {
        iVar3 = (int)param_6 * 0x20;
        *(int *)(iVar3 + 0x18 + iVar1) = param_1;
        iVar1 = *piVar4;
        *(int *)(iVar3 + iVar1) = param_2;
        *(undefined4 *)(iVar3 + 4 + iVar1) = param_3;
        iVar1 = *piVar4;
        *(uint *)(iVar3 + 8 + iVar1) = param_4;
        *(uint *)(iVar3 + 0xc + iVar1) = param_5;
        iVar1 = *piVar4;
        *(uint *)(iVar3 + 0x10 + iVar1) = param_7;
        *(undefined4 *)(iVar3 + 0x14 + iVar1) = param_8;
        piVar4[4] = (int)param_6;
        goto LAB_1009e7e1;
      }
    }
    iVar1 = piVar4[1];
    local_2c = param_2;
    local_24 = param_4;
    local_1c = param_7;
    local_18 = param_8;
    local_28 = param_3;
    local_14 = param_1;
    local_20 = param_5;
    local_10 = 0xffffffff;
    uVar5 = FUN_1009d753(piVar4,&local_2c);
    if ((char)uVar5 != '\0') {
      if (piVar4[4] != -1) {
        *(int *)(piVar4[4] * 0x20 + 0x1c + *piVar4) = iVar1;
      }
      piVar4[4] = iVar1;
      if (piVar4[3] == -1) {
        piVar4[3] = iVar1;
      }
    }
  }
LAB_1009e7e1:
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0xc));
  return;
}

