/*
 * FUN_10047760 at 10047760
 * undefined FUN_10047760(void)
 * Address ranges: 10047760-10047903
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047760(undefined8 param_1,undefined4 param_2,int param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  undefined1 auStack_80 [8];
  uint local_78;
  uint local_74;
  int local_70;
  uint uStack_6c;
  int local_68;
  uint uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined8 local_4c;
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  
  iVar4 = FUN_1003e730(param_2);
  if (iVar4 != 0) {
    local_60 = 0;
    local_58 = *(undefined4 *)(param_3 + 0x18);
    uStack_54 = *(undefined4 *)(param_3 + 0x1c);
    if (*(int *)(iVar4 + 0xf4) == 0) {
      puVar1 = &DAT_100cd2cc + *(int *)(iVar4 + 0x11c) * 0x46;
      uVar5 = *(undefined4 *)((int)&DAT_100cd2cc + *(int *)(iVar4 + 0x11c) * 0x230 + 4);
    }
    else {
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar6 = (*extraout_w11)(uVar5);
      uVar5 = *(undefined4 *)(iVar6 + 8);
      puVar1 = (undefined8 *)(iVar6 + 0xc);
    }
    (*(code *)PTR_FUN_100c92cc)(auStack_80,0,0,*(undefined4 *)puVar1,uVar5);
    FUN_1003e998(iVar4,&local_70);
    uVar2 = local_70 * local_78;
    if (uStack_6c == 0) {
                    /* WARNING: Does not return */
      uVar3 = SoftwareBreakpoint(0xf004,0x10047844);
      (*(code *)uVar3)();
    }
    local_78 = 0;
    if (uStack_6c != 0) {
      local_78 = uVar2 / uStack_6c;
    }
    uVar2 = local_68 * local_74;
    if (uStack_64 == 0) {
                    /* WARNING: Does not return */
      uVar3 = SoftwareBreakpoint(0xf004,0x10047860);
      (*(code *)uVar3)();
    }
    local_74 = 0;
    if (uStack_64 != 0) {
      local_74 = uVar2 / uStack_64;
    }
    local_50 = *(undefined4 *)(iVar4 + 0xfc);
    local_4c = 0;
    iVar6 = *(int *)(iVar4 + 0x118);
    local_44 = FUN_1009aeb0(iVar6 + 4);
    local_40 = 0x200000002;
    uStack_38 = 0;
    FUN_1003e998(iVar4,&local_70);
    FUN_10006b78(iVar4 + 0x10,&local_50,iVar6,param_3,*(undefined4 *)(param_3 + 0x20),
                 *(undefined4 *)(param_3 + 0x24),&local_60,auStack_80,
                 *(int *)(iVar4 + 0x11c) * 0x230 + 0x100cd300);
  }
  return;
}

