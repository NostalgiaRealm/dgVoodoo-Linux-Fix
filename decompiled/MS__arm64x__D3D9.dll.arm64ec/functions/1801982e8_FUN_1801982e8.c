/*
 * FUN_1801982e8 at 1801982e8
 * undefined FUN_1801982e8(void)
 * Address ranges: 1801982e8-1801984af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801982e8(longlong param_1,byte param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  code *extraout_x11;
  uint uVar9;
  uint uVar10;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  if (10 < *(uint *)(param_1 + 0x2c) - 0x15) {
    uVar8 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar8 = 5;
    }
    if (((uVar8 < *(uint *)(&DAT_1802270b0 + (ulonglong)*(uint *)(param_1 + 0x2c) * 4)) ||
        (*(int *)(param_1 + 0x38) != 0)) && (2 < *(int *)(param_1 + 0x44) - 3U)) {
      lVar6 = FUN_180198e10(param_1,param_2);
      return lVar6;
    }
  }
  uVar9 = 0;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x34) != 0) {
    do {
      lVar6 = *(longlong *)(param_1 + 0x148);
      if (((lVar6 != 0) || (lVar6 = *(longlong *)(param_1 + 0x90), lVar6 != 0)) &&
         (iVar5 = thunk_FUN_18021d404(lVar6 + (ulonglong)(*(int *)(param_1 + 0x3c) * uVar8) * 0x28 +
                                      0x18), iVar5 == 0)) {
        uVar9 = 1 << (ulonglong)(uVar8 & 0x1f) | uVar9;
      }
      uVar10 = 0;
      if (*(int *)(param_1 + 0x30) != 0) {
        do {
          (*(code *)puVar3)();
          cVar4 = (*extraout_x11)(param_1,uVar10,uVar8,1);
          uVar10 = uVar10 + 1;
          uVar1 = 0;
          if (cVar4 != '\0') {
            uVar1 = 1 << (ulonglong)(uVar8 & 0x1f);
          }
          uVar9 = uVar9 | uVar1;
        } while (uVar10 < *(uint *)(param_1 + 0x30));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *(uint *)(param_1 + 0x34));
  }
  lVar6 = *(longlong *)(param_1 + 0x140);
  if ((param_2 & 1) == 0) {
    if (lVar6 == 0) {
      lVar6 = *(longlong *)(param_1 + 0x88);
    }
  }
  else {
    if (lVar6 == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(param_1 + 0x78);
    }
    lVar2 = 0x60;
    if (lVar6 != 0) {
      lVar2 = 0x118;
    }
    FUN_180197e88(lVar2 + param_1,uVar7);
    lVar2 = 0x98;
    if (lVar6 != 0) {
      lVar2 = 0x150;
    }
    lVar6 = *(longlong *)(lVar2 + param_1);
  }
  if (uVar9 != 0) {
    FUN_180199840(param_1,param_1 + 0x60,0,uVar9,*(undefined4 *)(param_1 + 0x3c));
  }
  return lVar6;
}

