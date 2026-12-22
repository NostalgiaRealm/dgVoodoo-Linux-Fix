/*
 * FUN_1002c150 at 1002c150
 * undefined FUN_1002c150(void)
 * Address ranges: 1002c150-1002c353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c150(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int extraout_w15;
  int extraout_w15_00;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar9 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar9 + 0x1328) == '\0') {
LAB_1002c288:
    piVar2 = *(int **)(iVar9 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = param_2;
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    FUN_1002c360(piVar2);
  }
  else {
    puVar6 = (undefined4 *)FUN_1004bf00(puVar1,0x10);
    if (puVar6 == (undefined4 *)0x0) {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0dc)(100);
      FUN_1004c050(puVar1);
      goto LAB_1002c288;
    }
    piVar2 = (int *)(iVar9 + 0x1200);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    puVar6[1] = 0x10;
    puVar6[2] = param_1;
    puVar6[3] = param_2;
    puVar6[4] = param_3;
    puVar6[5] = param_4;
    puVar3 = (undefined4 *)((int)puVar6 + 0x1bU & 0xfffffffc);
    *puVar3 = 0;
    *puVar6 = FUN_1002c360;
    *(undefined4 **)(iVar9 + *(int *)(iVar9 + 0x1324) * 0x14 + 0x1268) = puVar3;
    if ((&DAT_00001329)[iVar9] != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar9 + 0x1260));
      goto LAB_1002c2bc;
    }
  }
  *puVar1 = 0;
LAB_1002c2bc:
  uVar7 = FUN_1000f1e8(param_1 + 0x4194,*(int *)(param_1 + 0x4100) + 0x3250,param_2,param_3,
                       param_4 != 0);
  if (param_4 != 0) {
    if (param_2 == 5) {
      uVar7 = FUN_1000f1e8(uVar7,*(int *)(param_1 + 0x4100) + extraout_w15,3,0,0);
      uVar8 = 4;
      iVar9 = extraout_w15_00;
    }
    else {
      if (1 < param_2 - 3U) {
        return;
      }
      uVar8 = 5;
      iVar9 = extraout_w15;
    }
    FUN_1000f1e8(uVar7,*(int *)(param_1 + 0x4100) + iVar9,uVar8,0,0);
  }
  return;
}

