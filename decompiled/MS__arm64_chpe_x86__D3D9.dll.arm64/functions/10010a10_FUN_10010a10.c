/*
 * FUN_10010a10 at 10010a10
 * undefined FUN_10010a10(void)
 * Address ranges: 10010a10-10011163
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10010a10(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,undefined4 param_6
            ,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  int iVar8;
  uint uVar9;
  int local_17c;
  undefined1 auStack_160 [8];
  int local_158;
  int iStack_154;
  int local_150;
  int iStack_14c;
  undefined1 auStack_148 [264];
  
  if ((param_4 != 0) && (param_3 == 0)) {
    return 0x8876086c;
  }
  if (((param_5 >> 1 & 1) != 0) && (*(int *)(param_2 + 0x28) == 0)) {
    return 0x8876086c;
  }
  if (((param_5 >> 2 & 1) != 0) && (*(char *)(param_2 + 0x2a0) == '\0')) {
    return 0x8876086c;
  }
  if (*(char *)(param_2 + 0x669d) != '\0') {
    return 0;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return 0;
  }
  FUN_1017bef0(auStack_160);
  local_158 = *(int *)(param_2 + 0x2c);
  iStack_154 = *(int *)(param_2 + 0x30);
  local_150 = *(int *)(param_2 + 0x34) + local_158;
  iStack_14c = *(int *)(param_2 + 0x38) + iStack_154;
  if (*(int *)(param_2 + 0x6e8) != 0) {
    (*(code *)PTR_FUN_1019120c)(&local_158,&local_158,param_8);
  }
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_4 != 0) {
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
    if (*(int *)(param_2 + 0x1c) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_00)(uVar4);
    }
    if (*(int *)(param_2 + 0x20) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_01)(uVar4);
    }
    if (*(int *)(param_2 + 0x24) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_02)(uVar4);
    }
    local_17c = param_4;
    if (*(int *)(param_2 + 0x28) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_03)(uVar4);
    }
    for (; param_3 != 0; param_3 = param_3 - uVar1) {
      uVar1 = 0x10;
      if (param_3 < 0x11) {
        uVar1 = param_3;
      }
      iVar8 = 0;
      uVar9 = uVar1;
      if (uVar1 != 0) {
        do {
          iVar5 = (*(code *)PTR_FUN_1019120c)(auStack_148 + iVar8 * 0x10,local_17c,&local_158);
          local_17c = local_17c + 0x10;
          uVar9 = uVar9 - 1;
          if (iVar5 != 0) {
            iVar8 = iVar8 + 1;
          }
        } while (uVar9 != 0);
        if (iVar8 != 0) {
          uVar4 = (*pcVar3)();
          (*extraout_w11_04)(param_1,uVar4,iVar8,auStack_148,param_5,param_6,param_7,0);
          if ((*(char *)(param_2 + 0xd8d) == '\0') &&
             (*(char *)(*(int *)(param_2 + 0xc) + 0x75e) == '\0')) {
            if (*(char *)(param_2 + 0x2a1) != '\0') {
              bVar2 = false;
              goto LAB_10010ccc;
            }
          }
          else {
            bVar2 = true;
LAB_10010ccc:
            uVar4 = (*pcVar3)();
            (*extraout_w11_05)(uVar4);
            uVar4 = (*pcVar3)();
            (*extraout_w11_06)(uVar4,*(undefined4 *)(param_2 + 0x298),*extraout_w8);
            if (bVar2) {
              uVar4 = (*pcVar3)();
              (*extraout_w11_07)(uVar4,*(undefined4 *)(param_2 + 0x298),
                                 *(undefined4 *)(param_2 + 0x29c));
              if (*(char *)(*(int *)(param_2 + 0xc) + 0x75f) != '\0') {
                (*(code *)PTR_FUN_1019106c)();
              }
            }
          }
          if (*(char *)(param_2 + 0x2a2) == '\0') {
            uVar4 = (*pcVar3)();
            (*extraout_w11_08)(uVar4);
            if (*(int *)(param_2 + 0x28) != 0) {
              uVar4 = (*pcVar3)();
              (*extraout_w11_09)(uVar4);
            }
            *(char *)(param_2 + 0x2a2) = '\x01';
          }
          if (*(char *)(param_2 + 0x2a3) != '\0') {
            if (*(int *)(param_2 + 0x498) != 0) {
              puVar6 = (undefined4 *)(param_2 + 0x29c);
              puVar7 = (undefined4 *)(param_2 + 0x298);
              uVar4 = (*pcVar3)();
              (*extraout_w11_10)(uVar4,*puVar7,*puVar6,1);
            }
            *(char *)(param_2 + 0x2a3) = '\0';
          }
        }
      }
    }
    goto LAB_10011134;
  }
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11_11)(uVar4);
  if (*(int *)(param_2 + 0x1c) != 0) {
    uVar4 = (*pcVar3)();
    (*extraout_w11_12)(uVar4);
  }
  if (*(int *)(param_2 + 0x20) != 0) {
    uVar4 = (*pcVar3)();
    (*extraout_w11_13)(uVar4);
  }
  if (*(int *)(param_2 + 0x24) != 0) {
    uVar4 = (*pcVar3)();
    (*extraout_w11_14)(uVar4);
  }
  if (*(int *)(param_2 + 0x28) != 0) {
    uVar4 = (*pcVar3)();
    (*extraout_w11_15)(uVar4);
  }
  uVar4 = (*pcVar3)();
  (*extraout_w11_16)(param_1,uVar4,1,&local_158,param_5,param_6,param_7,0);
  if ((*(char *)(param_2 + 0xd8d) == '\0') && (*(char *)(*(int *)(param_2 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_2 + 0x2a1) != '\0') {
      bVar2 = false;
      goto LAB_10010fb0;
    }
  }
  else {
    bVar2 = true;
LAB_10010fb0:
    uVar4 = (*pcVar3)();
    (*extraout_w11_17)(uVar4);
    uVar4 = (*pcVar3)();
    (*extraout_w11_18)(uVar4,*(undefined4 *)(param_2 + 0x298),*(undefined4 *)(param_2 + 0x29c));
    if (bVar2) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_19)(uVar4,*(undefined4 *)(param_2 + 0x298),*(undefined4 *)(param_2 + 0x29c));
      if (*(char *)(*(int *)(param_2 + 0xc) + 0x75f) != '\0') {
        (*(code *)PTR_FUN_1019106c)();
      }
    }
  }
  if (*(char *)(param_2 + 0x2a2) == '\0') {
    uVar4 = (*pcVar3)();
    (*extraout_w11_20)(uVar4);
    if (*(int *)(param_2 + 0x28) != 0) {
      uVar4 = (*pcVar3)();
      (*extraout_w11_21)(uVar4);
    }
    *(char *)(param_2 + 0x2a2) = '\x01';
  }
  if (*(char *)(param_2 + 0x2a3) != '\0') {
    if (*(int *)(param_2 + 0x498) != 0) {
      puVar6 = (undefined4 *)(param_2 + 0x29c);
      puVar7 = (undefined4 *)(param_2 + 0x298);
      uVar4 = (*pcVar3)();
      (*extraout_w11_22)(uVar4,*puVar7,*puVar6,1);
    }
    *(char *)(param_2 + 0x2a3) = '\0';
  }
LAB_10011134:
  FUN_1017be40(auStack_160);
  return 0;
}

