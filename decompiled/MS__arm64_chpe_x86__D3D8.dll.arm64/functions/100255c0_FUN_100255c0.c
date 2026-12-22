/*
 * FUN_100255c0 at 100255c0
 * undefined FUN_100255c0(void)
 * Address ranges: 100255c0-1002593b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100255c0(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined4 *puVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar12;
  undefined1 auVar13 [16];
  undefined8 local_90;
  undefined4 local_88;
  int local_80 [5];
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  piVar1 = (int *)(param_2 + 4);
  iVar2 = *piVar1;
  *(undefined1 *)(param_1 + 0xfc) = 0;
  iVar12 = param_3;
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 4);
    if ((*(uint *)(iVar3 + 100) < *(uint *)(iVar2 + 100)) ||
       (*(uint *)(iVar3 + 0x68) < *(uint *)(iVar2 + 0x68))) {
      iVar12 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0xfc) = *(undefined1 *)(iVar3 + 0x7d);
    }
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_80[0] = *(int *)(*piVar1 + 0x50);
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  if (iVar12 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = (ulonglong)*(uint *)(*(int *)(iVar12 + 4) + 0x50);
  }
  uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x14),param_2,uVar10);
  cVar6 = (*extraout_w11)(uVar7,local_80,uVar10 & 0xffffffff);
  if (cVar6 == '\0') {
    uVar9 = 0;
  }
  else {
    if (iVar12 == 0) {
      uVar8 = 0;
    }
    else {
      (*pcVar4)();
      cVar6 = (*extraout_w11_00)(iVar12,local_80[0]);
      if (cVar6 == '\0') {
        uVar7 = (*pcVar4)();
        (*extraout_w11_01)(uVar7);
      }
      puVar11 = (undefined4 *)(*(int *)(iVar12 + 4) + 0x50);
      (*pcVar4)();
      uVar8 = (*extraout_w11_02)(iVar12,local_80[0],*puVar11);
    }
    local_80[4] = local_80[0];
    uStack_64 = 0;
    uStack_54 = 0;
    uStack_5c = 0;
    uStack_4c = 0;
    uStack_44 = 0;
    if (local_80[0] == 0) {
      local_6c = 0;
    }
    else {
      local_6c = *(undefined8 *)(iVar2 + 0x6c);
    }
    local_90 = 0;
    local_88 = 0;
    if (uVar8 != 0) {
      iVar12 = *(int *)(iVar12 + 4);
      local_90 = (ulonglong)uVar8;
      if (uVar8 == *(uint *)(iVar12 + 0x50)) {
        local_90 = CONCAT44(*(undefined4 *)(iVar12 + 0x6c),uVar8);
        local_88 = *(undefined4 *)(iVar12 + 0x70);
      }
    }
    puVar11 = (undefined4 *)(iVar2 + 0x74);
    uVar7 = (*pcVar4)();
    (*extraout_w11_03)(uVar7,1,*puVar11,local_80 + 4,&local_90);
    *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(iVar2 + 0x6c);
    *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(iVar2 + 0x70);
    *(undefined1 *)(param_1 + 0xfd) = *(undefined1 *)(*piVar1 + 0x7e);
    *(undefined2 *)(param_1 + 0xfe) = 0x100;
    *(int *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x28) = param_3;
    if ((param_4 & 1) != 0) {
      iVar2 = *piVar1;
      *(undefined8 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar2 + 100);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar2 + 0x68);
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
      auVar13 = (*pcVar4)();
      (*extraout_w11_04)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_ & 0xffffffff);
    }
    if ((param_5 & 1) != 0) {
      bVar5 = *(int *)(param_1 + 0x28) != 0;
      FUN_10021df0(param_1,7,bVar5);
      *(uint *)(param_1 + 0x2a8) = (uint)bVar5;
    }
    uVar9 = 1;
  }
  return uVar9;
}

