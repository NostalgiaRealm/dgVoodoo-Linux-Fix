/*
 * _grTexDownloadTablePartial@16_native at 10006370
 * undefined _grTexDownloadTablePartial@16_native(void)
 * Address ranges: 10006370-1000655f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadTablePartial_16_native(uint param_1,undefined8 *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  code *extraout_w11;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  iVar6 = FUN_1000b660();
  if (*(char *)(iVar6 + 0x3c) != '\0') {
    piVar1 = (int *)(iVar6 + 0x38);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (((param_1 < 3) ||
        ((param_1 == 3 && (iVar7 = FUN_1000d7c8(iVar6), (&DAT_100ac3f5)[iVar7 * 0x18] != '\0')))) &&
       (pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer,
       0 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x797))) {
      iVar7 = 0;
      do {
        iVar2 = *(int *)(iVar6 + 0xc);
        if (param_1 - 2 < 2) {
          if (param_2 != (undefined8 *)0x0) {
            FUN_10088200(iVar2 + (param_3 + iVar7 * 0x13a) * 4 + 0x404,(int)param_2 + param_3 * 4,
                         (param_4 - param_3) * 4 + 4);
          }
        }
        else {
          if (param_1 == 0) {
            puVar9 = (undefined8 *)(iVar2 + iVar7 * 0x4e8 + 0x324);
          }
          else {
            if (param_1 != 1) goto LAB_100064d0;
            puVar9 = (undefined8 *)(iVar2 + iVar7 * 0x4e8 + 0x394);
          }
          if (param_2 != (undefined8 *)0x0) {
            uVar12 = *param_2;
            uVar11 = param_2[3];
            uVar10 = param_2[2];
            puVar9[1] = param_2[1];
            *puVar9 = uVar12;
            puVar9[3] = uVar11;
            puVar9[2] = uVar10;
            uVar12 = param_2[4];
            uVar11 = param_2[7];
            uVar10 = param_2[6];
            puVar9[5] = param_2[5];
            puVar9[4] = uVar12;
            puVar9[7] = uVar11;
            puVar9[6] = uVar10;
            uVar12 = param_2[8];
            uVar11 = param_2[0xb];
            uVar10 = param_2[10];
            puVar9[9] = param_2[9];
            puVar9[8] = uVar12;
            puVar9[0xb] = uVar11;
            puVar9[10] = uVar10;
            uVar10 = param_2[0xc];
            puVar9[0xd] = param_2[0xd];
            puVar9[0xc] = uVar10;
          }
        }
LAB_100064d0:
        uVar8 = (*pcVar5)();
        (*extraout_w11)(uVar8,iVar7,param_1,param_2,param_3,param_4 + 1);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(*(int *)(iVar6 + 0x1c) + 0x797));
    }
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
  }
  return;
}

