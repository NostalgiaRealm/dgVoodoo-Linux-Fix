/*
 * FUN_1001dad8 at 1001dad8
 * undefined FUN_1001dad8(void)
 * Address ranges: 1001dad8-1001dcbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001dad8(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  code *extraout_w11;
  undefined4 local_80;
  undefined4 uStack_7c;
  int iStack_78;
  uint uStack_74;
  undefined4 local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  piVar1 = (int *)(param_1 + 4);
  iVar3 = *(int *)(*(int *)(*piVar1 + 4) + 0x3f);
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  uVar7 = FUN_1001cd60(param_1,param_1);
  if ((uVar7 & 1) != 0) {
    iVar3 = *piVar1;
    local_80 = *(undefined4 *)(iVar3 + 0xa0);
    uStack_7c = *(undefined4 *)(iVar3 + 0xa4);
    local_50 = *(undefined8 *)(iVar3 + 0xa0);
    iStack_78 = *(int *)(param_1 + 0x28);
    puVar2 = (uint *)(iVar3 + 0x98);
    uStack_74 = *puVar2;
    local_70 = *(undefined4 *)(iVar3 + 0x9c);
    if ((*(char *)(iVar3 + 0xdd) == '\0') || (local_6c = 0x400, 0x3ff < *puVar2)) {
      local_6c = *puVar2;
    }
    local_68 = 0;
    local_60 = 6;
    uStack_48 = CONCAT44(uStack_74,iStack_78);
    uStack_40 = CONCAT44(local_6c,local_70);
    uStack_38 = 0;
    local_58 = CONCAT31(local_58._1_3_,*(undefined1 *)(*(int *)(iVar3 + 4) + 0x54));
    local_28 = local_58;
    uStack_34 = 7;
    local_30 = 9;
    uStack_2c = 7;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar4 = (*extraout_w11)(param_1,&local_80,&local_50);
    iVar3 = *piVar1;
    if (cVar4 != '\0') {
      FUN_1001f3e0(param_1,iVar3 + 0x11d4,1);
      uVar5 = FUN_1001dec0(param_1);
      *(undefined1 *)(param_1 + 0x126) = uVar5;
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
      *(undefined2 *)(param_1 + 0x124) = 0;
      DAT_100ac920 = param_1;
      uVar6 = (*(code *)PTR_FUN_100aa008)(1,FUN_1001d730);
      *(undefined4 *)(param_1 + 0x130) = uVar6;
      FUN_10075630(*(undefined4 *)(*piVar1 + 0x29d8),param_1);
      return 1;
    }
    FUN_10076858(*(undefined4 *)(iVar3 + 0x29d8),*(undefined4 *)(iVar3 + 0x94),param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return 0;
}

