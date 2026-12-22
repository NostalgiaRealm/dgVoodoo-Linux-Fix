/*
 * FUN_10108f20 at 10108f20
 * undefined FUN_10108f20(void)
 * Address ranges: 10108f20-101090d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10108f20(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  code *pcVar6;
  undefined4 uVar7;
  int iVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  
  piVar1 = (int *)(param_1 + 0xd0);
  do {
    iVar8 = *piVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar5) {
      *piVar1 = iVar8 + -1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (*(int *)(param_1 + 0xcc) + iVar8 + -1 == 0) {
    iVar8 = *(int *)(param_1 + 0x14);
    puVar2 = (uint *)&DAT_00000dd0;
    if (iVar8 != 0) {
      puVar2 = (uint *)(iVar8 + -0x58e4);
    }
    if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar8 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar3 = *(int *)(param_1 + 0x14);
    iVar8 = 0;
    if (iVar3 != 0) {
      iVar8 = iVar3 + -0x66b4;
    }
    FUN_1000d940(iVar8,param_1);
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar9 = 0;
    if (*(ushort *)(param_1 + 0x30) != 0) {
      do {
        (*pcVar6)();
        (*extraout_w11)(param_1,uVar9);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(param_1 + 0x30));
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      uVar7 = (*pcVar6)();
      (*extraout_w11_00)(uVar7);
    }
    *(int *)(param_1 + 0x94) = 0;
    FUN_10108ec0(param_1);
    FUN_10156200(param_1,0xe0);
    if (bVar5) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return;
}

