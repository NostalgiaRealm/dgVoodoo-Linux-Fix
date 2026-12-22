/*
 * FUN_100359e8 at 100359e8
 * undefined FUN_100359e8(void)
 * Address ranges: 100359e8-10035c97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100359e8(int param_1,int param_2,uint param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  ulonglong uVar14;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  
  puVar1 = (ulonglong *)(param_2 + 0xb0);
  piVar11 = (int *)(param_1 + 0x138);
  if ((*puVar1 == 0) ||
     (uVar12 = FUN_10066d90(*(int *)(*(int *)(*piVar11 + 0x3188) + 0x1344) + 4,0),
     pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, (uVar12 & 1) == 0)) {
    local_4c = *(undefined4 *)(param_2 + (param_3 & 0xff) * 0x20 + 0xe4);
    iVar10 = *(int *)(*(int *)(*piVar11 + 0x3180) + 0x176c0);
    iVar4 = iVar10 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar4);
    iVar10 = FUN_10060fa0(iVar10,&local_4c);
    if (iVar10 != 0) {
      local_4c = 0;
      piVar11 = (int *)FUN_10061180(iVar10 + 4,&local_4c);
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (piVar11 != (int *)0x0) {
        uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar12 = (*extraout_w11_01)(uVar8);
        if ((uVar12 < *(ulonglong *)(piVar11 + 4)) &&
           ((piVar11[1] == -1 || (uVar12 = FUN_10066d90(piVar11[1] + 4,0), (uVar12 & 1) != 0)))) {
          puVar13 = (undefined4 *)(*piVar11 + 0x10);
          uVar8 = (*pcVar7)();
          (*extraout_w11_02)(uVar8,*(ulonglong *)(piVar11 + 4),*puVar13);
          (*(code *)PTR_FUN_100a7100)(*(undefined4 *)(*piVar11 + 0x10),0xffffffff);
        }
      }
    }
    (*(code *)PTR_FUN_100a7090)(iVar4);
  }
  else {
    uVar12 = *puVar1;
    iVar4 = *(int *)(*(int *)(*piVar11 + 0x3188) + 0x1344);
    while( true ) {
      local_50 = 0;
      uVar14 = 0;
      iVar10 = *(int *)(iVar4 + 0x910) * 8;
      local_48 = CONCAT44(iVar10 + 8,iVar10);
      uVar8 = (*pcVar7)();
      iVar9 = (*extraout_w11)(uVar8,0,&local_48,&local_50);
      if (-1 < iVar9) {
        puVar2 = (ulonglong *)(iVar10 + local_50);
        do {
          uVar14 = *puVar2;
          uVar3 = uVar14;
          if (uVar14 == 0) {
            uVar3 = 0;
          }
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(puVar2),0x10);
          if (bVar6) {
            *puVar2 = uVar3;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        local_48 = 0;
        uVar8 = (*pcVar7)();
        (*extraout_w11_00)(uVar8,0,&local_48);
      }
      if (uVar12 <= uVar14) break;
      DataMemoryBarrier(2,2);
      Yield();
    }
    *puVar1 = 0;
  }
  return;
}

