/*
 * FUN_1801fbeb8 at 1801fbeb8
 * undefined FUN_1801fbeb8(void)
 * Address ranges: 1801fbeb8-1801fc14f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801fbeb8(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  longlong *plVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  int iVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  iVar8 = 0;
  thunk_FUN_18021cdd8(param_1 + 0x620);
  uVar10 = 0;
  if (*(uint *)(param_1 + 0x650) != 0) {
    do {
      plVar4 = *(longlong **)(*(longlong *)(param_1 + 0x648) + uVar10 * 8);
      if ((*plVar4 == param_2) && (*(char *)((longlong)plVar4 + 0xd6b) == '\0')) {
        if ((param_3 != 0) && (plVar4[0x1ae] == param_3)) {
          plVar4[0x1ae] = 0;
        }
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x648) + uVar10 * 8);
        iVar8 = *(int *)(lVar7 + 0x14) + -1;
        *(int *)(lVar7 + 0x14) = iVar8;
        if (iVar8 == 0) {
          *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 0x648) + uVar10 * 8) + 0xd6b) = 1;
          puVar9 = *(undefined8 **)(*(longlong *)(param_1 + 0x648) + uVar10 * 8);
          if (puVar9[1] != 0) {
            if (*(int *)((longlong)puVar9 + 0x3c) == 3) {
              if (*(short *)(puVar9 + 0x193) != 0) {
                thunk_FUN_18021d738((longlong)puVar9 + 0xc54,(longlong)puVar9 + 0xc54,0,0,0);
              }
              thunk_FUN_18021d440(*puVar9,0xfffffff0,puVar9[0x1a8]);
              thunk_FUN_18021d440(*puVar9,0xffffffec,puVar9[0x1a9]);
              thunk_FUN_18021d710(*puVar9,0,*(int *)(puVar9 + 0x1a6),
                                  *(int *)((longlong)puVar9 + 0xd34),
                                  *(int *)(puVar9 + 0x1a7) - *(int *)(puVar9 + 0x1a6),
                                  *(int *)((longlong)puVar9 + 0xd3c) -
                                  *(int *)((longlong)puVar9 + 0xd34),0x214);
            }
            puVar2 = __hybrid_os_arm64x_dispatch_icall;
            uVar3 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
            (*extraout_x11)(uVar3,0,0);
            *(undefined4 *)((longlong)puVar9 + 0x3c) = 0;
            lVar7 = *(longlong *)(param_1 + 0x648);
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_00)(param_1,*(undefined8 *)(lVar7 + uVar10 * 8));
            lVar7 = *(longlong *)(param_1 + 0x648);
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_01)(param_1,*(undefined8 *)(lVar7 + uVar10 * 8));
            lVar7 = *(longlong *)(param_1 + 0x648);
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_02)(param_1,*(undefined8 *)(lVar7 + uVar10 * 8));
            lVar7 = *(longlong *)(param_1 + 0x648);
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_03)(param_1,*(undefined8 *)(lVar7 + uVar10 * 8));
            (*(code *)puVar2)(0x18021e000);
            (*extraout_x11_04)();
          }
          uVar5 = 0;
          uVar6 = *(uint *)(param_1 + 0x650);
          lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x648) + uVar10 * 8);
          if (uVar6 == 0) goto LAB_1801fc128;
          goto LAB_1801fc0d4;
        }
        break;
      }
      uVar6 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x650));
  }
  goto LAB_1801fc130;
  while (uVar1 = (int)uVar5 + 1, uVar5 = (ulonglong)uVar1, uVar1 < uVar6) {
LAB_1801fc0d4:
    if (*(longlong *)(*(longlong *)(param_1 + 0x648) + uVar5 * 8) == lVar7) {
      if ((int)uVar5 != -1) {
        while (uVar1 = (int)uVar5 + 1, uVar1 < uVar6) {
          *(undefined8 *)(*(longlong *)(param_1 + 0x648) + uVar5 * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 0x648) + (ulonglong)uVar1 * 8);
          uVar5 = (ulonglong)uVar1;
          uVar6 = *(uint *)(param_1 + 0x650);
        }
        *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + -1;
      }
      break;
    }
  }
LAB_1801fc128:
  FUN_18021c0c0(lVar7,0xd78);
LAB_1801fc130:
  thunk_FUN_18021cdec(param_1 + 0x620);
  return iVar8;
}

