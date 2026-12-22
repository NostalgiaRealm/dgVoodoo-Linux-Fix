/*
 * FUN_1801c2cd8 at 1801c2cd8
 * undefined FUN_1801c2cd8(void)
 * Address ranges: 1801c2cd8-1801c2f1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801c2cd8(longlong param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar9;
  longlong lVar10;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar5 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar5 == 0) {
      FUN_180105a30();
      bVar2 = true;
    }
  }
  uVar9 = 1;
  if (*(longlong *)(param_1 + -0x59a8) == 0) {
    bVar4 = false;
  }
  else {
    lVar10 = **(longlong **)(param_1 + -0x5a08);
    uVar6 = FUN_180119b38(lVar10);
    if ((uVar6 & 1) == 0) {
      uVar6 = FUN_1801310e8();
      if (((uVar6 & 1) == 0) || (*(char *)(lVar10 + 0x130) == '\0')) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
    }
    else {
      lVar10 = thunk_FUN_18021d56c();
      lVar7 = FUN_180131158();
      bVar4 = lVar10 != lVar7;
    }
    lVar10 = 0;
    if (*(int *)(param_1 + -0x5a00) != 0) {
      uVar6 = 0;
      do {
        lVar10 = FUN_180119b38(*(undefined8 *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8));
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar1;
        uVar9 = (uint)lVar10 & 0xff & uVar9;
      } while (uVar1 < *(uint *)(param_1 + -0x5a00));
      if (uVar9 == 0) {
        uVar8 = FUN_180131158();
        FUN_1801311a8(uVar8,uVar8);
        puVar3 = __hybrid_os_arm64x_dispatch_icall;
        uVar6 = 0;
        if (*(int *)(param_1 + -0x5a00) != 0) {
          do {
            lVar10 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8);
            uVar8 = (*(code *)puVar3)();
            (*extraout_x11)(uVar8,param_2 != 0);
            *(bool *)(lVar10 + 0x130) = param_2 != 0;
            uVar9 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(param_1 + -0x5a00));
        }
        goto LAB_1801c2ee0;
      }
    }
    if (param_2 == 0) {
      lVar10 = FUN_180131158();
      lVar7 = lVar10;
    }
    else {
      lVar7 = *(longlong *)(param_1 + -0x59a8);
    }
    FUN_1801311a8(lVar10,lVar7);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    uVar6 = 0;
    if (*(int *)(param_1 + -0x5a00) != 0) {
      do {
        lVar10 = *(longlong *)(*(longlong *)(param_1 + -0x5a08) + uVar6 * 8);
        uVar8 = (*(code *)puVar3)();
        (*extraout_x11_00)(uVar8,0);
        *(undefined1 *)(lVar10 + 0x130) = 0;
        uVar9 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)(param_1 + -0x5a00));
    }
  }
LAB_1801c2ee0:
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return bVar4;
}

