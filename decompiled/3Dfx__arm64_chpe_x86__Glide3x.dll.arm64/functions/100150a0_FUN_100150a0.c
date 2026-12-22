/*
 * FUN_100150a0 at 100150a0
 * undefined FUN_100150a0(void)
 * Address ranges: 100150a0-1001571f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100150a0(int param_1)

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
  if (*(char *)(param_1 + 0x32d0) != '\0') {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x330c),0,4,0,&local_58);
    if (-1 < iVar4) {
      FUN_10088200(local_58,param_1 + 0x2c70,0x660);
      uVar3 = (*pcVar1)();
      (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0x330c),0);
      *(undefined1 *)(param_1 + 0x32d0) = 0;
    }
  }
  if (*(char *)(param_1 + 0x32d1) != '\0') {
    iVar4 = FUN_1001fa90(param_1 + 0x3438,*(undefined4 *)(param_1 + 0x29e0));
    if (iVar4 != -1) {
      iVar4 = param_1 + iVar4 * 0x104;
      iVar9 = *(int *)(param_1 + 0x2a0c);
      iVar5 = *(int *)(&DAT_00002a04 + param_1);
      if (*(int *)(param_1 + 0x2c78) == 1) {
        iVar5 = *(int *)(iVar4 + 0x3598) - iVar9;
        iVar9 = *(int *)(iVar4 + 0x3598) - *(int *)(&DAT_00002a04 + param_1);
      }
      uVar8 = *(uint *)(iVar4 + 0x3594);
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x10015234);
        (*(code *)uVar2)();
      }
      local_58 = 0;
      if (uVar8 != 0) {
        local_58 = (uint)(*(int *)(&DAT_00002a00 + param_1) * *(int *)(iVar4 + 0x359c)) / uVar8;
      }
      uVar10 = *(uint *)(iVar4 + 0x3598);
      if (uVar10 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x1001525c);
        (*(code *)uVar2)();
      }
      local_54 = 0;
      if (uVar10 != 0) {
        local_54 = (uint)(*(int *)(iVar4 + 0x35a0) * iVar5) / uVar10;
      }
      uStack_50 = 0;
      if (uVar8 != 0) {
        uStack_50 = (uint)(*(int *)(param_1 + 0x2a08) * *(int *)(iVar4 + 0x359c)) / uVar8;
      }
      local_4c = 0;
      if (uVar10 != 0) {
        local_4c = (uint)(*(int *)(iVar4 + 0x35a0) * iVar9) / uVar10;
      }
      uVar3 = (*pcVar1)();
      (*extraout_w11_01)(uVar3,1,&local_58);
    }
    *(undefined1 *)(param_1 + 0x32d1) = 0;
  }
  if (*(char *)(param_1 + 0x32d2) != '\0') {
    uVar3 = (*pcVar1)();
    iVar4 = (*extraout_w11_02)(uVar3,*(undefined4 *)(param_1 + 0x331c),0,4,0,&local_58);
    if (-1 < iVar4) {
      uVar8 = 0;
      uVar10 = 0;
      if (*(uint *)(param_1 + 0xd8) != 0) {
        do {
          iVar9 = uVar8 + param_1;
          iVar4 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          *(float *)(local_58 + iVar4) = (float)*(byte *)(iVar9 + 0x298) / 255.0;
          uVar10 = *(uint *)(param_1 + 0xd8);
        } while (uVar8 < uVar10);
      }
      *(float *)(local_58 + uVar10 * 4) = (float)*(byte *)(uVar10 + param_1 + 0x297) / 255.0;
      uVar3 = (*pcVar1)();
      (*extraout_w11_03)(uVar3,*(undefined4 *)(param_1 + 0x331c),0);
      *(undefined1 *)(param_1 + 0x32d2) = 0;
    }
  }
  uVar8 = 0;
  iVar4 = param_1;
  do {
    if (*(char *)(iVar4 + 0x32d3) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xd140);
      uVar10 = *(uint *)(*(int *)(iVar9 + 8) + 0x30);
      if (uVar10 < 0x10) {
        uVar7 = (ulonglong)(byte)(&DAT_100a3d11)[uVar10 * 2];
        cVar6 = (&DAT_100a3d10)[uVar10 * 2];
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
      *(undefined1 *)(iVar4 + 0x32d3) = 0;
    }
    if (*(char *)(iVar4 + 0x32d6) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xd140);
      if (*(char *)(iVar9 + 0x3014) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_05)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_10088200(local_58,iVar9 + 0x14,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_06)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0);
          *(undefined1 *)(iVar9 + 0x3014) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3015) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_07)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_10088200(local_58,iVar9 + 0x1014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_08)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0);
          *(undefined1 *)(iVar9 + 0x3015) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3016) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_09)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_10088200(local_58,iVar9 + 0x2014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_10)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0);
          *(undefined1 *)(iVar9 + 0x3016) = 0;
        }
      }
      *(undefined1 *)(iVar4 + 0x32d6) = 0;
    }
    uVar8 = uVar8 + 1;
    iVar4 = iVar4 + 1;
  } while (uVar8 < 3);
  return;
}

