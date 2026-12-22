/*
 * FUN_10071230 at 10071230
 * undefined FUN_10071230(void)
 * Address ranges: 10071230-1007151f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071230(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined4 local_90;
  undefined8 local_8c;
  undefined4 local_84;
  undefined8 local_80;
  uint local_78;
  uint local_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_2 + 0xd70) == 0) goto LAB_1007130c;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar8,&local_78);
  uVar3 = *(uint *)(param_2 + 0x18);
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x100712ac);
    (*(code *)uVar6)();
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = *(uint *)(param_2 + 0x10) / uVar3;
  }
  if (local_78 == uVar4) {
    uVar3 = *(uint *)(param_2 + 0x1c);
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x100712d4);
      (*(code *)uVar6)();
    }
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = *(uint *)(param_2 + 0x14) / uVar3;
    }
    if (local_74 != uVar4) goto LAB_100712f8;
    bVar7 = *(uint *)(param_2 + 0x20) < param_3;
  }
  else {
LAB_100712f8:
    bVar7 = true;
    FUN_10071520(param_1,param_2);
  }
  if (!bVar7) {
    return;
  }
LAB_1007130c:
  uVar3 = *(uint *)(param_2 + 0x18);
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10071338);
    (*(code *)uVar6)();
  }
  local_78 = 0;
  if (uVar3 != 0) {
    local_78 = *(uint *)(param_2 + 0x10) / uVar3;
  }
  uVar3 = *(uint *)(param_2 + 0x1c);
  if (uVar3 == 0) {
                    /* WARNING: Does not return */
    uVar6 = SoftwareBreakpoint(0xf004,0x10071358);
    (*(code *)uVar6)();
  }
  local_74 = 0;
  if (uVar3 != 0) {
    local_74 = *(uint *)(param_2 + 0x14) / uVar3;
  }
  local_54 = 0;
  local_70 = 0x100000001;
  puVar1 = (uint *)(param_2 + 0x20);
  local_9c = 0;
  local_80 = 0;
  uVar3 = *puVar1;
  local_68 = *(undefined4 *)(&DAT_100a69b8 + *(int *)(param_2 + 0x2c) * 4);
  local_64 = 1;
  local_5c = 0x2800000000;
  local_a8 = *(undefined4 *)(&DAT_100a69f0 + *(int *)(param_2 + 0x2c) * 4);
  local_a4 = 4;
  local_8c = 4;
  local_84 = 0xffffffff;
  local_90 = local_a8;
  while( true ) {
    if (param_3 <= uVar3) {
      return;
    }
    iVar10 = param_2 + uVar3 * 4;
    puVar2 = (undefined4 *)(iVar10 + 0xd70);
    uVar8 = (*pcVar5)();
    iVar9 = (*extraout_w11_00)(uVar8,&local_78,0,puVar2);
    if (iVar9 < 0) {
      return;
    }
    uVar8 = (*pcVar5)();
    iVar10 = (*extraout_w11_01)(uVar8,*puVar2,&local_a8,iVar10 + 0xd78);
    if (iVar10 < 0) break;
    uVar8 = (*pcVar5)();
    iVar10 = (*extraout_w11_02)(uVar8,*puVar2,&local_90);
    if (iVar10 < 0) {
      uVar8 = (*pcVar5)();
      (*extraout_w11_03)(uVar8);
      break;
    }
    uVar3 = uVar3 + 1;
    *puVar1 = *puVar1 + 1;
  }
  uVar8 = (*pcVar5)();
  (*extraout_w11_04)(uVar8);
  return;
}

