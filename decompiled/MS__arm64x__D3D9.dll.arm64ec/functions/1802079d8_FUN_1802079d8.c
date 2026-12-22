/*
 * FUN_1802079d8 at 1802079d8
 * undefined FUN_1802079d8(void)
 * Address ranges: 1802079d8-180207d0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802079d8(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  uVar8 = 0;
  if (*(int *)(param_1 + 0x80) != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      puVar7 = (undefined8 *)&DAT_00000008;
      goto LAB_180207a34;
    }
    do {
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + uVar8 * 0x18 + 0x10);
LAB_180207a34:
      (*(code *)puVar5)(0x18021e000);
      uVar6 = (*extraout_x11)();
      plVar9 = (longlong *)*puVar7;
      uVar14 = 0xffffffff;
      if (*(uint *)(plVar9 + 2) != 0xffffffff) {
        iVar12 = -1;
        uVar1 = *(uint *)(plVar9 + 2);
        do {
          puVar7 = (undefined8 *)(*plVar9 + (ulonglong)uVar1 * 0x20);
          iVar13 = *(int *)(puVar7 + 3);
          if (iVar13 == 0 || (iVar13 == 0 || iVar12 == 0)) break;
          if (uVar6 < (ulonglong)puVar7[2]) {
            uVar3 = *(uint *)((longlong)puVar7 + 0x1c);
            uVar14 = (ulonglong)uVar1;
          }
          else {
            FUN_180208130(param_1,iVar13,*puVar7,puVar7[1]);
            uVar3 = *(uint *)((longlong)puVar7 + 0x1c);
            *(undefined4 *)(puVar7 + 3) = 0;
            iVar13 = (int)uVar14;
            if ((uVar3 == 0xffffffff) || (*(int *)(*plVar9 + (ulonglong)uVar3 * 0x20 + 0x18) == 0))
            {
              if (iVar13 != -1) {
                *(int *)((longlong)plVar9 + 0x14) = iVar13;
              }
            }
            else {
              if (iVar13 == -1) {
                *(uint *)(plVar9 + 2) = uVar3;
              }
              else {
                *(uint *)(*plVar9 + uVar14 * 0x20 + 0x1c) = uVar3;
              }
              *(undefined4 *)((longlong)puVar7 + 0x1c) =
                   *(undefined4 *)
                    (*plVar9 + (ulonglong)*(uint *)((longlong)plVar9 + 0x14) * 0x20 + 0x1c);
              *(uint *)(*plVar9 + (ulonglong)*(uint *)((longlong)plVar9 + 0x14) * 0x20 + 0x1c) =
                   uVar1;
            }
          }
          iVar12 = iVar12 + -1;
          uVar1 = uVar3;
        } while (uVar3 != 0xffffffff);
      }
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x80));
  }
  thunk_FUN_18021cdd8(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x80);
  uVar3 = uVar1;
  do {
    if (uVar3 == 0) {
      uVar8 = 0;
      if (*(int *)(param_1 + 0x68) != 0) {
        if (*(int *)(param_1 + 0x68) == 0) {
          puVar7 = (undefined8 *)&DAT_00000018;
          puVar10 = (undefined8 *)&DAT_00000008;
          puVar15 = (undefined8 *)&DAT_00000020;
          puVar11 = (undefined8 *)&DAT_00000028;
          goto LAB_180207c80;
        }
        do {
          lVar2 = *(longlong *)(param_1 + 0x60) + uVar8 * 0x48;
          puVar7 = (undefined8 *)(lVar2 + 0x20);
          puVar10 = (undefined8 *)(lVar2 + 0x10);
          puVar15 = (undefined8 *)(lVar2 + 0x28);
          puVar11 = (undefined8 *)(lVar2 + 0x30);
LAB_180207c80:
          *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)*puVar7;
          FUN_180206180(*(undefined8 *)(param_1 + 0x38),*puVar10,1);
          (*(code *)puVar5)();
          (*extraout_x11_00)();
          FUN_18021c0c0(*puVar15);
          FUN_18021c0c0(*puVar11);
          uVar1 = (int)uVar8 + 1;
          uVar8 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 0x68));
      }
      FUN_18021c0c0(*(undefined8 *)(param_1 + 0x58));
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x68) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
      thunk_FUN_18021cdec(param_1 + 0x10);
      thunk_FUN_18021cf40(param_1 + 0x10);
      return;
    }
    uVar4 = uVar3 - 1;
    if (uVar4 < uVar1) {
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + (ulonglong)uVar4 * 0x18 + 0x10);
    }
    else {
      puVar7 = (undefined8 *)&DAT_00000008;
    }
    plVar9 = (longlong *)*puVar7;
    for (uVar1 = *(uint *)(plVar9 + 2); uVar1 != 0xffffffff;
        uVar1 = *(uint *)(*plVar9 + (ulonglong)uVar1 * 0x20 + 0x1c)) {
      puVar7 = (undefined8 *)(*plVar9 + (ulonglong)uVar1 * 0x20);
      if (*(int *)(puVar7 + 3) == 0) break;
      FUN_180208130(param_1,*(int *)(puVar7 + 3),*puVar7,puVar7[1]);
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18021c0c0(*plVar9);
      FUN_18021c0c0(plVar9,0x18);
    }
    while( true ) {
      uVar1 = uVar3 + 1;
      if (*(uint *)(param_1 + 0x80) <= uVar1) break;
      puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + (ulonglong)uVar3 * 0x18);
      puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + (ulonglong)uVar1 * 0x18);
      uVar16 = *puVar10;
      puVar7[1] = puVar10[1];
      *puVar7 = uVar16;
      puVar7[2] = puVar10[2];
      uVar3 = uVar1;
    }
    uVar1 = *(uint *)(param_1 + 0x80) - 1;
    *(uint *)(param_1 + 0x80) = uVar1;
    uVar3 = uVar4;
  } while( true );
}

