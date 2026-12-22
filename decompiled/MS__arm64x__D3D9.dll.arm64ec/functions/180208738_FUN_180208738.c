/*
 * FUN_180208738 at 180208738
 * undefined FUN_180208738(void)
 * Address ranges: 180208738-180208a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180208738(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined *puVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  code *extraout_x11;
  int *piVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  param_2 = param_2 & 0xffffffff;
  thunk_FUN_18021cdd8(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x48) == 0) {
    fVar15 = 0.0;
  }
  else {
    fVar15 = (float)((double)*(uint *)(param_1 + 0x50) / (double)*(uint *)(param_1 + 0x48));
  }
  uVar7 = 3;
  if (0.9 <= fVar15) {
    uVar7 = 0xffffffff;
  }
  FUN_180208458(param_1,uVar7,param_2,param_3);
  if (param_3[1] == 0) {
    uVar11 = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_180208834;
      do {
        lVar6 = *(longlong *)(param_1 + 0x60) + uVar11 * 0x48;
        if ((lVar6 != -8) && (param_2 <= *(ulonglong *)(lVar6 + 0x20))) {
          iVar5 = FUN_1802080c0(param_1,lVar6 + 0x10,param_2);
          if (iVar5 == -1) {
            FUN_180208458(param_1,0xffffffff,0,0);
            iVar5 = FUN_1802080c0(param_1,lVar6 + 0x10,param_2);
            if (iVar5 == -1) goto LAB_180208834;
          }
          FUN_1802086b8(param_1,param_3,lVar6 + 0x10,iVar5);
          break;
        }
LAB_180208834:
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x68));
    }
    if (param_3[1] == 0) {
      FUN_180208458(param_1,0xffffffff,0,0);
      puVar4 = __hybrid_os_arm64x_dispatch_icall;
      do {
        lVar6 = FUN_180207d10(param_1,param_2);
        if (lVar6 != 0) {
          iVar5 = FUN_1802080c0(param_1,lVar6,param_2);
          if (iVar5 != -1) {
            FUN_1802086b8(param_1,param_3,lVar6,iVar5);
          }
          break;
        }
        uVar8 = *(uint *)(param_1 + 0x68);
        if (uVar8 == 0) break;
        bVar3 = false;
        uVar1 = uVar8;
        do {
          uVar2 = uVar1 - 1;
          if (uVar2 < uVar8) {
            lVar6 = *(longlong *)(param_1 + 0x60) + (ulonglong)uVar2 * 0x48;
            puVar12 = (undefined8 *)(lVar6 + 0x10);
            piVar10 = (int *)(lVar6 + 0x40);
            puVar9 = (undefined8 *)(lVar6 + 0x20);
            puVar14 = (undefined8 *)(lVar6 + 0x28);
            puVar13 = (undefined8 *)(lVar6 + 0x30);
          }
          else {
            puVar12 = (undefined8 *)&DAT_00000008;
            piVar10 = (int *)&DAT_00000038;
            puVar9 = (undefined8 *)&DAT_00000018;
            puVar14 = (undefined8 *)&DAT_00000020;
            puVar13 = (undefined8 *)&DAT_00000028;
          }
          if (*piVar10 == 0) {
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)*puVar9;
            FUN_180206180(*(undefined8 *)(param_1 + 0x38),*puVar12,1);
            (*(code *)puVar4)(0x18021e000);
            (*extraout_x11)();
            FUN_18021c0c0(*puVar14);
            FUN_18021c0c0(*puVar13);
            while( true ) {
              uVar11 = (ulonglong)uVar1;
              if (*(uint *)(param_1 + 0x68) <= uVar1) break;
              puVar12 = (undefined8 *)
                        (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar1 - 1) * 0x48);
              uVar1 = uVar1 + 1;
              puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
              uVar16 = *puVar9;
              uVar18 = puVar9[3];
              uVar17 = puVar9[2];
              puVar12[1] = puVar9[1];
              *puVar12 = uVar16;
              puVar12[3] = uVar18;
              puVar12[2] = uVar17;
              uVar16 = puVar9[4];
              uVar18 = puVar9[7];
              uVar17 = puVar9[6];
              puVar12[5] = puVar9[5];
              puVar12[4] = uVar16;
              puVar12[7] = uVar18;
              puVar12[6] = uVar17;
              puVar12[8] = puVar9[8];
            }
            uVar8 = *(uint *)(param_1 + 0x68) - 1;
            *(uint *)(param_1 + 0x68) = uVar8;
            bVar3 = true;
          }
          uVar1 = uVar2;
        } while (uVar2 != 0);
      } while (bVar3);
    }
  }
  lVar6 = param_3[1];
  thunk_FUN_18021cdec(param_1 + 0x10);
  return lVar6 != 0;
}

