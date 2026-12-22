/*
 * FUN_100d4c28 at 100d4c28
 * undefined FUN_100d4c28(void)
 * Address ranges: 100d4c28-100d4f0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d4c28(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar8;
  
  piVar1 = (int *)(param_1 + 100);
  do {
    iVar7 = *piVar1;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
    if (bVar4) {
      *piVar1 = iVar7 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar7 + -1 + *(int *)(param_1 + 0x60) == 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x6c) + 0xb0c) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar4 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar4 = true;
      iVar7 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar7 == 0) {
        FUN_10006d80(0);
      }
    }
    if ((*(int *)(param_1 + 0x78) == 0) && (*(int *)(param_1 + 0x74) == 0)) {
      FUN_1000cd60(*(int *)(param_1 + 0x6c),param_1);
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    iVar7 = puVar2[0x2f] + -1;
    puVar2[0x2f] = iVar7;
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar7 == 0) {
      uVar8 = 0;
      if (puVar2[0x16] != 0) {
        do {
          uVar6 = (*pcVar5)();
          (*extraout_w11)(uVar6);
          uVar8 = uVar8 + 1;
        } while (uVar8 < (uint)puVar2[0x16]);
      }
      FUN_1011e2b0(puVar2[0x15]);
      puVar2[0x15] = 0;
      *(undefined8 *)(puVar2 + 0x16) = 0;
      if (((uint)puVar2[0xd] >> 3 & 1) == 0) {
        FUN_100378b0(puVar2,puVar2[0x2d],puVar2[4] * 0x40 + 0xfffU & 0xfffff000);
      }
      iVar7 = puVar2[0x24];
      if (iVar7 != 0) {
        (*(code *)PTR_FUN_10154018)(iVar7);
        puVar2[0x24] = 0;
        puVar2[0x29] = 0;
      }
      if (((puVar2[0x1b] == 0) && (puVar2[0x1c] == 0)) && (puVar2[0x14] != 0)) {
        uVar6 = (*pcVar5)();
        (*extraout_w11_00)(uVar6);
      }
      iVar7 = puVar2[0x2d];
      if (iVar7 - 1U < 0xfffffffe) {
        (*(code *)PTR_FUN_10154048)(iVar7);
      }
      puVar2[0x2d] = -1;
      *puVar2 = &PTR_FUN_1014848c;
      FUN_1011e2b0(puVar2[0x15]);
      FUN_1011e240(puVar2,0xc0);
    }
    *(int *)(param_1 + 4) = 0;
    iVar7 = *(int *)(param_1 + 0x24);
    if (iVar7 != 0) {
      FUN_1011e2d0(*(undefined4 *)(iVar7 + -4));
    }
    *(int *)(param_1 + 0x24) = 0;
    FUN_100d4c00(param_1);
    FUN_1011e240(param_1,0x7c);
    if (bVar4) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return;
}

