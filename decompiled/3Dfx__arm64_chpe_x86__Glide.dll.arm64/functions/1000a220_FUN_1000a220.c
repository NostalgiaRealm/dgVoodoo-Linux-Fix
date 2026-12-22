/*
 * FUN_1000a220 at 1000a220
 * undefined FUN_1000a220(void)
 * Address ranges: 1000a220-1000a3ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000a220(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  code *extraout_w11;
  uint uVar11;
  
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 0x48);
    do {
      iVar4 = *piVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar7) {
        *piVar2 = iVar4 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar4 + -1 == 0) {
      FUN_1000a458(param_1,0);
      pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      puVar3 = (uint *)(param_1 + 8);
      uVar11 = 0;
      if (*puVar3 != 0) {
        do {
          (*pcVar8)();
          (*extraout_w11)();
          (*(code *)PTR_FUN_100a7044)(*(undefined4 *)(*(int *)(param_1 + 4) + uVar11 * 0xc));
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar3);
      }
      FUN_10083f80(*(undefined4 *)(param_1 + 4));
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *puVar3 = 0;
      iVar9 = DAT_100a8038;
      iVar4 = DAT_100a8034;
      uVar11 = 0;
      if (*(uint *)(param_1 + 0xe0) != 0) {
        do {
          iVar1 = uVar11 * 0x10;
          iVar5 = iVar4 * uVar11;
          uVar11 = uVar11 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0xbc) + iVar5 + iVar9) =
               *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 + 4);
        } while (uVar11 < *(uint *)(param_1 + 0xe0));
      }
      if (*(short *)(param_1 + 0x4c) != 0) {
        uVar10 = (*(code *)PTR_FUN_100a706c)(0);
        (*(code *)PTR_FUN_100a720c)(*(short *)(param_1 + 0x4c),uVar10);
        iVar4 = *(int *)(param_1 + 0x50);
        if (iVar4 != 0) {
          (*(code *)PTR_FUN_100a7044)(iVar4);
          *(int *)(param_1 + 0x50) = 0;
        }
      }
      (*(code *)PTR_FUN_100a70f4)(*(undefined4 *)(param_1 + 0x78),0,0x8000);
      FUN_100097c0(param_1);
      FUN_10083f10(param_1,0x974);
    }
  }
  return;
}

