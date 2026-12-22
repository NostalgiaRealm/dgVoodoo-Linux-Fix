/*
 * FUN_1002bde0 at 1002bde0
 * undefined FUN_1002bde0(void)
 * Address ranges: 1002bde0-1002c0f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bde0(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  uint local_50 [4];
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  local_50[0] = param_1[3];
  iVar5 = param_1[4];
  iVar7 = param_1[5];
  *(int *)(iVar2 + 0x4038) = param_1[6];
  if (iVar5 != 0) {
    FUN_1001f4d8(*(undefined4 *)(iVar2 + 0x32dc),0,2);
    uVar12 = FUN_1000fab8(*(undefined4 *)(iVar2 + 0x32e0),iVar3,iVar4,local_50,iVar5,(char)iVar7);
    if ((uVar12 & 1) != 0) {
      FUN_1001a9a0(iVar2);
      uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar10);
    }
  }
  iVar3 = param_1[7];
  if (iVar3 != 0) {
    uVar6 = param_1[8];
    iVar4 = param_1[9];
    iVar2 = *(int *)(iVar2 + 0x3308);
    (*(code *)PTR_FUN_100aa03c)(iVar2 + 0x1530);
    local_50[0] = uVar6;
    puVar11 = (undefined4 *)FUN_10078e78(iVar2 + 0x1558,local_50);
    if (puVar11 != (undefined4 *)0x0) {
      puVar13 = (uint *)(iVar2 + 0x1548);
      uVar17 = *puVar13;
      uVar14 = (uVar17 + iVar4) - 1 & -uVar17;
      if (uVar14 != 0) {
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          uVar9 = SoftwareBreakpoint(0xf004,0x1002bf48);
          (*(code *)uVar9)();
        }
        uVar16 = 0;
        if (uVar17 != 0) {
          uVar16 = ((uVar14 - uVar6) + iVar3) / uVar17;
        }
        uVar15 = 0;
        if (uVar17 != 0) {
          uVar15 = (iVar3 - uVar6) / uVar17;
        }
        FUN_10084d00(puVar11,puVar11[4],puVar11[5],uVar15,uVar16);
        uVar17 = *puVar13;
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          uVar9 = SoftwareBreakpoint(0xf004,0x1002bf78);
          (*(code *)uVar9)();
        }
        uVar16 = 0;
        if (uVar17 != 0) {
          uVar16 = uVar14 / uVar17;
        }
        puVar11[8] = puVar11[8] - uVar16;
      }
      if (((puVar11[8] == 0) && ((ulonglong)*(uint *)(iVar2 + 0x154c) < *(ulonglong *)(puVar11 + 2))
          ) && (*(int *)(iVar2 + 0x1550) == 0)) {
        FUN_10087ac0(*puVar11);
        FUN_10087ac0(puVar11[4]);
        FUN_10087ac0(puVar11[5]);
        puVar13 = (uint *)(iVar2 + 0x1560);
        uVar14 = *puVar13;
        if (uVar14 != 0) {
          uVar17 = 0;
          uVar16 = uVar14;
          do {
            uVar15 = uVar16 + uVar17 >> 1;
            uVar12 = *(ulonglong *)(*(int *)(iVar2 + 0x155c) + uVar15 * 0x38);
            uVar8 = uVar15;
            if (uVar12 <= uVar6) {
              if (uVar6 <= uVar12) break;
              uVar17 = uVar15 + 1;
              uVar15 = uVar17;
              uVar8 = uVar16;
            }
            uVar16 = uVar8;
          } while (uVar16 != uVar17);
          if ((uVar15 != uVar14) &&
             (*(ulonglong *)(*(int *)(iVar2 + 0x155c) + uVar15 * 0x38) == (ulonglong)uVar6)) {
            uVar15 = uVar15 + 1;
            if (uVar15 < uVar14) {
              do {
                uVar6 = uVar15 + 1;
                puVar1 = (undefined8 *)(*(int *)(iVar2 + 0x155c) + uVar15 * 0x38);
                puVar1[-6] = puVar1[1];
                puVar1[-7] = *puVar1;
                puVar1[-4] = puVar1[3];
                puVar1[-5] = puVar1[2];
                puVar1[-2] = puVar1[5];
                puVar1[-3] = puVar1[4];
                puVar1[-1] = puVar1[6];
                uVar15 = uVar6;
              } while (uVar6 < *puVar13);
            }
            *puVar13 = *puVar13 - 1;
          }
        }
      }
    }
    (*(code *)PTR_FUN_100aa090)(iVar2 + 0x1530);
  }
  return;
}

