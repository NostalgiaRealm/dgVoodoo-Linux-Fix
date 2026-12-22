/*
 * FUN_18013edc0 at 18013edc0
 * undefined FUN_18013edc0(void)
 * Address ranges: 18013edc0-18013f147;18013f1c4-18013f24b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013edc0(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5,
                  undefined4 param_6,uint param_7,uint param_8,char param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int iVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar12;
  longlong lVar13;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  lVar13 = 0;
  do {
    if (*(longlong *)(param_1 + 0xf9b0 + lVar13 * 8) != 0) {
      uVar6 = (*(code *)puVar4)();
      (*extraout_x11)(uVar6,*(undefined4 *)(param_1 + 0xf9d8 + lVar13 * 4),
                      *(undefined4 *)(param_1 + 0xf9e8 + lVar13 * 4),0);
    }
    lVar13 = lVar13 + 1;
  } while (lVar13 != 4);
  if (*(longlong *)(param_1 + 0xf9d0) != 0) {
    uVar6 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_00)(uVar6,*(undefined4 *)(param_1 + 0xf9f8),*(undefined4 *)(param_1 + 0xf9fc),0);
  }
  FUN_180139460(param_1,0,0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x1028);
  uVar3 = *(undefined4 *)(param_1 + 0x106c);
  uVar6 = *(undefined8 *)(param_1 + 0xfd60);
  if (param_2 == 6) {
    if (2 < param_8) {
      uVar10 = param_7;
      for (param_8 = param_8 - 2; param_8 != 0; param_8 = param_8 - uVar1) {
        iVar5 = *(int *)(param_1 + 0x94) + *(int *)(param_1 + 0x90);
        if (0x1000U - iVar5 < 0x10) {
          FUN_180139460(param_1,0,1,0);
          iVar5 = 0;
        }
        uVar1 = (0x1000U - iVar5) / 3;
        if (param_8 < (0x1000U - iVar5) / 3) {
          uVar1 = param_8;
        }
        if (param_4 == 0) {
          FUN_180139600(param_1,4,param_3);
        }
        else {
          FUN_18013d0d0(param_1,4,param_4 + -0x30,uVar6,*(undefined8 *)(param_1 + 0xf710),uVar3,
                        uVar2,0,0,uVar1 * 3 != 0,0);
        }
        uVar9 = 0;
        if (uVar1 != 0) {
          do {
            uVar12 = uVar9 + uVar10 + 1;
            if (param_9 == '\0') {
              uVar12 = (uint)*(ushort *)(param_5 + (ulonglong)uVar12 * 2);
            }
            else {
              uVar12 = *(uint *)(param_5 + (ulonglong)uVar12 * 4);
            }
            uVar11 = uVar9 + uVar10 + 2;
            if (param_9 == '\0') {
              uVar8 = (uint)*(ushort *)(param_5 + (ulonglong)param_7 * 2);
              uVar11 = (uint)*(ushort *)(param_5 + (ulonglong)uVar11 * 2);
            }
            else {
              uVar8 = *(uint *)(param_5 + (ulonglong)param_7 * 4);
              uVar11 = *(uint *)(param_5 + (ulonglong)uVar11 * 4);
            }
            uVar9 = uVar9 + 1;
            **(uint **)(param_1 + 0x88) = uVar12;
            *(uint *)(*(longlong *)(param_1 + 0x88) + 4) = uVar11;
            *(uint *)(*(longlong *)(param_1 + 0x88) + 8) = uVar8;
            *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
          } while (uVar9 < uVar1);
        }
        uVar10 = uVar10 + uVar1;
        *(uint *)(param_1 + 0x94) = uVar1 * 3 + *(int *)(param_1 + 0x94);
        *(undefined4 *)(param_1 + 0x98) = param_6;
      }
      FUN_180139460(param_1,0,0,0);
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  else if (*(longlong *)(param_1 + 0xfd78) != 0) {
    if (param_4 == 0) {
      uVar10 = 1;
      FUN_180139600(param_1,param_2,param_3);
    }
    else {
      FUN_18013d0d0(param_1,param_2,param_4 + -0x30,uVar6,*(undefined8 *)(param_1 + 0xfd68),uVar3,
                    uVar2,0,0,0,*(undefined1 *)(param_4 + 0x1c));
      uVar10 = *(uint *)(param_4 + 0x38);
    }
    uVar7 = FUN_180135a70(param_1);
    if ((uVar7 & 1) != 0) {
      lVar13 = *(longlong *)(param_1 + 0xfd78);
      if (*(int *)(lVar13 + 0x30) == 1) {
        uVar10 = 1;
        if (*(char *)(lVar13 + 0x34) != '\0') {
          uVar10 = 2;
        }
        param_8 = param_8 << (ulonglong)uVar10;
        if (param_8 <= *(uint *)(lVar13 + 0x28)) {
          if (*(uint *)(lVar13 + 0x28) < *(int *)(lVar13 + 0x2c) + param_8) {
            *(undefined4 *)(lVar13 + 0x2c) = 0;
          }
          uVar6 = (*(code *)puVar4)(0x18021e000);
          iVar5 = (*extraout_x11_01)(uVar6,*(undefined8 *)(lVar13 + 0x20),0);
          if (-1 < iVar5) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(param_3 + (ulonglong)*(uint *)(lVar13 + 0x2c),
                                param_5 + (ulonglong)(param_7 << (ulonglong)uVar10),param_8);
          }
        }
      }
      else if (uVar10 < 2) {
        uVar6 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_03)(uVar6,param_8,param_7,param_6);
      }
      else {
        uVar6 = (*(code *)puVar4)(0x18021e000);
        (*extraout_x11_02)(uVar6,param_8,uVar10,param_7,param_6,0);
      }
    }
    thunk_FUN_18021cdec(*(longlong *)(param_1 + 0xf6d0) + 0x620);
  }
  return;
}

