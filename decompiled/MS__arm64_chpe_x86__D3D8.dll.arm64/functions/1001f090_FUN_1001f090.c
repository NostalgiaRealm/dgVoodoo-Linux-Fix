/*
 * FUN_1001f090 at 1001f090
 * undefined FUN_1001f090(void)
 * Address ranges: 1001f090-1001f22f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001f090(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  code *extraout_w11;
  
  piVar1 = (int *)(param_1 + 0x2c);
  puVar3 = (uint *)&DAT_00000b0c;
  if (*piVar1 != 0) {
    puVar3 = (uint *)(*piVar1 + -0x4dd4);
  }
  if (((*puVar3 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar8 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar8 == 0) {
      FUN_10006d80(0);
      bVar6 = true;
    }
  }
  piVar2 = (int *)(param_1 + 0xc);
  if (*piVar2 != 0) {
    if ((*(int *)(param_1 + 0x44) == 0) ||
       (((*(uint *)(param_1 + 0x34) >> 9 & 1) == 0 && (*(char *)(param_1 + 99) == '\0')))) {
      *piVar2 = 0;
      piVar2 = (int *)(param_1 + 0x1c);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + -1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      iVar8 = 0;
      if (*piVar1 != 0) {
        iVar8 = *piVar1 + -0x58e0;
      }
      FUN_1000d3d0(iVar8,param_1);
    }
    else {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7);
      *piVar2 = 0;
      if (*(uint *)(param_1 + 0x5c) != 0xffffffff) {
        puVar3 = (uint *)&DAT_00005890;
        if (*piVar1 != 0) {
          puVar3 = (uint *)(*piVar1 + -0x50);
        }
        *puVar3 = *puVar3 & (1 << (ulonglong)(*(uint *)(param_1 + 0x5c) & 0x1f) ^ 0xffffffffU);
      }
    }
  }
  if (bVar6) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return 0;
}

