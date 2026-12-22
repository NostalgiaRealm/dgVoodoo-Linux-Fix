/*
 * FUN_180144a40 at 180144a40
 * undefined FUN_180144a40(void)
 * Address ranges: 180144a40-180144db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180144a40(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar11 = 0;
  if (*(int *)(param_1 + 0x28) == 1) {
    if (*(int *)(param_1 + 0x40) != 0) {
      lVar10 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
      lVar2 = lVar10 + 0x1bc0;
      do {
        uVar12 = *(undefined8 *)(param_1 + 0x10);
        uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0x38) + uVar11 * 0x10);
        FUN_18021af30(lVar2);
        if (*(char *)(lVar10 + 0x1e00) == '\0') {
LAB_180144b58:
          puVar4 = *(undefined8 **)(lVar10 + 0x1de0);
          *puVar4 = uVar12;
          puVar4[1] = uVar13;
          (*(code *)puVar3)();
          (*extraout_x11)();
LAB_180144b78:
          FUN_18021b280(lVar2);
        }
        else {
          puVar4 = (undefined8 *)FUN_18021af80(lVar2,0x10);
          if (puVar4 == (undefined8 *)0x0) {
            FUN_18021b280(lVar2);
            thunk_FUN_18021cea0(100);
            FUN_18021af30(lVar2);
            goto LAB_180144b58;
          }
          FUN_1801012e0(lVar10 + 0x1c00);
          puVar4[1] = 0x10;
          puVar4[2] = uVar12;
          puVar9 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
          puVar4[3] = uVar13;
          DataMemoryBarrier(2,3);
          *puVar9 = 0;
          *puVar4 = FUN_180144db8;
          *(undefined8 **)(lVar10 + 0x1c90 + (ulonglong)*(uint *)(lVar10 + 0x1dfc) * 0x28) = puVar9;
          if (*(char *)(lVar10 + 0x1e01) == '\0') goto LAB_180144b78;
          FUN_18021b280(lVar2);
          thunk_FUN_18021cf54(*(undefined8 *)(lVar10 + 0x1c80));
        }
        lVar6 = *(longlong *)(param_1 + 8);
        if (*(char *)(param_1 + 0x31) == '\0') {
          uVar8 = *(uint *)(lVar6 + 0x1b0);
          uVar7 = 0;
          if (uVar8 != 0) {
            do {
              if (*(longlong *)(*(longlong *)(lVar6 + 0x1a8) + uVar7 * 8) == param_1) {
                if ((int)uVar7 != -1) {
                  while (uVar1 = (int)uVar7 + 1, uVar1 < uVar8) {
                    *(undefined8 *)(*(longlong *)(lVar6 + 0x1a8) + uVar7 * 8) =
                         *(undefined8 *)(*(longlong *)(lVar6 + 0x1a8) + (ulonglong)uVar1 * 8);
                    uVar7 = (ulonglong)uVar1;
                    uVar8 = *(uint *)(lVar6 + 0x1b0);
                  }
                  *(int *)(lVar6 + 0x1b0) = *(int *)(lVar6 + 0x1b0) + -1;
                }
                break;
              }
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar1;
            } while (uVar1 < uVar8);
          }
        }
        else {
          uVar8 = *(uint *)(lVar6 + 0x1c0);
          uVar7 = 0;
          if (uVar8 != 0) {
            do {
              if (*(longlong *)(*(longlong *)(lVar6 + 0x1b8) + uVar7 * 8) == param_1) {
                if ((int)uVar7 != -1) {
                  while (uVar1 = (int)uVar7 + 1, uVar1 < uVar8) {
                    *(undefined8 *)(*(longlong *)(lVar6 + 0x1b8) + uVar7 * 8) =
                         *(undefined8 *)(*(longlong *)(lVar6 + 0x1b8) + (ulonglong)uVar1 * 8);
                    uVar7 = (ulonglong)uVar1;
                    uVar8 = *(uint *)(lVar6 + 0x1c0);
                  }
                  *(int *)(lVar6 + 0x1c0) = *(int *)(lVar6 + 0x1c0) + -1;
                }
                break;
              }
              uVar1 = (int)uVar7 + 1;
              uVar7 = (ulonglong)uVar1;
            } while (uVar1 < uVar8);
          }
        }
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x40));
    }
  }
  else {
    if (*(int *)(param_1 + 0x40) != 0) {
      lVar10 = *(longlong *)(param_1 + 0x10) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x1b00;
      lVar2 = lVar10 + 0x1bc0;
      do {
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x38) + uVar11 * 0x10);
        FUN_18021af30(lVar2);
        if (*(char *)(lVar10 + 0x1e00) == '\0') {
LAB_180144d50:
          plVar5 = *(longlong **)(lVar10 + 0x1de0);
          *plVar5 = lVar10 + 0x2180;
          plVar5[1] = lVar6;
          (*(code *)puVar3)();
          (*extraout_x11_00)();
LAB_180144d74:
          FUN_18021b280(lVar2);
        }
        else {
          puVar4 = (undefined8 *)FUN_18021af80(lVar2,0x10);
          if (puVar4 == (undefined8 *)0x0) {
            FUN_18021b280(lVar2);
            thunk_FUN_18021cea0(100);
            FUN_18021af30(lVar2);
            goto LAB_180144d50;
          }
          FUN_1801012e0(lVar10 + 0x1c00);
          puVar4[1] = 0x10;
          puVar4[2] = lVar10 + 0x2180;
          puVar9 = (undefined8 *)((longlong)puVar4 + 0x27U & 0xfffffffffffffff8);
          puVar4[3] = lVar6;
          DataMemoryBarrier(2,3);
          *puVar9 = 0;
          *puVar4 = &LAB_180144640;
          *(undefined8 **)(lVar10 + 0x1c90 + (ulonglong)*(uint *)(lVar10 + 0x1dfc) * 0x28) = puVar9;
          if (*(char *)(lVar10 + 0x1e01) == '\0') goto LAB_180144d74;
          FUN_18021b280(lVar2);
          thunk_FUN_18021cf54(*(undefined8 *)(lVar10 + 0x1c80));
        }
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x40));
    }
    FUN_18021c0c0(*(undefined8 *)(param_1 + 0x38));
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}

