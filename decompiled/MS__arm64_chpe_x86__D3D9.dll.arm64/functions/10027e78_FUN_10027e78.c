/*
 * FUN_10027e78 at 10027e78
 * undefined FUN_10027e78(void)
 * Address ranges: 10027e78-10028267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10027e78(int param_1,int *param_2,int param_3,ulonglong param_4)

{
  int iVar1;
  int iVar2;
  int unaff_10000172;
  code *pcVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined4 uStack_44;
  
  iVar1 = *(int *)(*param_2 + 4);
  *(undefined1 *)(param_1 + 0x2a0) = 0;
  if (param_3 == 0) {
LAB_10027f0c:
    if ((param_4 & 1) == 0) goto LAB_10027f10;
    local_80 = 0;
    local_78 = 0;
  }
  else {
    iVar10 = *(int *)(param_3 + 4);
    if (((*(uint *)(iVar1 + 100) <= *(uint *)(iVar10 + 100)) &&
        (*(uint *)(iVar1 + 0x68) <= *(uint *)(iVar10 + 0x68))) || ((param_4 & 1) != 0)) {
      *(undefined1 *)(param_1 + 0x2a0) = *(undefined1 *)(iVar10 + 0x7d);
      goto LAB_10027f0c;
    }
    unaff_10000172 = 0;
LAB_10027f10:
    param_3 = unaff_10000172;
    uVar6 = *(uint *)(*(int *)(*param_2 + 4) + 0x50);
    if (param_2[1] == 0) {
      local_80 = (ulonglong)uVar6;
      if ((param_4 & 1) == 0) goto LAB_10027f54;
LAB_10027f78:
      local_78 = 0;
      if ((param_4 & 1) != 0) goto LAB_10027fb8;
    }
    else {
      local_80 = CONCAT44(*(undefined4 *)(*(int *)(param_2[1] + 4) + 0x50),uVar6);
LAB_10027f54:
      if (param_2[2] == 0) goto LAB_10027f78;
      local_78 = *(undefined4 *)(*(int *)(param_2[2] + 4) + 0x50);
    }
    if (param_2[3] != 0) {
      local_74 = *(undefined4 *)(*(int *)(param_2[3] + 4) + 0x50);
      goto LAB_10027fbc;
    }
  }
LAB_10027fb8:
  local_74 = 0;
LAB_10027fbc:
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (ulonglong)*(uint *)(*(int *)(param_3 + 4) + 0x50);
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x14),param_2,uVar8);
  cVar4 = (*extraout_w11)(uVar5,&local_80,uVar8 & 0xffffffff);
  if (cVar4 == '\0') {
    uVar7 = 0;
  }
  else {
    if (param_3 == 0) {
      uVar6 = 0;
    }
    else {
      (*pcVar3)();
      cVar4 = (*extraout_w11_00)(param_3,local_80 & 0xffffffff);
      if (cVar4 == '\0') {
        uVar5 = (*pcVar3)();
        (*extraout_w11_01)(uVar5);
      }
      puVar9 = (undefined4 *)(*(int *)(param_3 + 4) + 0x50);
      (*pcVar3)();
      uVar6 = (*extraout_w11_02)(param_3,local_80 & 0xffffffff,*puVar9);
    }
    local_70 = (int)local_80;
    uStack_64 = 0;
    uStack_54 = 0;
    uStack_5c = 0;
    uStack_4c = 0;
    uStack_44 = 0;
    if ((int)local_80 == 0) {
      local_6c = 0;
    }
    else {
      local_6c = *(undefined8 *)(iVar1 + 0x6c);
    }
    local_90 = 0;
    uVar12 = 1;
    local_88 = 0;
    iVar10 = 0xc;
    do {
      if (param_2[uVar12] == 0) {
        *(undefined4 *)((int)&local_70 + iVar10) = 0;
        uVar5 = 0;
        *(undefined4 *)((int)&local_6c + iVar10) = 0;
      }
      else {
        iVar2 = *(int *)(param_2[uVar12] + 4);
        *(undefined4 *)((int)&local_70 + iVar10) = *(undefined4 *)((int)&local_80 + uVar12 * 4);
        *(undefined4 *)((int)&local_6c + iVar10) = *(undefined4 *)(iVar2 + 0x6c);
        uVar5 = *(undefined4 *)(iVar2 + 0x70);
      }
      uVar12 = uVar12 + 1;
      *(undefined4 *)((int)&local_6c + iVar10 + 4) = uVar5;
      iVar10 = iVar10 + 0xc;
    } while (uVar12 < 4);
    if (uVar6 != 0) {
      iVar10 = *(int *)(param_3 + 4);
      local_90 = (ulonglong)uVar6;
      if (uVar6 == *(uint *)(iVar10 + 0x50)) {
        local_90 = CONCAT44(*(undefined4 *)(iVar10 + 0x6c),uVar6);
        local_88 = *(undefined4 *)(iVar10 + 0x70);
      }
    }
    puVar9 = (undefined4 *)(iVar1 + 0x74);
    uVar5 = (*pcVar3)();
    (*extraout_w11_03)(uVar5,4,*puVar9,&local_70,&local_90);
    *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(iVar1 + 0x6c);
    *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(iVar1 + 0x70);
    if ((param_4 & 1) == 0) {
      uVar11 = *(undefined1 *)(*(int *)(*param_2 + 4) + 0x7e);
    }
    else {
      uVar11 = 0;
    }
    *(undefined1 *)(param_1 + 0x2a1) = uVar11;
    *(undefined2 *)(param_1 + 0x2a2) = 0x100;
    uVar7 = 1;
  }
  return uVar7;
}

