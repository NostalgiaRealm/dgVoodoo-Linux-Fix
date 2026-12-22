/*
 * FUN_10016450 at 10016450
 * undefined FUN_10016450(void)
 * Address ranges: 10016450-10016acf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10016450(int param_1)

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
  if (*(char *)(param_1 + 0x3650) != '\0') {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar4 = (*extraout_w11)(uVar3,*(undefined4 *)(param_1 + 0x368c),0,4,0,&local_58);
    if (-1 < iVar4) {
      FUN_1008d9a0(local_58,param_1 + 0x2dc0,0x890);
      uVar3 = (*pcVar1)();
      (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0x368c),0);
      *(undefined1 *)(param_1 + 0x3650) = 0;
    }
  }
  if (*(char *)(param_1 + 0x3651) != '\0') {
    iVar4 = FUN_100202d8(param_1 + 0x37b8,*(undefined4 *)(param_1 + 0x2b1c));
    if (iVar4 != -1) {
      iVar4 = param_1 + iVar4 * 0x104;
      iVar9 = *(int *)(param_1 + 0x2b48);
      iVar5 = *(int *)(&DAT_00002b40 + param_1);
      if (*(int *)(param_1 + 0x2dc8) == 1) {
        iVar5 = *(int *)(iVar4 + 0x3918) - iVar9;
        iVar9 = *(int *)(iVar4 + 0x3918) - *(int *)(&DAT_00002b40 + param_1);
      }
      uVar8 = *(uint *)(iVar4 + 0x3914);
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x100165e4);
        (*(code *)uVar2)();
      }
      local_58 = 0;
      if (uVar8 != 0) {
        local_58 = (uint)(*(int *)(&DAT_00002b3c + param_1) * *(int *)(iVar4 + 0x391c)) / uVar8;
      }
      uVar10 = *(uint *)(iVar4 + 0x3918);
      if (uVar10 == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x1001660c);
        (*(code *)uVar2)();
      }
      local_54 = 0;
      if (uVar10 != 0) {
        local_54 = (uint)(*(int *)(iVar4 + 0x3920) * iVar5) / uVar10;
      }
      uStack_50 = 0;
      if (uVar8 != 0) {
        uStack_50 = (uint)(*(int *)(param_1 + 0x2b44) * *(int *)(iVar4 + 0x391c)) / uVar8;
      }
      local_4c = 0;
      if (uVar10 != 0) {
        local_4c = (uint)(*(int *)(iVar4 + 0x3920) * iVar9) / uVar10;
      }
      uVar3 = (*pcVar1)();
      (*extraout_w11_01)(uVar3,1,&local_58);
    }
    *(undefined1 *)(param_1 + 0x3651) = 0;
  }
  if (*(char *)(param_1 + 0x3652) != '\0') {
    uVar3 = (*pcVar1)();
    iVar4 = (*extraout_w11_02)(uVar3,*(undefined4 *)(param_1 + 0x369c),0,4,0,&local_58);
    if (-1 < iVar4) {
      uVar8 = 0;
      uVar10 = 0;
      if (*(uint *)(param_1 + 0xdc) != 0) {
        do {
          iVar9 = uVar8 + param_1;
          iVar4 = uVar8 * 4;
          uVar8 = uVar8 + 1;
          *(float *)(local_58 + iVar4) = (float)*(byte *)(iVar9 + 0x3d4) / 255.0;
          uVar10 = *(uint *)(param_1 + 0xdc);
        } while (uVar8 < uVar10);
      }
      *(float *)(local_58 + uVar10 * 4) = (float)*(byte *)(uVar10 + param_1 + 0x3d3) / 255.0;
      uVar3 = (*pcVar1)();
      (*extraout_w11_03)(uVar3,*(undefined4 *)(param_1 + 0x369c),0);
      *(undefined1 *)(param_1 + 0x3652) = 0;
    }
  }
  uVar8 = 0;
  iVar4 = param_1;
  do {
    if (*(char *)(iVar4 + 0x3653) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xd4f0);
      uVar10 = *(uint *)(*(int *)(iVar9 + 8) + 0x84);
      if (uVar10 < 0x1c) {
        uVar7 = (ulonglong)(byte)(&DAT_100aa431)[uVar10 * 2];
        cVar6 = (&DAT_100aa430)[uVar10 * 2];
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
      *(undefined1 *)(iVar4 + 0x3653) = 0;
    }
    if (*(char *)(iVar4 + 0x3656) != '\0') {
      iVar9 = *(int *)(uVar8 * 4 + param_1 + 0xd4f0);
      if (*(char *)(iVar9 + 0x3014) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_05)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_1008d9a0(local_58,iVar9 + 0x14,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_06)(uVar3,*(undefined4 *)(iVar9 + 0x302c),0);
          *(undefined1 *)(iVar9 + 0x3014) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3015) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_07)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_1008d9a0(local_58,iVar9 + 0x1014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_08)(uVar3,*(undefined4 *)(iVar9 + 0x3024),0);
          *(undefined1 *)(iVar9 + 0x3015) = 0;
        }
      }
      if (*(char *)(iVar9 + 0x3016) != '\0') {
        uVar3 = (*pcVar1)();
        iVar5 = (*extraout_w11_09)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0,4,0,&local_58);
        if (-1 < iVar5) {
          FUN_1008d9a0(local_58,iVar9 + 0x2014,0x1000);
          uVar3 = (*pcVar1)();
          (*extraout_w11_10)(uVar3,*(undefined4 *)(iVar9 + 0x3028),0);
          *(undefined1 *)(iVar9 + 0x3016) = 0;
        }
      }
      *(undefined1 *)(iVar4 + 0x3656) = 0;
    }
    uVar8 = uVar8 + 1;
    iVar4 = iVar4 + 1;
  } while (uVar8 < 3);
  return;
}

