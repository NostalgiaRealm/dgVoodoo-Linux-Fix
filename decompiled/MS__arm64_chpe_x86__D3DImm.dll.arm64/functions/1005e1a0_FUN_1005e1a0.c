/*
 * FUN_1005e1a0 at 1005e1a0
 * undefined FUN_1005e1a0(void)
 * Address ranges: 1005e1a0-1005e87f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1005e1a0(int param_1,int param_2,int param_3,uint param_4,uint param_5,ulonglong param_6,
            undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,uint param_11,
            undefined4 param_12,byte param_13,undefined4 param_14,byte param_15,undefined4 param_16,
            byte param_17,undefined4 param_18,byte param_19,undefined4 param_20,char param_21)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *pcVar13;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  uint in_stack_fffffdb0;
  uint local_220;
  uint *local_21c;
  uint local_218 [2];
  ulonglong local_210;
  int iStack_208;
  uint uStack_204;
  longlong lStack_200;
  uint6 uStack_1f8;
  undefined1 local_1f2;
  bool local_1f1;
  undefined8 local_1f0;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_100 [192];
  
  uVar14 = param_6 & 0xffffffff;
  local_220 = param_5;
  local_218[0] = param_4;
  if (param_11 < 7) {
    FUN_10055140(param_1);
    uVar5 = FUN_10055620(param_1);
    uVar5 = uVar5 & 0xff & (uint)param_17;
  }
  else {
    uVar5 = (uint)param_17;
  }
  if ((((param_19 == 0) || (param_21 == '\0' && param_11 != 3)) && (*(int *)(param_1 + 0x2ac) == 0))
     && (*(int *)(param_3 + 4) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar1 = *(uint *)(param_1 + 0x210);
  uVar12 = 3;
  if (param_19 == 0 || !bVar2) {
    uVar12 = 1;
  }
  uVar12 = uVar1 & 0xfffffff9 | (uint)param_19 << 2 | uVar12;
  *(uint *)(param_1 + 0x210) = uVar12;
  *(byte *)(param_1 + 0x932) = uVar12 != uVar1 | *(byte *)(param_1 + 0x932);
  FUN_10055770(param_1,0);
  FUN_10055990(param_1);
  FUN_10055a40(param_1);
  FUN_10057870(param_1);
  cVar4 = FUN_1005dad0(param_1,param_3,uVar5);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (cVar4 == '\0') {
LAB_1005e480:
    if ((param_13 != 0) || (param_15 != 0)) {
      FUN_1009e3f0(&local_21c);
      uStack_1d8 = 0;
      uStack_1e0 = 0;
      if (*(char *)(param_3 + 0x14) == -1) {
        uVar12 = 0;
      }
      else {
        uVar12 = (int)param_6 + (uint)*(byte *)(param_3 + 0x17) * 4;
      }
      local_210 = (ulonglong)uVar12;
      if (*(char *)(param_3 + 0x1c) == -1) {
        iVar11 = 0;
      }
      else {
        iVar11 = (int)param_6 + (uint)*(byte *)(param_3 + 0x1f) * 4;
      }
      _iStack_208 = CONCAT44(*(uint *)(param_3 + 0xc),iVar11);
      lStack_200 = (ulonglong)*(uint *)(param_3 + 0xc) << 0x20;
      lStack_1e8 = (ulonglong)(param_1 + 0x1f0) << 0x20;
      _uStack_1f8 = CONCAT17(*(int *)(param_3 + 4) != 0,
                             CONCAT16(*(undefined1 *)(param_3 + 0x20),
                                      (uint6)CONCAT14(2,(uint)*(byte *)(param_3 + 0x1d))));
      uVar6 = param_9;
      if (param_8 == 0) {
        uVar6 = param_7;
      }
      local_1f0 = (ulonglong)CONCAT11(param_13,param_15);
      FUN_1000f490(param_1,&local_210,param_8,uVar6);
      FUN_1009e4a0(&local_21c);
    }
    uVar7 = (ulonglong)local_218[0];
    if (local_218[0] == 0) {
      uVar8 = (ulonglong)*(uint *)(param_3 + 0xc);
      if (param_8 == 0) {
        auVar15 = (*pcVar3)(*(undefined4 *)(param_1 + 0x14),
                            *(undefined4 *)(&DAT_100a6720 + param_2 * 4));
        uVar8 = uVar8 & 0xffffffff;
        pcVar13 = extraout_w11_04;
        goto LAB_1005e66c;
      }
      auVar15 = (*pcVar3)();
      (*extraout_w11_03)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff,param_3,uVar14,
                         uVar8 & 0xffffffff,param_7,param_8,param_9,0);
    }
    else if (param_8 == 0) {
      auVar15 = (*pcVar3)();
      uVar8 = (ulonglong)local_220;
      uVar14 = uVar7 & 0xffffffff;
      pcVar13 = extraout_w11_02;
LAB_1005e66c:
      (*pcVar13)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff,param_3,uVar14,uVar8,param_7,
                 uVar5);
    }
    else {
      auVar15 = (*pcVar3)();
      (*extraout_w11_01)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff,param_3,
                         uVar7 & 0xffffffff,param_8,local_220,param_9,uVar5);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x17c) < 9) || (*(char *)(*(int *)(param_1 + 0xa58) + 0x20) == '\0')) {
      FUN_10055ba0(param_1,param_11,*(undefined1 *)(*(int *)(param_1 + 0xa58) + 0x21),param_3);
      goto LAB_1005e480;
    }
    local_220 = FUN_10007980(param_1,param_3);
    local_220 = FUN_10061b60(param_1 + 0x16c,&local_220);
    local_21c = (uint *)(local_220 + 0xc);
    uVar7 = FUN_10007670(param_1,param_7,*local_21c);
    if ((uVar7 & 1) != 0) {
      FUN_100078c0(param_1,param_3,uVar14,auStack_100);
      FUN_1009e3f0(local_218);
      FUN_10007bb0(param_1,auStack_100,*(uint *)(param_1 + 0x9b8),local_220,
                   (uint)param_13 << 3 | (uint)param_15 << 1 | uVar5 << 2 | 1,0,param_7,0,
                   in_stack_fffffdb0 & 0xffffff00);
      uVar14 = (ulonglong)*(uint *)(param_1 + 0x9b8);
      uVar7 = (ulonglong)*local_21c;
      if (param_8 == 0) {
        auVar15 = (*pcVar3)(*(undefined4 *)(param_1 + 0x14),
                            *(undefined4 *)(&DAT_100a6720 + param_2 * 4));
        (*extraout_w11_00)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff,local_220,
                           uVar14 & 0xffffffff,uVar7 & 0xffffffff,param_7,0);
      }
      else {
        auVar15 = (*pcVar3)();
        (*extraout_w11)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_ & 0xffffffff,local_220,
                        uVar14 & 0xffffffff,uVar7 & 0xffffffff,param_7,param_8,param_9,0);
      }
      FUN_1009e4a0(local_218);
    }
  }
  if ((*(char *)(param_1 + 0x9d9) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_1005e77c;
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar6 = (*pcVar3)();
  (*extraout_w11_05)(uVar6);
  uVar6 = (*pcVar3)();
  (*extraout_w11_06)(uVar6,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  if (bVar2) {
    uVar6 = (*pcVar3)();
    (*extraout_w11_07)(uVar6,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_100a900c)();
    }
  }
LAB_1005e77c:
  if (*(char *)(param_1 + 0xfe) == '\0') {
    uVar6 = (*pcVar3)();
    (*extraout_w11_08)(uVar6);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar6 = (*pcVar3)();
      (*extraout_w11_09)(uVar6);
    }
    *(char *)(param_1 + 0xfe) = '\x01';
  }
  if (*(char *)(param_1 + 0xff) != '\0') {
    if (*(int *)(param_1 + 0x2f8) != 0) {
      puVar9 = (undefined4 *)(param_1 + 0xf8);
      puVar10 = (undefined4 *)(param_1 + 0xf4);
      uVar6 = (*pcVar3)();
      (*extraout_w11_10)(uVar6,*puVar10,*puVar9,1);
    }
    *(char *)(param_1 + 0xff) = '\0';
  }
  return 0;
}

