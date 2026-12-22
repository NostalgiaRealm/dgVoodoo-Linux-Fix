/*
 * FUN_100559f8 at 100559f8
 * undefined FUN_100559f8(void)
 * Address ranges: 100559f8-10055d07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100559f8(int param_1,int *param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  code *extraout_w11;
  uint uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_60 [16];
  undefined1 local_50 [16];
  
  iVar5 = *(int *)(param_1 + 4);
  iVar10 = -0x7789fdb8;
  puVar1 = (uint *)(iVar5 + 0xb8);
  if (*puVar1 != 0) {
    local_50._0_8_ = 0;
    local_50._8_8_ = 0;
    auVar16 = ZEXT816(0);
    if (param_2 != (int *)0x0) {
      auVar16 = FUN_1005dff0(param_1,param_2);
    }
    if (*puVar1 == 1) {
      if (((param_2 == (int *)0x0) || (*param_2 == param_2[2])) ||
         (bVar7 = false, param_2[1] == param_2[3])) {
        bVar7 = true;
      }
      if (*(int *)(*(int *)(iVar5 + 0xb4) + 4) == -1 || bVar7) {
        auVar16 = *(undefined1 (*) [16])(*(int *)(iVar5 + 0xb4) + 8);
      }
    }
    iVar10 = -0x7789ff6a;
    local_50 = auVar16;
    iVar8 = (*(code *)PTR_FUN_100c925c)(local_50);
    if (iVar8 == 0) {
      iVar10 = -0x7789fdb8;
      uVar15 = 0;
      if (*puVar1 != 0) {
        do {
          if (*(int *)(*(int *)(iVar5 + 0xb4) + uVar15 * 0x18) == param_1) {
            iVar8 = (*(code *)PTR_FUN_100c91ec)(*(int *)(iVar5 + 0xb4) + uVar15 * 0x18 + 8,local_50)
            ;
            if (iVar8 != 0) break;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *puVar1);
      }
      if ((uVar15 != *puVar1) && (piVar2 = (int *)(iVar5 + 0xb0), *piVar2 != 0)) {
        iVar10 = -0x7fffbffb;
        iVar8 = (*(code *)PTR_FUN_100c9018)(local_50);
        if (iVar8 != 0) {
          iVar9 = (*(code *)PTR_FUN_100c9004)(iVar8,*piVar2,iVar8,1);
          if ((iVar9 != 0) && (iVar10 = -0x7789ff6a, iVar9 == 2)) {
            iVar9 = (*(code *)PTR_FUN_100c9004)(*piVar2,*piVar2,iVar8,4);
            iVar10 = -0x7fffbffb;
            if ((iVar9 != 0) && (iVar10 = 0, iVar9 == 1)) {
              FUN_100b7c10(auStack_60);
              iVar10 = FUN_10056470(param_1);
              if (DAT_100d1a1c != 0) {
                puVar13 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
                uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
                (*extraout_w11)(uVar11,*puVar13,param_1);
              }
              (*(code *)PTR_FUN_100c9020)(*piVar2);
              *piVar2 = 0;
              *(undefined1 *)(param_1 + 9) = 0;
              piVar2 = (int *)(param_1 + 0x1dc);
              do {
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
                if (bVar7) {
                  *piVar2 = *piVar2 + 1;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              uVar12 = FUN_100553c0(param_1 + 0x150);
              if ((uVar12 & 1) != 0) {
                FUN_100540e8(param_1);
              }
              FUN_10057be0(param_1,1);
              FUN_100b7b60(auStack_60);
            }
          }
          (*(code *)PTR_FUN_100c9020)(iVar8);
          if ((iVar10 == 0) && (uVar14 = *puVar1, uVar15 < uVar14)) {
            uVar15 = uVar15 + 1;
            if (uVar15 < uVar14) {
              do {
                uVar3 = uVar15 + 1;
                puVar4 = (undefined8 *)(*(int *)(iVar5 + 0xb4) + uVar15 * 0x18);
                puVar4[-2] = puVar4[1];
                puVar4[-3] = *puVar4;
                puVar4[-1] = puVar4[2];
                uVar14 = *puVar1;
                uVar15 = uVar3;
              } while (uVar3 < uVar14);
            }
            *puVar1 = uVar14 - 1;
          }
        }
      }
    }
  }
  return iVar10;
}

