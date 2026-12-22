/*
 * FUN_1800ebff8 at 1800ebff8
 * undefined FUN_1800ebff8(void)
 * Address ranges: 1800ebff8-1800ec2b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ebff8(longlong param_1,ulonglong param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 *puVar9;
  int *piVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  
  pcVar4 = __imp_KERNEL32_dll_EnterCriticalSection;
  param_3[1] = 0;
  *param_3 = 0;
  param_3[3] = 0;
  param_3[2] = 0;
  param_2 = param_2 & 0xffffffff;
  (*pcVar4)(param_1 + 0x10);
  if (*(uint *)(param_1 + 0x48) == 0) {
    fVar17 = 0.0;
  }
  else {
    fVar17 = (float)((double)*(uint *)(param_1 + 0x50) / (double)*(uint *)(param_1 + 0x48));
  }
  uVar7 = 3;
  if (0.9 <= fVar17) {
    uVar7 = 0xffffffff;
  }
  FUN_1800ebd50(param_1,uVar7,param_2,param_3);
  if (param_3[1] == 0) {
    uVar11 = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      if (*(int *)(param_1 + 0x68) == 0) goto LAB_1800ec0fc;
      do {
        lVar6 = *(longlong *)(param_1 + 0x60) + uVar11 * 0x48;
        if ((lVar6 != -8) && (param_2 <= *(ulonglong *)(lVar6 + 0x20))) {
          iVar5 = FUN_1800eb9d0(param_1,lVar6 + 0x10,param_2);
          if (iVar5 == -1) {
            FUN_1800ebd50(param_1,0xffffffff,0,0);
            iVar5 = FUN_1800eb9d0(param_1,lVar6 + 0x10,param_2);
            if (iVar5 == -1) goto LAB_1800ec0fc;
          }
          FUN_1800ebf88(param_1,param_3,lVar6 + 0x10,iVar5);
          break;
        }
LAB_1800ec0fc:
        uVar8 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar8;
      } while (uVar8 < *(uint *)(param_1 + 0x68));
    }
    if (param_3[1] == 0) {
      FUN_1800ebd50(param_1,0xffffffff,0,0);
      do {
        lVar6 = FUN_1800eb638(param_1,param_2);
        if (lVar6 != 0) {
          iVar5 = FUN_1800eb9d0(param_1,lVar6,param_2);
          if (iVar5 != -1) {
            FUN_1800ebf88(param_1,param_3,lVar6,iVar5);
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
            FUN_1800ecdd8(*(undefined8 *)(param_1 + 0x38),*puVar12,1);
            (**(code **)(*(longlong *)*puVar12 + 0x10))();
            thunk_FUN_1800ffb38(*puVar14);
            thunk_FUN_1800ffb38(*puVar13);
            while( true ) {
              uVar11 = (ulonglong)uVar1;
              if (*(uint *)(param_1 + 0x68) <= uVar1) break;
              puVar12 = (undefined8 *)
                        (*(longlong *)(param_1 + 0x60) + (ulonglong)(uVar1 - 1) * 0x48);
              uVar1 = uVar1 + 1;
              puVar9 = (undefined8 *)(*(longlong *)(param_1 + 0x60) + uVar11 * 0x48);
              uVar18 = *puVar9;
              uVar16 = puVar9[3];
              uVar15 = puVar9[2];
              puVar12[1] = puVar9[1];
              *puVar12 = uVar18;
              puVar12[3] = uVar16;
              puVar12[2] = uVar15;
              uVar18 = puVar9[4];
              uVar16 = puVar9[7];
              uVar15 = puVar9[6];
              puVar12[5] = puVar9[5];
              puVar12[4] = uVar18;
              puVar12[7] = uVar16;
              puVar12[6] = uVar15;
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
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(param_1 + 0x10);
  return lVar6 != 0;
}

