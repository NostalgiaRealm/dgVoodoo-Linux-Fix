/*
 * FUN_10002f70 at 10002f70
 * undefined FUN_10002f70(void)
 * Address ranges: 10002f70-1000324b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10002f70(int *param_1)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  undefined1 auStack_50 [16];
  
  if (*(int *)*param_1 == -0x7fffffff) {
    iVar9 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    if (iVar9 == 0) {
      FUN_10001be0(0);
    }
    uVar10 = 0;
    if (DAT_100cd13c != 0) {
      do {
        iVar9 = *(int *)(DAT_100cd138 + uVar10 * 4);
        uVar3 = *(uint *)(iVar9 + 0x20);
        if (((uVar3 != 0) && (uVar4 = *(uint *)(*param_1 + 0x18), uVar3 <= uVar4)) &&
           (uVar4 < uVar3 + (uint)*(ushort *)(iVar9 + 0xc) * *(int *)(iVar9 + 0x14))) {
          FUN_100b7c10(auStack_50);
          pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          piVar1 = (int *)(iVar9 + 0x24);
          if (*piVar1 == 0) {
            FUN_10007380(iVar9);
            pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
            (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11_02)(iVar9);
            if ((*(uint *)(iVar9 + 0x34) & 1) == 0) {
              (*pcVar7)();
              cVar8 = (*extraout_w11_03)(iVar9);
              if (cVar8 != '\0') {
                (*pcVar7)();
                (*extraout_w11_04)(iVar9,0xffffffff);
              }
            }
          }
          else {
            (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(iVar9);
            uVar10 = (int)((uVar4 - uVar3) + ((uint)((int)(uVar4 - uVar3) >> 0xb) >> 0x14)) >> 0xc;
            pbVar2 = (byte *)((uVar10 & 7) + 0x100c1448);
            bVar5 = *pbVar2;
            if ((*(byte *)(*piVar1 + (uVar10 >> 3)) & bVar5) == 0) {
              bVar5 = *(byte *)(*(int *)(iVar9 + 0x28) + (uVar10 >> 3)) & bVar5;
              if (bVar5 == 0) {
                bVar6 = false;
              }
              else {
                (*pcVar7)();
                cVar8 = (*extraout_w11_00)(iVar9);
                bVar6 = cVar8 == '\0' && bVar5 != 0;
              }
              if (!bVar6) {
                (*pcVar7)();
                cVar8 = (*extraout_w11_01)(iVar9,uVar10);
                if (cVar8 == '\0') goto LAB_1000321c;
              }
              bVar5 = *pbVar2;
              pbVar2 = (byte *)(*piVar1 + (uVar10 >> 3));
              *pbVar2 = *pbVar2 | bVar5;
              pbVar2 = (byte *)(*(int *)(iVar9 + 0x28) + (uVar10 >> 3));
              *pbVar2 = *pbVar2 | bVar5;
            }
          }
LAB_1000321c:
          *(uint *)(iVar9 + 0x34) = *(uint *)(iVar9 + 0x34) | 5;
          FUN_100b7b60(auStack_50);
          (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
          return 0xffffffff;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < DAT_100cd13c);
    }
    (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  }
  return 0;
}

