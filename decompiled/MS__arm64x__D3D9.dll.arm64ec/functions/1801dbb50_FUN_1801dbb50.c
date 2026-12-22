/*
 * FUN_1801dbb50 at 1801dbb50
 * undefined FUN_1801dbb50(void)
 * Address ranges: 1801dbb50-1801dbd83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801dbb50(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  bool bVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  
  iVar7 = FUN_1801012d0(param_1 + 0x9c);
  if (*(int *)(param_1 + 0x98) + iVar7 == 0) {
    puVar2 = (uint *)&DAT_00000e78;
    if (*(longlong *)(param_1 + 0x40) != 0) {
      puVar2 = (uint *)(*(longlong *)(param_1 + 0x40) + -0x59c0);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
    }
    else {
      bVar5 = true;
      iVar7 = thunk_FUN_18021cdc4(DAT_1802516c0);
      if (iVar7 == 0) {
        FUN_180105a30();
      }
    }
    lVar12 = *(longlong *)(param_1 + 0x40);
    plVar1 = (longlong *)&DAT_00000f00;
    if (lVar12 != 0) {
      plVar1 = (longlong *)(lVar12 + -0x5938);
    }
    puVar2 = (uint *)&DAT_00000f08;
    if (lVar12 != 0) {
      puVar2 = (uint *)(lVar12 + -0x5930);
    }
    uVar10 = 0;
    if (*puVar2 != 0) {
      do {
        uVar9 = (uint)uVar10;
        if (*(longlong *)(*plVar1 + uVar10 * 8) == param_1) {
          if (uVar9 != 0xffffffff) {
            if (*(int *)(param_1 + 0x5c) == 0) {
              piVar3 = (int *)&DAT_00000e68;
              if (lVar12 != 0) {
                piVar3 = (int *)(lVar12 + -0x59d0);
              }
              if (*piVar3 == 1) {
                puVar4 = (uint *)&DAT_00000ea8;
                if (lVar12 != 0) {
                  puVar4 = (uint *)(lVar12 + -0x5990);
                }
                *(ulonglong *)(&DAT_180247a48 + (ulonglong)*puVar4 * 0x260) =
                     *(longlong *)(&DAT_180247a48 + (ulonglong)*puVar4 * 0x260) +
                     (ulonglong)*(uint *)(param_1 + 0x20);
              }
            }
            uVar11 = *puVar2;
            if (uVar9 < uVar11) {
              while (uVar9 = (int)uVar10 + 1, uVar9 < uVar11) {
                *(undefined8 *)(*plVar1 + uVar10 * 8) =
                     *(undefined8 *)(*plVar1 + (ulonglong)uVar9 * 8);
                uVar10 = (ulonglong)uVar9;
                uVar11 = *puVar2;
              }
              *puVar2 = uVar11 - 1;
            }
          }
          break;
        }
        uVar10 = (ulonglong)(uVar9 + 1);
      } while (uVar9 + 1 < *puVar2);
    }
    puVar6 = __hybrid_os_arm64x_dispatch_icall;
    if (*(longlong *)(param_1 + 0x60) != 0) {
      uVar8 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar8,1);
    }
    if (*(longlong *)(param_1 + 0x68) != 0) {
      uVar8 = (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_00)(uVar8,1);
    }
    *(undefined8 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_18021c210(*(undefined8 *)(*(longlong *)(param_1 + 8) + -8));
    }
    *(undefined8 *)(param_1 + 8) = 0;
    if (param_1 != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_01)(param_1,1);
    }
    if (bVar5) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return;
}

