/*
 * FUN_1002eaf0 at 1002eaf0
 * undefined FUN_1002eaf0(void)
 * Address ranges: 1002eaf0-1002edeb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002eaf0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int *piVar16;
  uint uVar17;
  undefined4 *extraout_w8;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  code *extraout_w11;
  ulonglong uVar21;
  uint local_40 [4];
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  piVar10 = param_1 + 9;
  piVar16 = param_1 + 8;
  piVar14 = param_1 + 7;
  piVar13 = param_1 + 6;
  piVar12 = param_1 + 5;
  piVar11 = param_1 + 4;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0xb,param_1 + 10);
  (*extraout_w11)(iVar2,iVar3,*extraout_w8,*piVar11,*piVar12,*piVar13,*piVar14,*piVar16,*piVar10);
  FUN_100799f8(iVar2,iVar4,0);
  iVar4 = param_1[0xc];
  if (iVar4 != 0) {
    uVar5 = param_1[0xd];
    iVar6 = param_1[0xe];
    iVar2 = iVar2 + *(int *)(iVar3 + 8) * 0x1700;
    (*(code *)PTR_FUN_100c90b0)(iVar2 + 0x1bf0);
    local_40[0] = uVar5;
    puVar9 = (undefined4 *)FUN_1008f340(iVar2 + 0x1c18,local_40);
    if (puVar9 != (undefined4 *)0x0) {
      puVar15 = (uint *)(iVar2 + 0x1c08);
      uVar20 = *puVar15;
      uVar17 = (uVar20 + iVar6) - 1 & -uVar20;
      if (uVar17 != 0) {
        if (uVar20 == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1002ec40);
          (*(code *)uVar8)();
        }
        uVar19 = 0;
        if (uVar20 != 0) {
          uVar19 = ((uVar17 - uVar5) + iVar4) / uVar20;
        }
        uVar18 = 0;
        if (uVar20 != 0) {
          uVar18 = (iVar4 - uVar5) / uVar20;
        }
        FUN_10096bf8(puVar9,puVar9[4],puVar9[5],uVar18,uVar19);
        uVar20 = *puVar15;
        if (uVar20 == 0) {
                    /* WARNING: Does not return */
          uVar8 = SoftwareBreakpoint(0xf004,0x1002ec70);
          (*(code *)uVar8)();
        }
        uVar19 = 0;
        if (uVar20 != 0) {
          uVar19 = uVar17 / uVar20;
        }
        puVar9[8] = puVar9[8] - uVar19;
      }
      if (((puVar9[8] == 0) && ((ulonglong)*(uint *)(iVar2 + 0x1c0c) < *(ulonglong *)(puVar9 + 2)))
         && (*(int *)(iVar2 + 0x1c10) == 0)) {
        FUN_1009ed30(*puVar9);
        FUN_1009ed30(puVar9[4]);
        FUN_1009ed30(puVar9[5]);
        puVar15 = (uint *)(iVar2 + 0x1c20);
        uVar17 = *puVar15;
        if (uVar17 != 0) {
          uVar20 = 0;
          uVar19 = uVar17;
          do {
            uVar18 = uVar19 + uVar20 >> 1;
            uVar21 = *(ulonglong *)(*(int *)(iVar2 + 0x1c1c) + uVar18 * 0x38);
            uVar7 = uVar18;
            if (uVar21 <= uVar5) {
              if (uVar5 <= uVar21) break;
              uVar20 = uVar18 + 1;
              uVar18 = uVar20;
              uVar7 = uVar19;
            }
            uVar19 = uVar7;
          } while (uVar19 != uVar20);
          if ((uVar18 != uVar17) &&
             (*(ulonglong *)(*(int *)(iVar2 + 0x1c1c) + uVar18 * 0x38) == (ulonglong)uVar5)) {
            uVar18 = uVar18 + 1;
            if (uVar18 < uVar17) {
              do {
                uVar5 = uVar18 + 1;
                puVar1 = (undefined8 *)(*(int *)(iVar2 + 0x1c1c) + uVar18 * 0x38);
                puVar1[-6] = puVar1[1];
                puVar1[-7] = *puVar1;
                puVar1[-4] = puVar1[3];
                puVar1[-5] = puVar1[2];
                puVar1[-2] = puVar1[5];
                puVar1[-3] = puVar1[4];
                puVar1[-1] = puVar1[6];
                uVar18 = uVar5;
              } while (uVar5 < *puVar15);
            }
            *puVar15 = *puVar15 - 1;
          }
        }
      }
    }
    (*(code *)PTR_FUN_100c9100)(iVar2 + 0x1bf0);
  }
  return;
}

