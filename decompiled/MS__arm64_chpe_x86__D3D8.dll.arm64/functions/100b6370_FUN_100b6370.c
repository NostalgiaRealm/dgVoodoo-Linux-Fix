/*
 * FUN_100b6370 at 100b6370
 * undefined FUN_100b6370(void)
 * Address ranges: 100b6370-100b6577
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b6370(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  
  piVar1 = (int *)(param_1 + 0x34);
  if (*piVar1 == 0) {
    return;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x30) + 0x1cf20) +
          *(int *)(*(int *)(param_1 + 0x30) + 0x34) * 0x1700;
  iVar5 = *(int *)(param_1 + 0x38);
  iVar6 = *(int *)(iVar7 + 0x1cd8);
  puVar2 = (undefined4 *)(iVar7 + 0x1880);
  uVar11 = FUN_1011cf50(puVar2);
  if ((uVar11 & 1) != 0) {
    FUN_100f9620(iVar6,iVar5,2,*(undefined4 *)(*(int *)(iVar7 + 0x1a00) + 0xc),
                 *(undefined8 *)(*(int *)(iVar7 + 0x1a04) + 0x938));
    goto LAB_100b6550;
  }
  FUN_1011c320(puVar2);
  if (*(char *)(iVar7 + 0x19e8) == '\0') {
LAB_100b64dc:
    piVar3 = *(int **)(iVar7 + 0x19d0);
    *piVar3 = iVar7 + 0x6c0;
    piVar3[1] = iVar6;
    piVar3[2] = iVar5;
    piVar3[3] = 2;
    FUN_100a9530(piVar3);
  }
  else {
    puVar10 = (undefined4 *)FUN_1011c1d0(puVar2,0x10);
    if (puVar10 == (undefined4 *)0x0) {
      *puVar2 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar2);
      goto LAB_100b64dc;
    }
    piVar3 = (int *)(iVar7 + 0x18c0);
    do {
      cVar8 = '\x01';
      bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar9) {
        *piVar3 = *piVar3 + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    puVar10[1] = 0x10;
    puVar10[2] = iVar7 + 0x6c0;
    puVar10[3] = iVar6;
    puVar10[4] = iVar5;
    puVar10[5] = 2;
    puVar4 = (undefined4 *)((int)puVar10 + 0x1bU & 0xfffffffc);
    *puVar4 = 0;
    *puVar10 = FUN_100a9530;
    *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x19e4) * 0x14 + 0x1928) = puVar4;
    if (*(char *)(iVar7 + 0x19e9) != '\0') {
      *puVar2 = 0;
      (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar7 + 0x1920));
      goto LAB_100b6550;
    }
  }
  *puVar2 = 0;
LAB_100b6550:
  FUN_10117128(iVar7 + 0x1c80,*piVar1);
  *piVar1 = 0;
  return;
}

