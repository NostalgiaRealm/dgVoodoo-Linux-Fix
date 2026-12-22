/*
 * FUN_10060390 at 10060390
 * undefined FUN_10060390(void)
 * Address ranges: 10060390-10060553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10060390(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 uVar7;
  code *extraout_w11;
  uint uVar8;
  uint uVar9;
  
  iVar4 = *(int *)(param_1 + 0x3a8);
  if (iVar4 != 0) {
    piVar1 = (int *)(iVar4 + 8);
    do {
      iVar3 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar6) {
        *piVar1 = iVar3 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar3 + -1 == 0) {
      if (*(short *)(iVar4 + 0xc) != 0) {
        uVar7 = (*(code *)PTR_FUN_100aa06c)(0);
        (*(code *)PTR_FUN_100aa210)(*(short *)(iVar4 + 0xc),uVar7);
        iVar3 = *(int *)(iVar4 + 0x10);
        if (iVar3 != 0) {
          (*(code *)PTR_FUN_100aa044)(iVar3);
          *(int *)(iVar4 + 0x10) = 0;
        }
      }
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(iVar4);
    }
    *(int *)(param_1 + 0x3a8) = 0;
    uVar8 = 0;
    do {
      uVar9 = 0;
      iVar4 = param_1 + uVar8 * 0xc;
      if (*(uint *)(iVar4 + 0x14) != 0) {
        do {
          FUN_10087ac0(*(undefined4 *)(*(int *)(iVar4 + 0x10) + uVar9 * 4));
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(iVar4 + 0x14));
      }
      FUN_10087ac0(*(undefined4 *)(iVar4 + 0x10));
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(param_1 + uVar8 * 0xc + 0x14) = 0;
      *(undefined4 *)(param_1 + (uVar8 + 2) * 0xc) = 0;
      puVar2 = (undefined4 *)(param_1 + uVar8 * 0xc + 0xd0);
      FUN_10087ac0(*puVar2);
      *puVar2 = 0;
      *(undefined4 *)(param_1 + uVar8 * 0xc + 0xd4) = 0;
      *(undefined4 *)(param_1 + (uVar8 + 0x12) * 0xc) = 0;
      puVar2 = (undefined4 *)(param_1 + uVar8 * 0xc + 400);
      FUN_10087ac0(*puVar2);
      *puVar2 = 0;
      *(undefined4 *)(iVar4 + 0x194) = 0;
      iVar4 = uVar8 + 0x22;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(param_1 + iVar4 * 0xc) = 0;
    } while (uVar8 < 0x10);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

