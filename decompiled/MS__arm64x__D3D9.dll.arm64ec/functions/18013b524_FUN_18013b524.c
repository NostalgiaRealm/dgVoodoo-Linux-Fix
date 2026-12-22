/*
 * FUN_18013b524 at 18013b524
 * undefined FUN_18013b524(void)
 * Address ranges: 18013b524-18013badb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013b524(longlong param_1,undefined4 param_2,longlong param_3,int param_4,int *param_5,
                  uint param_6,uint param_7,int param_8,longlong param_9)

{
  longlong lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 extraout_x1;
  uint uVar4;
  longlong lVar7;
  uint uVar8;
  longlong in_x9;
  uint in_w10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  longlong lVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  int iStack0000000000000010;
  uint uStack0000000000000014;
  int iStack0000000000000018;
  longlong lStack0000000000000020;
  longlong lStack0000000000000028;
  float fStack0000000000000030;
  float fStack0000000000000034;
  int *piStack0000000000000038;
  uint in_stack_00000040;
  uint uStack0000000000000044;
  uint uVar5;
  uint uVar6;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  iStack0000000000000010 = param_8;
  uStack0000000000000014 = in_w10;
  iStack0000000000000018 = param_4;
  lStack0000000000000020 = param_1;
  lStack0000000000000028 = in_x9;
  piStack0000000000000038 = param_5;
  if (*(longlong *)(param_3 + 0xf9b0) != 0) {
    uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar3,*(undefined4 *)(param_3 + 0xf9d8),*(undefined4 *)(param_3 + 0xf9e8),0);
  }
  if (*(longlong *)(param_3 + 0xf9b8) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_00)(uVar3,*(undefined4 *)(param_3 + 0xf9dc),*(undefined4 *)(param_3 + 0xf9ec),0);
  }
  if (*(longlong *)(param_3 + 0xf9c0) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_01)(uVar3,*(undefined4 *)(param_3 + 0xf9e0),*(undefined4 *)(param_3 + 0xf9f0),0);
  }
  if (*(longlong *)(param_3 + 0xf9c8) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_02)(uVar3,*(undefined4 *)(param_3 + 0xf9e4),*(undefined4 *)(param_3 + 0xf9f4),0);
  }
  if (*(longlong *)(param_3 + 0xf9d0) != 0) {
    uVar3 = (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_03)(uVar3,*(undefined4 *)(param_3 + 0xf9f8),*(undefined4 *)(param_3 + 0xf9fc),0);
  }
  lVar10 = 0;
  if (param_9 != 0) {
    (*(code *)puVar2)(0x18021e000);
    lVar10 = (*extraout_x11_04)(param_9 + -0xe0,0);
  }
  lVar7 = *(longlong *)(param_3 + 0xf9b0);
  lVar9 = lVar7;
  if (lVar7 == 0) {
    lVar9 = *(longlong *)(param_3 + 0xf9d0);
  }
  lVar1 = 0xf9f8;
  if (lVar7 != 0) {
    lVar1 = 0xf9d8;
  }
  if ((((param_9 == 0) && (lVar9 != 0 && iStack0000000000000018 == 1)) &&
      (*piStack0000000000000038 == 0)) && (piStack0000000000000038[1] == 0)) {
    uVar4 = *(uint *)(lVar9 + 0x24) >> (ulonglong)(*(uint *)(param_3 + lVar1) & 0x1f);
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (piStack0000000000000038[2] == uVar4) {
      uVar4 = *(uint *)(lVar9 + 0x28) >> (ulonglong)(*(uint *)(param_3 + lVar1) & 0x1f);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      if (piStack0000000000000038[3] == uVar4) {
        FUN_180139460(param_3,0,0,0);
        if ((param_6 & 1) != 0) {
          if (*(int *)(lStack0000000000000028 + 0x299c) == 0) {
            uVar6 = param_7 >> 0x10 & 0xff;
            uVar5 = param_7 >> 8 & 0xff;
            uVar8 = 0xff;
            uVar4 = param_7 & 0xff;
          }
          else {
            uVar6 = *(uint *)(lStack0000000000000028 + 0x29b0) & param_7 >> 0x10;
            uVar5 = *(uint *)(lStack0000000000000028 + 0x29b4) & param_7 >> 8;
            uVar8 = *(uint *)(lStack0000000000000028 + 0x29bc);
            uVar4 = *(uint *)(lStack0000000000000028 + 0x29b8) & param_7;
          }
          lStack0000000000000028 = CONCAT44((float)uVar5 / 255.0,(float)uVar6 / 255.0);
          fStack0000000000000030 = (float)uVar4 / 255.0;
          fStack0000000000000034 = (float)(uVar8 & param_7 >> 0x18) / 255.0;
          if (*(longlong *)(param_3 + 0xfb00) != 0) {
            lVar10 = *(longlong *)(param_3 + 0xf9b0);
            uVar4 = *(uint *)(param_3 + 0xf9d8);
            piStack0000000000000038 = (int *)0x0;
            in_stack_00000040 = *(uint *)(lVar10 + 0x24) >> (ulonglong)(uVar4 & 0x1f);
            if (in_stack_00000040 == 0) {
              in_stack_00000040 = 1;
            }
            uStack0000000000000044 = *(uint *)(lVar10 + 0x28) >> (ulonglong)(uVar4 & 0x1f);
            if (uStack0000000000000044 == 0) {
              uStack0000000000000044 = 1;
            }
            auVar11 = (*(code *)puVar2)(0x18021e000,lVar10,
                                        uVar4 + *(int *)(lVar10 + 0x3c) * *(int *)(param_3 + 0xf9e8)
                                       );
            (*extraout_x11_05)(auVar11._0_8_,auVar11._8_8_,&stack0x00000038);
            uVar3 = (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_06)(uVar3,*(undefined8 *)(param_3 + 0xfb00),&stack0x00000028);
          }
          if (*(longlong *)(param_3 + 0xfb08) != 0) {
            lVar10 = *(longlong *)(param_3 + 0xf9b8);
            uVar4 = *(uint *)(param_3 + 0xf9dc);
            piStack0000000000000038 = (int *)0x0;
            in_stack_00000040 = *(uint *)(lVar10 + 0x24) >> (ulonglong)(uVar4 & 0x1f);
            if (in_stack_00000040 == 0) {
              in_stack_00000040 = 1;
            }
            uStack0000000000000044 = *(uint *)(lVar10 + 0x28) >> (ulonglong)(uVar4 & 0x1f);
            if (uStack0000000000000044 == 0) {
              uStack0000000000000044 = 1;
            }
            auVar11 = (*(code *)puVar2)(0x18021e000,lVar10,
                                        uVar4 + *(int *)(lVar10 + 0x3c) * *(int *)(param_3 + 0xf9ec)
                                       );
            (*extraout_x11_07)(auVar11._0_8_,auVar11._8_8_,&stack0x00000038);
            uVar3 = (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_08)(uVar3,*(undefined8 *)(param_3 + 0xfb08),&stack0x00000028);
          }
          if (*(longlong *)(param_3 + 0xfb10) != 0) {
            uVar4 = *(uint *)(param_3 + 0xf9e0);
            lVar10 = *(longlong *)(param_3 + 0xf9c0);
            piStack0000000000000038 = (int *)0x0;
            in_stack_00000040 = *(uint *)(lVar10 + 0x24) >> (ulonglong)(uVar4 & 0x1f);
            if (in_stack_00000040 == 0) {
              in_stack_00000040 = 1;
            }
            uStack0000000000000044 = *(uint *)(lVar10 + 0x28) >> (ulonglong)(uVar4 & 0x1f);
            if (uStack0000000000000044 == 0) {
              uStack0000000000000044 = 1;
            }
            auVar11 = (*(code *)puVar2)(0x18021e000,lVar10,
                                        uVar4 + *(int *)(lVar10 + 0x3c) * *(int *)(param_3 + 0xf9f0)
                                       );
            (*extraout_x11_09)(auVar11._0_8_,auVar11._8_8_,&stack0x00000038);
            uVar3 = (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_10)(uVar3,*(undefined8 *)(param_3 + 0xfb10),&stack0x00000028);
          }
          if (*(longlong *)(param_3 + 0xfb18) != 0) {
            uVar4 = *(uint *)(param_3 + 0xf9e4);
            lVar10 = *(longlong *)(param_3 + 0xf9c8);
            piStack0000000000000038 = (int *)0x0;
            in_stack_00000040 = *(uint *)(lVar10 + 0x24) >> (ulonglong)(uVar4 & 0x1f);
            if (in_stack_00000040 == 0) {
              in_stack_00000040 = 1;
            }
            uStack0000000000000044 = *(uint *)(lVar10 + 0x28) >> (ulonglong)(uVar4 & 0x1f);
            if (uStack0000000000000044 == 0) {
              uStack0000000000000044 = 1;
            }
            auVar11 = (*(code *)puVar2)(0x18021e000,lVar10,
                                        uVar4 + *(int *)(lVar10 + 0x3c) * *(int *)(param_3 + 0xf9f4)
                                       );
            (*extraout_x11_11)(auVar11._0_8_,auVar11._8_8_,&stack0x00000038);
            uVar3 = (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_12)(uVar3,*(undefined8 *)(param_3 + 0xfb18),&stack0x00000028);
          }
        }
        if ((param_6 & 6) == 0) {
          return;
        }
        if (*(longlong *)(param_3 + 0xfcb0) == 0) {
          return;
        }
        lVar10 = *(longlong *)(param_3 + 0xf9d0);
        uVar4 = *(uint *)(param_3 + 0xf9f8);
        piStack0000000000000038 = (int *)0x0;
        in_stack_00000040 = *(uint *)(lVar10 + 0x24) >> (ulonglong)(uVar4 & 0x1f);
        if (in_stack_00000040 == 0) {
          in_stack_00000040 = 1;
        }
        uStack0000000000000044 = *(uint *)(lVar10 + 0x28) >> (ulonglong)(uVar4 & 0x1f);
        if (uStack0000000000000044 == 0) {
          uStack0000000000000044 = 1;
        }
        auVar11 = (*(code *)puVar2)(0x18021e000,lVar10,
                                    uVar4 + *(int *)(lVar10 + 0x3c) * *(int *)(param_3 + 0xf9fc));
        (*extraout_x11_13)(auVar11._0_8_,auVar11._8_8_,&stack0x00000038);
        uVar3 = (*(code *)puVar2)(0x18021e000,*(undefined8 *)(*(longlong *)(param_3 + 0xf6d8) + 8),
                                  extraout_x1,param_6 >> 1 & 3);
        (*extraout_x11_14)(param_2,uVar3,*(undefined8 *)(param_3 + 0xfcb0));
        return;
      }
    }
  }
  if ((((*(char *)(param_3 + 0x7662) == '\0') || (param_6 != *(uint *)(param_3 + 0x7640))) ||
      ((param_7 != *(uint *)(lStack0000000000000028 + 0x3644) ||
       ((iStack0000000000000010 != *(int *)(lStack0000000000000028 + 0x3648) ||
        (lVar10 != *(longlong *)(param_3 + 0xf9a8))))))) ||
     ((uint)((0x1000 - *(int *)(param_3 + 0x74)) - *(int *)(param_3 + 0x70)) <
      uStack0000000000000014)) {
    FUN_180139460(param_3,(uint)((0x1000 - *(int *)(param_3 + 0x74)) - *(int *)(param_3 + 0x70)) <
                          uStack0000000000000014,0,0x14);
    if ((((*(char *)(param_3 + 0x7662) == '\0') || (param_6 != *(uint *)(param_3 + 0x7640))) ||
        (lVar10 != *(longlong *)(param_3 + 0xf9a8))) ||
       ((*(int *)(param_3 + 0xfe8) != 0x14 ||
        (*(int *)(param_3 + 0x102c) != *(int *)(param_3 + 0x7c))))) {
      *(uint *)(param_3 + 0x7640) = param_6;
      if (*(char *)(param_3 + 0x7662) == '\0') {
        *(undefined1 *)(lStack0000000000000020 + 0x68e) = 1;
      }
      if (*(longlong *)(param_3 + 0xfcd8) != *(longlong *)(param_3 + 0xf718)) {
        *(longlong *)(param_3 + 0xfcd8) = *(longlong *)(param_3 + 0xf718);
        *(undefined1 *)(param_3 + 0xf68f) = 1;
      }
      if (*(int *)(param_3 + 0xfe8) != 0x14) {
        *(undefined1 *)(param_3 + 0xf68f) = 1;
        *(undefined4 *)(param_3 + 0xfe8) = 0x14;
      }
      if (*(int *)(param_3 + 0x102c) != *(int *)(param_3 + 0x7c)) {
        *(int *)(param_3 + 0x102c) = *(int *)(param_3 + 0x7c);
        *(undefined1 *)(param_3 + 0xf68f) = 1;
      }
      if ((lVar10 != 0) && (lVar10 != *(longlong *)(param_3 + 0xf9a8))) {
        *(undefined1 *)(lStack0000000000000020 + 0x689) = 1;
        *(byte *)(lStack0000000000000020 + 0x684) = *(byte *)(lStack0000000000000020 + 0x684) | 1;
      }
      *(longlong *)(param_3 + 0xf9a8) = lVar10;
      *(undefined8 *)(param_3 + 0xfcb8) = *(undefined8 *)(*(longlong *)(param_3 + 0xf6e0) + 0x228);
      uVar3 = *(undefined8 *)(*(longlong *)(param_3 + 0xf6e0) + 0x230);
      *(undefined8 *)(param_3 + 0xfcd0) = 0;
      *(undefined8 *)(param_3 + 0xfcc0) = uVar3;
      *(undefined1 *)(lStack0000000000000020 + 0x688) = 1;
      *(undefined4 *)(param_3 + 0xfd80) = 4;
      *(undefined1 *)(param_3 + 0x10588) = 1;
      *(undefined1 *)(param_3 + 0x7668) = 0;
      if (*(char *)(param_3 + 0x7662) == '\0') {
        *(undefined1 *)(param_3 + 0x7662) = 1;
        FUN_180164000(param_3);
      }
    }
  }
  FUN_180168810(param_2,param_3,iStack0000000000000018,piStack0000000000000038,param_6,param_7,
                iStack0000000000000010);
  return;
}

