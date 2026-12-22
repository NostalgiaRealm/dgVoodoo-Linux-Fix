/*
 * FUN_10026ce0 at 10026ce0
 * undefined FUN_10026ce0(void)
 * Address ranges: 10026ce0-10027357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026ce0(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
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
  undefined1 auVar11 [16];
  uint local_58;
  uint local_54;
  uint uStack_50;
  uint local_4c;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar4 = param_1;
  if (*(char *)(param_1 + 0x3150) != '\0') {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x318c),0,4,0,&local_58);
    if (-1 < iVar4) {
      FUN_100846c0(local_58,param_1 + 0x2bd0,0x580);
      uVar3 = (*pcVar1)();
      iVar4 = (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0x318c),0);
      *(undefined1 *)(param_1 + 0x3150) = 0;
    }
  }
  if (*(char *)(param_1 + 0x3151) != '\0') {
    iVar4 = FUN_10030d70(iVar4,*(undefined4 *)(param_1 + 0x2964));
    if (iVar4 != -1) {
      iVar4 = param_1 + iVar4 * 0x104;
      iVar9 = *(int *)(param_1 + 0x2990);
      iVar5 = *(int *)(param_1 + 0x2988);
      if (*(int *)(param_1 + 0x2bd8) == 1) {
        iVar5 = *(int *)(iVar4 + 0x3418) - iVar9;
        iVar9 = *(int *)(iVar4 + 0x3418) - *(int *)(param_1 + 0x2988);
      }
      uVar8 = *(uint *)(iVar4 + 0x3414);
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x10026e6c);
        (*(code *)uVar2)();
      }
      local_58 = 0;
      if (uVar8 != 0) {
        local_58 = (uint)(*(int *)(param_1 + 0x2984) * *(int *)(iVar4 + 0x341c)) / uVar8;
      }
      uVar10 = *(uint *)(iVar4 + 0x3418);
      if (uVar10 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x10026e94);
        (*(code *)uVar2)();
      }
      local_54 = 0;
      if (uVar10 != 0) {
        local_54 = (uint)(*(int *)(iVar4 + 0x3420) * iVar5) / uVar10;
      }
      uStack_50 = 0;
      if (uVar8 != 0) {
        uStack_50 = (uint)(*(int *)(param_1 + 0x298c) * *(int *)(iVar4 + 0x341c)) / uVar8;
      }
      local_4c = 0;
      if (uVar10 != 0) {
        local_4c = (uint)(*(int *)(iVar4 + 0x3420) * iVar9) / uVar10;
      }
      uVar3 = (*pcVar1)();
      (*extraout_w11_01)(uVar3,1,&local_58);
    }
    *(undefined1 *)(param_1 + 0x3151) = 0;
  }
  if (*(char *)(param_1 + 0x3152) != '\0') {
    uVar3 = (*pcVar1)();
    iVar4 = (*extraout_w11_02)(uVar3,*(undefined4 *)(param_1 + 0x319c),0,4,0,&local_58);
    if (-1 < iVar4) {
      uVar8 = 0;
      uVar10 = 0;
      if (*(uint *)(param_1 + 0xd8) != 0) {
        do {
          iVar9 = uVar8 + param_1;
          iVar4 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          *(float *)(local_58 + iVar4) = (float)*(byte *)(iVar9 + 0x21c) / 255.0;
          uVar10 = *(uint *)(param_1 + 0xd8);
        } while (uVar8 < uVar10);
      }
      *(float *)(local_58 + uVar10 * 4) = (float)*(byte *)(uVar10 + param_1 + 0x21b) / 255.0;
      uVar3 = (*pcVar1)();
      (*extraout_w11_03)(uVar3,*(undefined4 *)(param_1 + 0x319c),0);
      *(undefined1 *)(param_1 + 0x3152) = 0;
    }
  }
  uVar8 = 0;
  iVar4 = param_1;
  do {
    if (*(char *)(iVar4 + 0x3153) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xc9fc);
      uVar10 = *(uint *)(*(int *)(iVar9 + 8) + 0x30);
      if (uVar10 < 0x10) {
        uVar7 = (ulonglong)(byte)(&DAT_100a0f11)[uVar10 * 2];
        cVar6 = (&DAT_100a0f10)[uVar10 * 2];
        if ((cVar6 == '\x02') && (cVar6 = '\x02', *(int *)(iVar9 + 0x10) != 0)) {
          cVar6 = '\x03';
        }
      }
      else {
        uVar7 = 0;
        cVar6 = '\0';
      }
      auVar11 = (*pcVar1)(iVar9,cVar6,uVar7);
      (*extraout_w11_04)(auVar11._0_8_ & 0xffffffff,auVar11._8_8_ & 0xffffffff,uVar7 & 0xffffffff);
      *(undefined1 *)(iVar4 + 0x3153) = 0;
    }
    if (*(char *)(iVar4 + 0x3156) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xc9fc);
      if (*(char *)(iVar9 + 0x3014) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_05)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_100846c0(local_58,iVar9 + 0x14,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_06)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0);
          *(undefined1 *)(iVar9 + 0x3014) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3015) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_07)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_100846c0(local_58,iVar9 + 0x1014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_08)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0);
          *(undefined1 *)(iVar9 + 0x3015) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3016) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_09)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_100846c0(local_58,iVar9 + 0x2014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_10)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0);
          *(undefined1 *)(iVar9 + 0x3016) = 0;
        }
      }
      *(undefined1 *)(iVar4 + 0x3156) = 0;
    }
    uVar8 = uVar8 + 1;
    iVar4 = iVar4 + 1;
  } while (uVar8 < 3);
  return;
}

