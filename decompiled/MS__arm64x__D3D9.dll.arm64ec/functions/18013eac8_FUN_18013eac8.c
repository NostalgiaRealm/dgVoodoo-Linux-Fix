/*
 * FUN_18013eac8 at 18013eac8
 * undefined FUN_18013eac8(void)
 * Address ranges: 18013eac8-18013edb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18013eac8(longlong param_1,int param_2,undefined8 param_3,longlong param_4,int param_5,
                  uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar9;
  int iVar10;
  
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  lVar9 = 0;
  do {
    if (*(longlong *)(param_1 + 0xf9b0 + lVar9 * 8) != 0) {
      uVar5 = (*(code *)puVar4)();
      (*extraout_x11)(uVar5,*(undefined4 *)(param_1 + 0xf9d8 + lVar9 * 4),
                      *(undefined4 *)(param_1 + 0xf9e8 + lVar9 * 4),0);
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 4);
  if (*(longlong *)(param_1 + 0xf9d0) != 0) {
    uVar5 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_00)(uVar5,*(undefined4 *)(param_1 + 0xf9f8),*(undefined4 *)(param_1 + 0xf9fc),0);
  }
  FUN_180139460(param_1,0,0,0);
  uVar2 = *(undefined4 *)(param_1 + 0x1028);
  uVar3 = *(undefined4 *)(param_1 + 0x106c);
  uVar5 = *(undefined8 *)(param_1 + 0xfd60);
  if (param_2 == 6) {
    if (2 < param_6) {
      param_6 = param_6 - 2;
      if (param_6 != 0) {
        iVar10 = 0;
        do {
          iVar8 = *(int *)(param_1 + 0x90) + *(int *)(param_1 + 0x94);
          if (0x1000U - iVar8 < 0x10) {
            FUN_180139460(param_1,0,1,0);
            iVar8 = 0;
          }
          uVar1 = (0x1000U - iVar8) / 3;
          if (param_6 < (0x1000U - iVar8) / 3) {
            uVar1 = param_6;
          }
          if (param_4 == 0) {
            FUN_180139600(param_1,4,param_3);
          }
          else {
            FUN_18013d0d0(param_1,4,param_4 + -0x30,uVar5,*(undefined8 *)(param_1 + 0xf710),uVar3,
                          uVar2,0,uVar1 * 3,0,0);
          }
          uVar7 = 0;
          if (uVar1 != 0) {
            do {
              **(int **)(param_1 + 0x88) = uVar7 + iVar10 + param_5 + 1;
              iVar8 = uVar7 + iVar10 + param_5 + 2;
              uVar7 = uVar7 + 1;
              *(int *)(*(longlong *)(param_1 + 0x88) + 4) = iVar8;
              *(int *)(*(longlong *)(param_1 + 0x88) + 8) = param_5;
              *(longlong *)(param_1 + 0x88) = *(longlong *)(param_1 + 0x88) + 0xc;
            } while (uVar7 < uVar1);
          }
          param_6 = param_6 - uVar1;
          iVar10 = uVar1 + iVar10;
          *(uint *)(param_1 + 0x94) = uVar1 * 3 + *(int *)(param_1 + 0x94);
        } while (param_6 != 0);
      }
      FUN_180139460(param_1,0,0,0);
    }
  }
  else {
    if (param_4 == 0) {
      FUN_180139600(param_1,param_2,param_3);
    }
    else {
      FUN_18013d0d0(param_1,param_2,param_4 + -0x30,uVar5,*(undefined8 *)(param_1 + 0xfd68),uVar3,
                    uVar2,0,0,0,*(undefined1 *)(param_4 + 0x1c));
    }
    uVar6 = FUN_180135a70(param_1);
    if ((uVar6 & 1) != 0) {
      uVar5 = (*(code *)puVar4)(0x18021e000);
      (*extraout_x11_01)(uVar5,param_6,param_5);
    }
    thunk_FUN_18021cdec(*(longlong *)(param_1 + 0xf6d0) + 0x620);
  }
  return;
}

