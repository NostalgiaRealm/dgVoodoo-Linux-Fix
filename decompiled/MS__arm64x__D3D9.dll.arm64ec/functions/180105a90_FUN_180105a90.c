/*
 * FUN_180105a90 at 180105a90
 * undefined FUN_180105a90(void)
 * Address ranges: 180105a90-180105fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180105a90(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined *puVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 local_8c [3];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  *(undefined4 *)(param_1 + 0x6814) = 0;
  *(undefined8 *)(param_1 + 0x680c) = 0;
  FUN_18021cd00(*(undefined8 *)(param_1 + 0xe10),0,0x87b0);
  uVar13 = 0;
  uStack_78 = 0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_50 = 0;
  uStack_48 = 0x3f80000000000000;
  uStack_58 = 0x3f800000;
  uStack_70 = 0x3f80000000000000;
  local_80 = 0x3f800000;
  do {
    puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0xe10) + uVar13 * 0x40);
    puVar1[1] = uStack_78;
    *puVar1 = local_80;
    puVar1[3] = uStack_68;
    puVar1[2] = uStack_70;
    puVar1[5] = uStack_58;
    puVar1[4] = local_60;
    puVar1[7] = uStack_48;
    puVar1[6] = uStack_50;
    FUN_18011efb8(param_1,uVar13);
    uVar9 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar9;
  } while (uVar9 < 0x10a);
  lVar8 = param_1 + 0x478;
  *(undefined8 *)(param_1 + 0x420) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x428) = 0;
  *(undefined8 *)(param_1 + 0x440) = 0;
  *(undefined8 *)(param_1 + 0x438) = 0;
  *(undefined8 *)(param_1 + 0x450) = 0;
  *(undefined8 *)(param_1 + 0x448) = 0;
  *(undefined8 *)(param_1 + 0x460) = 0;
  *(undefined8 *)(param_1 + 0x458) = 0;
  *(undefined8 *)(param_1 + 0x470) = 0;
  *(undefined8 *)(param_1 + 0x468) = 0;
  FUN_18021cd00(lVar8,0,0x348);
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar10 = 0;
    do {
      *(undefined4 *)(lVar8 + lVar10 * 4) =
           *(undefined4 *)(*(longlong *)(param_1 + 8) + lVar10 * 8 + 4);
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0xd2);
  }
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  uVar6 = 0x18021e000;
  uVar13 = 1;
  local_8c[0] = param_3;
LAB_180105ba8:
  do {
    if (*(char *)(uVar13 + 0x180227bd0) != '\0') {
      if ((int)uVar13 == 0x1a) {
        iVar11 = *(int *)(*(longlong *)(param_1 + 0x18) + 0x9cf);
        if (iVar11 == 0) {
          uVar7 = 0;
        }
        else if ((iVar11 == 1) && (*(int *)(*(longlong *)(param_1 + 0x18) + 0x9cb) != 0)) {
          uVar7 = *(undefined4 *)(lVar8 + uVar13 * 4);
        }
        else {
          uVar7 = 1;
        }
        uVar6 = (*(code *)puVar4)(*(undefined8 *)(param_1 + 0x28),uVar6,uVar7);
        (*extraout_x11)(uVar6,uVar13);
        uVar13 = 0x1b;
        uVar6 = extraout_x1;
        goto LAB_180105ba8;
      }
      uVar6 = (*(code *)puVar4)(*(undefined8 *)(param_1 + 0x28),uVar6);
      (*extraout_x11_00)(uVar6,uVar13,*(undefined4 *)(lVar8 + uVar13 * 4));
      uVar6 = extraout_x1_00;
    }
    uVar7 = local_8c[0];
    uVar9 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar9;
    if (0xd1 < uVar9) {
      FUN_18021cd00(param_1 + 0x7c0,0,0x420);
      if (*(longlong *)(param_1 + 0x10) != 0) {
        uVar13 = 0;
        do {
          lVar10 = param_1 + uVar13 * 4;
          uVar12 = 0;
          lVar8 = lVar10 + 0x7c0;
          do {
            iVar11 = (int)uVar12;
            lVar2 = 8;
            if (iVar11 == 0) {
              lVar2 = 4;
            }
            uVar9 = (uint)uVar13;
            uVar3 = *(undefined4 *)(lVar2 + *(longlong *)(param_1 + 0x10) + uVar13 * 0xc);
            *(undefined4 *)(lVar8 + uVar12 * 0x84) = uVar3;
            if (uVar9 == 0xb) {
              *(int *)(lVar8 + uVar12 * 0x84) = iVar11;
            }
            else if (uVar9 < 7) {
              *(undefined4 *)(lVar10 + 0xbe0 + uVar12 * 0x1c) = uVar3;
            }
            uVar12 = (ulonglong)(iVar11 + 1U);
          } while (iVar11 + 1U < 8);
          uVar13 = (ulonglong)(uVar9 + 1);
        } while (uVar9 + 1 < 0x21);
      }
      uVar13 = 0;
      do {
        uVar12 = 1;
        do {
          FUN_18011d228(param_1,uVar13,uVar12,
                        *(undefined4 *)(param_1 + uVar13 * 0x84 + 0x7c0 + uVar12 * 4));
          uVar9 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar9;
        } while (uVar9 < 0x21);
        uVar9 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar9;
      } while (uVar9 < 8);
      *(undefined4 *)(param_1 + 0x368) = 3;
      *(undefined4 *)(param_1 + 0x36c) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x370) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x378) = 0;
      *(undefined8 *)(param_1 + 0x380) = 0;
      *(undefined8 *)(param_1 + 0x388) = 0;
      *(undefined8 *)(param_1 + 0x390) = 0;
      *(undefined8 *)(param_1 + 0x398) = 0;
      *(undefined8 *)(param_1 + 0x3a0) = 0;
      *(undefined8 *)(param_1 + 0x3b4) = 0;
      *(undefined8 *)(param_1 + 0x3bc) = 0;
      *(undefined4 *)(param_1 + 0x374) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x3b0) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x3c4) = 0;
      *(undefined8 *)(param_1 + 0x3a8) = 0;
      *(undefined4 *)(param_1 + 0x3cc) = 0;
      *(undefined1 *)(param_1 + 0x3d0) = 0;
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x358));
      *(undefined8 *)(param_1 + 0x358) = 0;
      *(undefined8 *)(param_1 + 0x360) = 0;
      iVar11 = 8;
      do {
        local_8c[0] = 0xffffffff;
        FUN_180105980(param_1 + 0x358,local_8c);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x318));
      *(undefined8 *)(param_1 + 0x318) = 0;
      *(undefined8 *)(param_1 + 800) = 0;
      *(undefined8 *)(param_1 + 0x328) = 0;
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x330));
      *(undefined8 *)(param_1 + 0x330) = 0;
      *(undefined8 *)(param_1 + 0x338) = 0;
      *(undefined8 *)(param_1 + 0x340) = 0;
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x360) < 9) {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar13 * 4) != -1) {
            uVar6 = (*(code *)puVar4)();
            (*extraout_x11_02)(uVar6,uVar13,0);
            *(undefined4 *)(*(longlong *)(param_1 + 0x358) + uVar13 * 4) = 0xffffffff;
          }
          uVar9 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar9;
        } while (uVar9 < 8);
      }
      else {
        do {
          if (*(int *)(*(longlong *)(param_1 + 0x358) + uVar13 * 4) != -1) {
            uVar6 = (*(code *)puVar4)();
            (*extraout_x11_01)(uVar6,uVar13,0);
          }
          uVar9 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar9;
        } while (uVar9 < 8);
        FUN_18021c0c0(*(undefined8 *)(param_1 + 0x358));
        *(undefined8 *)(param_1 + 0x358) = 0;
        *(undefined8 *)(param_1 + 0x360) = 0;
        iVar11 = 8;
        do {
          local_8c[0] = 0xffffffff;
          FUN_180105980(param_1 + 0x358,local_8c);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      *(undefined4 *)(param_1 + 0x2dc) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2d4) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x2d8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0xd14) = 0xff;
      *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
      *(undefined8 *)(param_1 + 0x2f0) = 0;
      *(undefined8 *)(param_1 + 0x2f8) = 0;
      *(undefined8 *)(param_1 + 0x310) = 0;
      bVar5 = *(longlong *)(param_1 + 0x50) != 0;
      *(undefined8 *)(param_1 + 0x300) = 0;
      *(undefined8 *)(param_1 + 0x308) = 0;
      *(undefined8 *)(param_1 + 0x2e0) = 0;
      *(undefined8 *)(param_1 + 0x2e8) = 0;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 0x60) = param_2;
      *(undefined4 *)(param_1 + 100) = uVar7;
      *(undefined4 *)(param_1 + 0x68) = 0;
      uVar9 = (uint)bVar5;
      if (*(uint *)(param_1 + 0x494) != uVar9) {
        uVar6 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_03)(uVar6,7,uVar9);
      }
      *(uint *)(param_1 + 0x494) = (uint)bVar5;
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_04)(uVar6,param_1 + 0x58);
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_05)(uVar6,*(undefined4 *)(param_1 + 0x3f4));
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_06)(uVar6,*(undefined1 *)(param_1 + 0x40e));
      lVar8 = DAT_180246920;
      uVar6 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_07)(uVar6,*(undefined1 *)(lVar8 + 0x885));
      *(undefined4 *)(param_1 + 0x3e0) = 0;
      *(undefined8 *)(param_1 + 0x3d4) = 0xfff00000000;
      *(undefined4 *)(param_1 + 0x3dc) = 0x45000000;
      *(undefined4 *)(param_1 + 0x3e4) = 0x45000000;
      *(undefined8 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      return;
    }
  } while( true );
}

