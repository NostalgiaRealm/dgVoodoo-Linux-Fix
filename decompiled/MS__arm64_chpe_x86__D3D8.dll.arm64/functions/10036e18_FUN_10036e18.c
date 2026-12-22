/*
 * FUN_10036e18 at 10036e18
 * undefined FUN_10036e18(void)
 * Address ranges: 10036e18-100371a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10036e18(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4,
            undefined8 param_5,undefined8 param_6,undefined8 *param_7,undefined8 *param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  undefined1 in_stack_00000018;
  int *in_stack_00000020;
  int local_88;
  int local_84;
  undefined4 local_80;
  undefined8 *puStack_7c;
  undefined8 *local_78;
  undefined1 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  uint3 local_48;
  undefined1 uStack_45;
  undefined1 local_44;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar7 = param_2[1];
  if (iVar7 == -1) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar7 = (*extraout_w11)(uVar6);
    if (iVar7 == 0) {
      iVar7 = 1;
    }
  }
  uVar8 = param_2[2];
  if (uVar8 == 0xffffffff) {
    uVar6 = (*pcVar4)();
    uVar8 = (*extraout_w11_00)(uVar6);
    if (uVar8 == 0) {
      uVar8 = 1;
    }
  }
  uVar11 = (ulonglong)uVar8;
  local_80 = *(undefined4 *)(param_4 + 4);
  puVar12 = param_2 + 7;
  puVar15 = param_2 + 6;
  puVar14 = param_2 + 5;
  puVar13 = param_2 + 4;
  local_74 = in_stack_00000018;
  puStack_7c = param_7;
  local_78 = param_8;
  (*pcVar4)();
  iVar7 = (*extraout_w11_01)(param_3,*param_2,iVar7,uVar11 & 0xffffffff,*extraout_w8,*puVar13,
                             *puVar14,*puVar15,*puVar12);
  if (iVar7 == 0) {
    uVar10 = 0;
  }
  else {
    (*pcVar4)();
    cVar5 = (*extraout_w11_02)(iVar7);
    if (cVar5 == '\0') {
      local_50 = 0;
      _local_48 = 0;
      uStack_68 = 0;
      local_70 = 0;
      uStack_58 = 0;
      local_60 = 0;
      local_44 = 1;
      if (param_7 == (undefined8 *)0x0) {
        iVar1 = *(int *)(param_4 + 0x1c);
        iVar2 = *(int *)(param_4 + 0x18);
        if (iVar1 == 0) {
          iVar1 = 1;
        }
        if (iVar2 == 0) {
          iVar2 = 1;
        }
        (*(code *)PTR_FUN_10154270)(&local_60,0,0,iVar2,iVar1);
      }
      else {
        uStack_58 = param_7[1];
        local_60 = *param_7;
      }
      local_48 = (uint3)(byte)local_48;
      if (param_8 == (undefined8 *)0x0) {
        (*pcVar4)();
        uVar6 = (*extraout_w11_03)(iVar7);
        (*pcVar4)();
        uVar9 = (*extraout_w11_04)(iVar7);
        (*(code *)PTR_FUN_10154270)(&local_70,0,0,uVar9,uVar6);
      }
      else {
        uStack_68 = param_8[1];
        local_70 = *param_8;
      }
      (*pcVar4)();
      (*extraout_w11_05)(param_3,0,0,0,0,iVar7,*(undefined4 *)(param_4 + 4),&local_70);
    }
    if (in_stack_00000020 != (int *)0x0) {
      (*(code *)PTR_FUN_101541c8)(&local_88);
      uVar10 = (*(code *)PTR_FUN_1015422c)(0,*param_2,&local_88,1);
      iVar1 = in_stack_00000020[3];
      if (iVar1 == 0) {
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x10037124);
        (*(code *)uVar10)();
      }
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = (in_stack_00000020[2] * local_84) / iVar1;
      }
      iVar1 = in_stack_00000020[1];
      if (iVar1 == 0) {
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x10037144);
        (*(code *)uVar10)();
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = (*in_stack_00000020 * local_88) / iVar1;
      }
      (*pcVar4)(uVar10,iVar3,iVar2);
      (*extraout_w11_06)(iVar7);
    }
    FUN_100369a8(param_1,iVar7,param_4,param_9,param_11);
    uVar10 = 1;
  }
  return uVar10;
}

