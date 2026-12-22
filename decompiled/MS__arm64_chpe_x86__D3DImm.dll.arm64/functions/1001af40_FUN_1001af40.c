/*
 * FUN_1001af40 at 1001af40
 * undefined FUN_1001af40(void)
 * Address ranges: 1001af40-1001b3ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001af40(int param_1,int param_2,int param_3,int param_4,ushort *param_5,undefined4 param_6
                 ,uint param_7)

{
  int *piVar1;
  int *piVar2;
  ulonglong *puVar3;
  ushort *puVar4;
  undefined4 uVar5;
  byte bVar6;
  byte bVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  int iVar15;
  uint uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar18;
  undefined8 uVar19;
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(param_1 + 0x1e58) != 0) {
    puVar14 = (undefined4 *)(param_1 + 0x1e7c);
    uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar13,*extraout_w8,*puVar14,0);
  }
  if (*(int *)(param_1 + 0x1e68) != 0) {
    puVar14 = (undefined4 *)(param_1 + 0x1e90);
    uVar13 = (*pcVar11)();
    (*extraout_w11_00)(uVar13,*extraout_w8_00,*puVar14,0);
  }
  FUN_10017980(param_1,0,0,0);
  uVar13 = *(undefined4 *)(param_4 + 0xc);
  if (param_2 == 6) {
    if (param_7 < 3) {
      return;
    }
    param_7 = param_7 - 2;
    uVar5 = *(undefined4 *)(param_3 + 0xc);
    iVar18 = 0;
    if (param_7 != 0) {
      piVar1 = (int *)(param_1 + 0x6c);
      do {
        iVar15 = *piVar1 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar15 < 0x10) {
          FUN_10017980(param_1,0,1,0);
          iVar15 = 0;
        }
        uVar17 = (0x1000U - iVar15) / 3;
        if (param_7 < (0x1000U - iVar15) / 3) {
          uVar17 = param_7;
        }
        FUN_10017bb0(param_1,4,param_3,uVar13,*(undefined4 *)(param_1 + 0x1d70),0,uVar5,0,uVar17 * 3
                    );
        uVar16 = 0;
        if (uVar17 != 0) {
          piVar2 = (int *)(param_1 + 100);
          do {
            iVar15 = uVar16 + iVar18;
            uVar16 = uVar16 + 1;
            uVar8 = param_5[iVar15 + 2];
            uVar9 = *param_5;
            *(uint *)*piVar2 = (uint)param_5[iVar15 + 1];
            *(uint *)(*piVar2 + 4) = (uint)uVar8;
            *(uint *)(*piVar2 + 8) = (uint)uVar9;
            *piVar2 = *piVar2 + 0xc;
          } while (uVar16 < uVar17);
        }
        param_7 = param_7 - uVar17;
        iVar18 = uVar17 + iVar18;
        *piVar1 = *piVar1 + uVar17 * 3;
        *(undefined4 *)(param_1 + 0x70) = param_6;
      } while (param_7 != 0);
    }
  }
  else {
    iVar15 = param_2 * 3;
    bVar6 = *(byte *)(iVar15 + 0x100a5552);
    bVar7 = *(byte *)(iVar15 + 0x100a5550);
    iVar18 = 0;
    if (bVar7 <= param_7) {
      piVar1 = (int *)(param_1 + 0x6c);
      piVar2 = (int *)(param_1 + 100);
      uVar17 = (uint)*(byte *)(iVar15 + 0x100a5551);
      do {
        iVar15 = *piVar1 + *(int *)(param_1 + 0x68);
        if (0x1000U - iVar15 < 0x10) {
          FUN_10017980(param_1,0,1,0);
          iVar15 = 0;
        }
        if (uVar17 == 0) {
                    /* WARNING: Does not return */
          uVar12 = SoftwareBreakpoint(0xf004,0x1001b284);
          (*(code *)uVar12)();
        }
        uVar16 = 0;
        if (uVar17 != 0) {
          uVar16 = (0x1000U - iVar15) / uVar17;
        }
        uVar16 = (0x1000 - ((0x1000U - iVar15) - uVar16 * uVar17)) - iVar15;
        if (param_7 < uVar16) {
          uVar16 = param_7;
        }
        FUN_10017bb0(param_1,param_2,param_3,uVar13,*(undefined4 *)(param_1 + 0x1d70),0,
                     *(undefined4 *)(param_3 + 0xc),0,uVar16);
        puVar4 = param_5 + iVar18;
        puVar3 = (ulonglong *)*piVar2;
        for (uVar10 = uVar16 >> 3; uVar10 != 0; uVar10 = uVar10 - 1) {
          uVar19 = *(undefined8 *)(puVar4 + 4);
          uVar12 = *(undefined8 *)puVar4;
          puVar4 = puVar4 + 8;
          puVar3[1] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar12 >> 0x38),
                               CONCAT14((char)((ulonglong)uVar12 >> 0x30),
                                        (uint)(ushort)((ulonglong)uVar12 >> 0x20)));
          *puVar3 = (ulonglong)
                    CONCAT15((char)((ulonglong)uVar12 >> 0x18),
                             CONCAT14((char)((ulonglong)uVar12 >> 0x10),(uint)(ushort)uVar12));
          puVar3[3] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar19 >> 0x38),
                               CONCAT14((char)((ulonglong)uVar19 >> 0x30),
                                        (uint)(ushort)((ulonglong)uVar19 >> 0x20)));
          puVar3[2] = (ulonglong)
                      CONCAT15((char)((ulonglong)uVar19 >> 0x18),
                               CONCAT14((char)((ulonglong)uVar19 >> 0x10),(uint)(ushort)uVar19));
          puVar3 = puVar3 + 4;
        }
        for (uVar10 = uVar16 & 7; uVar10 != 0; uVar10 = uVar10 - 1) {
          uVar8 = *puVar4;
          puVar4 = puVar4 + 1;
          *(uint *)puVar3 = (uint)uVar8;
          puVar3 = (ulonglong *)((int)puVar3 + 4);
        }
        param_7 = (bVar6 - uVar16) + param_7;
        iVar18 = (uVar16 - bVar6) + iVar18;
        *piVar2 = *piVar2 + uVar16 * 4;
        *piVar1 = *piVar1 + uVar16;
        *(undefined4 *)(param_1 + 0x70) = param_6;
      } while (bVar7 <= param_7);
    }
  }
  FUN_10017980(param_1,0,0,0);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}

