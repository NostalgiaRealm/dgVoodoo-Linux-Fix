/*
 * FUN_1000fa20 at 1000fa20
 * undefined FUN_1000fa20(void)
 * Address ranges: 1000fa20-1001003b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1000fa20(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,undefined4 param_6
            ,undefined4 param_7)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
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
  int iVar9;
  uint uVar10;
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
  if (((param_5 >> 2 & 1) != 0) && (*(char *)(param_2 + 0xfc) == '\0')) {
    return 0x8876086c;
  }
  if (*(char *)(param_2 + 0x58bd) != '\0') {
    return 0;
  }
  if (*(int *)(param_2 + 0x18) == 0) {
    return 0;
  }
  piVar1 = (int *)(param_2 + 0x28);
  FUN_101409f0(auStack_160);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_158 = *(int *)(param_2 + 0x2c);
  iStack_154 = *(int *)(param_2 + 0x30);
  local_150 = *(int *)(param_2 + 0x34) + local_158;
  iStack_14c = *(int *)(param_2 + 0x38) + iStack_154;
  if (param_4 != 0) {
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5);
    local_17c = param_4;
    if (*piVar1 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5);
    }
    for (; param_3 != 0; param_3 = param_3 - uVar2) {
      uVar2 = 0x10;
      if (param_3 < 0x11) {
        uVar2 = param_3;
      }
      iVar9 = 0;
      uVar10 = uVar2;
      if (uVar2 != 0) {
        do {
          iVar6 = (*(code *)PTR_FUN_1015420c)(auStack_148 + iVar9 * 0x10,local_17c,&local_158);
          local_17c = local_17c + 0x10;
          uVar10 = uVar10 - 1;
          if (iVar6 != 0) {
            iVar9 = iVar9 + 1;
          }
        } while (uVar10 != 0);
        if (iVar9 != 0) {
          uVar5 = (*pcVar4)();
          (*extraout_w11_01)(param_1,uVar5,iVar9,auStack_148,param_5,param_6,param_7,0);
          if ((*(char *)(param_2 + 0xac9) == '\0') &&
             (*(char *)(*(int *)(param_2 + 0xc) + 0x75e) == '\0')) {
            if (*(char *)(param_2 + 0xfd) != '\0') {
              bVar3 = false;
              goto LAB_1000fc30;
            }
          }
          else {
            bVar3 = true;
LAB_1000fc30:
            uVar5 = (*pcVar4)();
            (*extraout_w11_02)(uVar5);
            uVar5 = (*pcVar4)();
            (*extraout_w11_03)(uVar5,*(undefined4 *)(param_2 + 0xf4),*extraout_w8);
            if (bVar3) {
              uVar5 = (*pcVar4)();
              (*extraout_w11_04)(uVar5,*(undefined4 *)(param_2 + 0xf4),
                                 *(undefined4 *)(param_2 + 0xf8));
              if (*(char *)(*(int *)(param_2 + 0xc) + 0x75f) != '\0') {
                (*(code *)PTR_FUN_10154068)();
              }
            }
          }
          if (*(char *)(param_2 + 0xfe) == '\0') {
            uVar5 = (*pcVar4)();
            (*extraout_w11_05)(uVar5);
            if (*piVar1 != 0) {
              uVar5 = (*pcVar4)();
              (*extraout_w11_06)(uVar5);
            }
            *(char *)(param_2 + 0xfe) = '\x01';
          }
          if (*(char *)(param_2 + 0xff) != '\0') {
            if (*(int *)(param_2 + 0x2f4) != 0) {
              puVar7 = (undefined4 *)(param_2 + 0xf8);
              puVar8 = (undefined4 *)(param_2 + 0xf4);
              uVar5 = (*pcVar4)();
              (*extraout_w11_07)(uVar5,*puVar8,*puVar7,1);
            }
            *(char *)(param_2 + 0xff) = '\0';
          }
        }
      }
    }
    goto LAB_1001000c;
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11_08)(uVar5);
  if (*piVar1 != 0) {
    uVar5 = (*pcVar4)();
    (*extraout_w11_09)(uVar5);
  }
  uVar5 = (*pcVar4)();
  (*extraout_w11_10)(param_1,uVar5,1,&local_158,param_5,param_6,param_7,0);
  if ((*(char *)(param_2 + 0xac9) == '\0') && (*(char *)(*(int *)(param_2 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_2 + 0xfd) != '\0') {
      bVar3 = false;
      goto LAB_1000fe84;
    }
  }
  else {
    bVar3 = true;
LAB_1000fe84:
    uVar5 = (*pcVar4)();
    (*extraout_w11_11)(uVar5);
    uVar5 = (*pcVar4)();
    (*extraout_w11_12)(uVar5,*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xf8));
    if (bVar3) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_13)(uVar5,*(undefined4 *)(param_2 + 0xf4),*(undefined4 *)(param_2 + 0xf8));
      if (*(char *)(*(int *)(param_2 + 0xc) + 0x75f) != '\0') {
        (*(code *)PTR_FUN_10154068)();
      }
    }
  }
  if (*(char *)(param_2 + 0xfe) == '\0') {
    uVar5 = (*pcVar4)();
    (*extraout_w11_14)(uVar5);
    if (*piVar1 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11_15)(uVar5);
    }
    *(char *)(param_2 + 0xfe) = '\x01';
  }
  if (*(char *)(param_2 + 0xff) != '\0') {
    if (*(int *)(param_2 + 0x2f4) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf8);
      puVar8 = (undefined4 *)(param_2 + 0xf4);
      uVar5 = (*pcVar4)();
      (*extraout_w11_16)(uVar5,*puVar8,*puVar7,1);
    }
    *(char *)(param_2 + 0xff) = '\0';
  }
LAB_1001000c:
  FUN_10140940(auStack_160);
  return 0;
}

