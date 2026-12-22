/*
 * FUN_1005db80 at 1005db80
 * undefined FUN_1005db80(void)
 * Address ranges: 1005db80-1005e19b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1005db80(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,uint param_8,byte param_9,undefined4 param_10,byte param_11,
            undefined4 param_12,byte param_13)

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
  uint uVar11;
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
  undefined1 auVar12 [16];
  uint in_stack_fffffda0;
  uint local_230;
  undefined4 local_22c;
  uint *local_228;
  int local_224;
  uint local_220;
  undefined1 auStack_21c [12];
  ulonglong local_210;
  longlong lStack_208;
  undefined8 uStack_200;
  undefined7 uStack_1f8;
  bool local_1f1;
  undefined8 local_1f0;
  longlong lStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined1 auStack_100 [192];
  
  local_230 = param_8;
  local_22c = param_7;
  local_224 = param_2;
  FUN_10055140(param_1);
  uVar5 = FUN_10055620(param_1);
  uVar5 = uVar5 & 0xff & (uint)param_11;
  if (((param_13 == 0 || param_8 < 3) && (*(int *)(param_1 + 0x2ac) == 0)) &&
     (*(int *)(param_3 + 4) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar1 = *(uint *)(param_1 + 0x210);
  local_220 = (uint)param_13;
  uVar11 = 3;
  if (local_220 == 0 || !bVar2) {
    uVar11 = 1;
  }
  uVar11 = uVar1 & 0xfffffff9 | (uint)param_13 << 2 | uVar11;
  *(uint *)(param_1 + 0x210) = uVar11;
  *(byte *)(param_1 + 0x932) = uVar11 != uVar1 | *(byte *)(param_1 + 0x932);
  FUN_10055770(param_1,local_230 == 2);
  FUN_10055990(param_1);
  FUN_10055a40(param_1);
  cVar4 = FUN_1005dad0(param_1,param_3,uVar5);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (cVar4 == '\0') {
LAB_1005de44:
    if ((param_9 != 0) || (param_13 != 0)) {
      FUN_1009e3f0(&local_228);
      uStack_200 = 0;
      uStack_1d8 = 0;
      uStack_1e0 = 0;
      if (*(char *)(param_3 + 0x14) == -1) {
        uVar11 = 0;
      }
      else {
        uVar11 = param_4 + (uint)*(byte *)(param_3 + 0x17) * 4;
      }
      local_210 = (ulonglong)uVar11;
      lStack_208 = (ulonglong)*(uint *)(param_3 + 0xc) << 0x20;
      lStack_1e8 = (ulonglong)(param_1 + 0x1f0) << 0x20;
      _uStack_1f8 = CONCAT17(*(int *)(param_3 + 4) != 0,0x200000000);
      uVar6 = local_22c;
      if (param_6 == 0) {
        uVar6 = param_5;
      }
      local_1f0 = (ulonglong)CONCAT11(param_9,param_13);
      FUN_1000f490(param_1,&local_210,param_6,uVar6);
      FUN_1009e4a0(&local_228);
    }
    uVar7 = (ulonglong)*(uint *)(param_3 + 0xc);
    if (param_6 == 0) {
      auVar12 = (*pcVar3)(*(undefined4 *)(param_1 + 0x14),
                          *(undefined4 *)(&DAT_100a6720 + local_224 * 4));
      (*extraout_w11_02)(auVar12._0_8_ & 0xffffffff,auVar12._8_8_ & 0xffffffff,param_3,param_4,
                         uVar7 & 0xffffffff,param_5,uVar5);
    }
    else {
      auVar12 = (*pcVar3)();
      (*extraout_w11_01)(auVar12._0_8_ & 0xffffffff,auVar12._8_8_ & 0xffffffff,param_3,param_4,
                         uVar7 & 0xffffffff,param_5,param_6,local_22c,0);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x17c) < 9) || (*(char *)(*(int *)(param_1 + 0xa58) + 0x20) == '\0')) {
      FUN_10055ba0(param_1,local_230,*(undefined1 *)(*(int *)(param_1 + 0xa58) + 0x21),param_3);
      goto LAB_1005de44;
    }
    local_230 = FUN_10007980(param_1,param_3);
    local_230 = FUN_10061b60(param_1 + 0x16c,&local_230);
    local_228 = (uint *)(local_230 + 0xc);
    uVar7 = FUN_10007670(param_1,param_5,*local_228);
    if ((uVar7 & 1) != 0) {
      FUN_100078c0(param_1,param_3,param_4,auStack_100);
      FUN_1009e3f0(auStack_21c);
      FUN_10007bb0(param_1,auStack_100,*(uint *)(param_1 + 0x9b8),local_230,
                   uVar5 << 2 | (uint)param_9 << 3 | local_220 << 1 | 1,0,param_5,0,
                   in_stack_fffffda0 & 0xffffff00);
      uVar7 = (ulonglong)*(uint *)(param_1 + 0x9b8);
      uVar8 = (ulonglong)*local_228;
      if (param_6 == 0) {
        auVar12 = (*pcVar3)(*(undefined4 *)(param_1 + 0x14),
                            *(undefined4 *)(&DAT_100a6720 + local_224 * 4));
        (*extraout_w11_00)(auVar12._0_8_ & 0xffffffff,auVar12._8_8_ & 0xffffffff,local_230,
                           uVar7 & 0xffffffff,uVar8 & 0xffffffff,param_5,0);
      }
      else {
        auVar12 = (*pcVar3)();
        (*extraout_w11)(auVar12._0_8_ & 0xffffffff,auVar12._8_8_ & 0xffffffff,local_230,
                        uVar7 & 0xffffffff,uVar8 & 0xffffffff,param_5,param_6,local_22c,0);
      }
      FUN_1009e4a0(auStack_21c);
    }
  }
  if ((*(char *)(param_1 + 0x9d9) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_1005e098;
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  uVar6 = (*pcVar3)();
  (*extraout_w11_03)(uVar6);
  uVar6 = (*pcVar3)();
  (*extraout_w11_04)(uVar6,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  if (bVar2) {
    uVar6 = (*pcVar3)();
    (*extraout_w11_05)(uVar6,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_100a900c)();
    }
  }
LAB_1005e098:
  if (*(char *)(param_1 + 0xfe) == '\0') {
    uVar6 = (*pcVar3)();
    (*extraout_w11_06)(uVar6);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar6 = (*pcVar3)();
      (*extraout_w11_07)(uVar6);
    }
    *(char *)(param_1 + 0xfe) = '\x01';
  }
  if (*(char *)(param_1 + 0xff) != '\0') {
    if (*(int *)(param_1 + 0x2f8) != 0) {
      puVar9 = (undefined4 *)(param_1 + 0xf8);
      puVar10 = (undefined4 *)(param_1 + 0xf4);
      uVar6 = (*pcVar3)();
      (*extraout_w11_08)(uVar6,*puVar10,*puVar9,1);
    }
    *(char *)(param_1 + 0xff) = '\0';
  }
  return 0;
}

