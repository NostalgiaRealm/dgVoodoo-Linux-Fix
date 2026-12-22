/*
 * FUN_1000dfb5 at 1000dfb5
 * undefined4 __thiscall FUN_1000dfb5(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1000dfb5-1000e0c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1000dfb5(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  bool bVar6;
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
  
  local_c = 0x8876086c;
  if ((param_2 != (int *)0x0) && (param_3 != 0)) {
    uVar1 = *(uint *)((int)this + 4);
    uVar4 = 0;
    local_c = 0x8007000e;
    bVar6 = uVar1 == 0;
    if (uVar1 != 0) {
      local_10 = *(int *)this;
      do {
        iVar3 = 0;
        while (*(int *)(uVar4 * 0x20 + local_10 + iVar3 * 4) == param_1[iVar3]) {
          iVar3 = iVar3 + 1;
          if (iVar3 == 4) goto LAB_1000e017;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
LAB_1000e017:
      bVar6 = uVar4 == uVar1;
    }
    local_8 = this;
    if (bVar6) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uVar2 = FUN_1000e0c5(this,&local_30);
      uVar5 = 0x8007000e;
      if ((char)uVar2 != '\0') {
        bVar6 = FUN_1000e182((void *)(uVar4 * 0x20 + *local_8),*param_1,param_1[1],param_1[2],
                             param_1[3],param_2,param_3,param_4);
        uVar5 = 0;
        if (!bVar6) {
          uVar5 = local_c;
        }
      }
      FUN_100017bb(&local_30);
      local_c = uVar5;
    }
    else {
      FUN_100017bb((undefined4 *)(*(int *)this + uVar4 * 0x20));
      bVar6 = FUN_1000e182((void *)(*local_8 + uVar4 * 0x20),*param_1,param_1[1],param_1[2],
                           param_1[3],param_2,param_3,param_4);
      if (bVar6) {
        local_c = 0;
      }
    }
  }
  return local_c;
}

