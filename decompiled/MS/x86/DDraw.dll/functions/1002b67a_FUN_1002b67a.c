/*
 * FUN_1002b67a at 1002b67a
 * undefined4 __thiscall FUN_1002b67a(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1002b67a-1002b7a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1002b67a(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  iVar4 = 0;
  while (param_1[iVar4] == (&DAT_10070a10)[iVar4]) {
    iVar4 = iVar4 + 1;
    if (iVar4 == 4) {
      return 0x80070057;
    }
  }
  if (param_2 == (int *)0x0) {
    return 0x80070057;
  }
  if (param_3 == 0) {
    return 0x80070057;
  }
  uVar1 = *(uint *)((int)this + 4);
  uVar5 = 0;
  local_c = 0x8007000e;
  if (uVar1 != 0) {
    local_10 = *(int *)this;
    do {
      iVar4 = 0;
      while (*(int *)(uVar5 * 0x20 + local_10 + iVar4 * 4) == param_1[iVar4]) {
        iVar4 = iVar4 + 1;
        if (iVar4 == 4) goto LAB_1002b6fc;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
LAB_1002b6fc:
  local_8 = this;
  if (uVar5 == uVar1) {
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uVar3 = FUN_1002b7e2(this,&local_30);
    uVar6 = 0x8007000e;
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_1002b8e7((void *)(uVar5 * 0x20 + *local_8),*param_1,param_1[1],param_1[2],
                           param_1[3],param_2,param_3,param_4);
      uVar6 = 0;
      if (!bVar2) {
        uVar6 = local_c;
      }
    }
    FUN_1002b8b3(&local_30);
    return uVar6;
  }
  FUN_1002b8b3((undefined4 *)(*(int *)this + uVar5 * 0x20));
  bVar2 = FUN_1002b8e7((void *)(*local_8 + uVar5 * 0x20),*param_1,param_1[1],param_1[2],param_1[3],
                       param_2,param_3,param_4);
  if (!bVar2) {
    return local_c;
  }
  return 0;
}

