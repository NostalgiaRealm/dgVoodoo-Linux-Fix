/*
 * FUN_10042300 at 10042300
 * undefined FUN_10042300(void)
 * Address ranges: 10042300-10042493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042300(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  undefined4 *puVar11;
  
  FUN_10037388(param_1 + 0x3440);
  iVar7 = *(int *)(param_1 + 0xd8);
  iVar8 = *(int *)(param_1 + 0x3188);
  puVar3 = (undefined4 *)(iVar8 + 0x11c0);
  FUN_1005a4e0(puVar3);
  if (*(char *)(iVar8 + 0x1328) != '\0') {
    uVar1 = iVar7 + 3;
    iVar2 = (uVar1 & 0xfffffffc) + 8;
    puVar11 = (undefined4 *)FUN_1005a390(puVar3,iVar2);
    if (puVar11 != (undefined4 *)0x0) {
      piVar4 = (int *)(iVar8 + 0x1200);
      do {
        cVar9 = '\x01';
        bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar4),0x10);
        if (bVar10) {
          *piVar4 = *piVar4 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      puVar11[1] = iVar2;
      puVar11[3] = param_1;
      uVar6 = (int)puVar11 + 0x13U & 0xfffffffc;
      puVar11[2] = uVar6;
      FUN_10083580(uVar6,param_2,iVar7);
      puVar5 = (undefined4 *)((uVar1 & 0xfffffffc) + uVar6);
      *puVar5 = 0;
      *puVar11 = FUN_100424a0;
      *(undefined4 **)(iVar8 + *(int *)(iVar8 + 0x1324) * 0x14 + 0x1268) = puVar5;
      if ((&DAT_00001329)[iVar8] != '\0') {
        *puVar3 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar8 + 0x1260));
        return;
      }
      goto LAB_10042474;
    }
    *puVar3 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar3);
  }
  puVar11 = *(undefined4 **)(iVar8 + 0x1310);
  *puVar11 = param_2;
  puVar11[1] = param_1;
  FUN_100424a0(puVar11);
LAB_10042474:
  *puVar3 = 0;
  return;
}

