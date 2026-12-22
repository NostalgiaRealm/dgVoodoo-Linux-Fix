/*
 * FUN_180141540 at 180141540
 * undefined FUN_180141540(void)
 * Address ranges: 180141540-1801417f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180141540(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  longlong lVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong *plVar5;
  code *extraout_x11_01;
  code *extraout_x11_02;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar10 = 0;
  iVar9 = 0;
  if (*(int *)(param_1 + 2) != 0) {
    if (*(int *)(param_1 + 2) == 0) {
      lVar15 = 0x20;
      lVar13 = 0x28;
      puVar8 = (undefined8 *)&DAT_00000010;
      plVar6 = (longlong *)&DAT_00000008;
      goto LAB_1801415a8;
    }
    do {
      iVar9 = (int)uVar10;
      lVar4 = param_1[1] + uVar10 * 0x2f0;
      lVar15 = lVar4 + 0x28;
      lVar13 = lVar4 + 0x30;
      puVar8 = (undefined8 *)(lVar4 + 0x18);
      plVar6 = (longlong *)(lVar4 + 0x10);
LAB_1801415a8:
      lVar4 = 0;
      do {
        lVar7 = *(longlong *)(lVar15 + lVar4 * 0x50);
        if (lVar7 != 0) {
          lVar11 = param_1[3];
          lVar14 = lVar11 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
          thunk_FUN_18021cdd8(lVar11 + 0x620);
          if (lVar7 == *(longlong *)(lVar14 + 0xba0)) {
            *(undefined8 *)(lVar14 + 0xba0) = 0;
          }
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11)(lVar7);
          thunk_FUN_18021cdec(lVar11 + 0x620);
          lVar11 = param_1[3];
          lVar7 = *(longlong *)(lVar13 + lVar4 * 0x50);
          lVar14 = lVar11 + (ulonglong)*(uint *)(param_1 + 4) * 0x18c0;
          thunk_FUN_18021cdd8(lVar11 + 0x620);
          if (lVar7 == *(longlong *)(lVar14 + 0xba0)) {
            *(undefined8 *)(lVar14 + 0xba0) = 0;
          }
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_00)(lVar7);
          thunk_FUN_18021cdec(lVar11 + 0x620);
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 != 8);
      FUN_18021c0c0(*puVar8);
      lVar15 = *plVar6;
      uVar10 = 0;
      if (*(int *)(lVar15 + 0x10) != 0) {
        uVar2 = *(uint *)(param_1 + 4);
        lVar13 = param_1[3];
        if (*(int *)(lVar15 + 0x10) == 0) {
          plVar5 = (longlong *)&DAT_00000008;
          plVar12 = (longlong *)&DAT_00000010;
          goto LAB_1801416e0;
        }
        do {
          plVar5 = (longlong *)((uVar10 << 5 | 0x10) + *(longlong *)(lVar15 + 8));
          plVar12 = (longlong *)((uVar10 << 5 | 0x18) + *(longlong *)(lVar15 + 8));
LAB_1801416e0:
          lVar4 = *plVar5;
          if (lVar4 != 0) {
            thunk_FUN_18021cdd8(lVar13 + 0x620);
            lVar7 = lVar13 + (ulonglong)uVar2 * 0x18c0;
            if (lVar4 == *(longlong *)(lVar7 + 0xba8)) {
              *(undefined8 *)(lVar7 + 0xba8) = 0;
            }
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_01)(lVar4);
            thunk_FUN_18021cdec(lVar13 + 0x620);
          }
          lVar4 = *plVar12;
          if (lVar4 != 0) {
            thunk_FUN_18021cdd8(lVar13 + 0x620);
            lVar7 = lVar13 + (ulonglong)uVar2 * 0x18c0;
            if (lVar4 == *(longlong *)(lVar7 + 3000)) {
              *(undefined8 *)(lVar7 + 3000) = 0;
            }
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_02)(lVar4);
            thunk_FUN_18021cdec(lVar13 + 0x620);
          }
          uVar1 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(lVar15 + 0x10));
      }
      puVar8 = (undefined8 *)*plVar6;
      if (puVar8 != (undefined8 *)0x0) {
        FUN_18021c0c0(*puVar8);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        FUN_18021c0c0(puVar8,0x270);
      }
      uVar10 = (ulonglong)(iVar9 + 1U);
    } while (iVar9 + 1U < *(uint *)(param_1 + 2));
  }
  thunk_FUN_18021cf40(param_1 + 5);
  FUN_18021c0c0(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}

