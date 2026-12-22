/*
 * FUN_10043920 at 10043920
 * undefined FUN_10043920(void)
 * Address ranges: 10043920-10043bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10043920(int param_1,int param_2,int param_3,undefined1 param_4,int param_5,int param_6,
            int param_7,int param_8,undefined1 param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  undefined1 local_60 [4];
  int local_5c;
  undefined4 *local_58;
  int local_54;
  int local_50;
  int *local_4c;
  
  local_4c = (int *)(param_1 + 0x3188);
  local_5c = param_3;
  local_50 = param_2;
  if (*(int *)(*local_4c + 0x1200) == 0) {
    uVar7 = FUN_10031fc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar7;
  }
  iVar4 = *local_4c;
  local_60[0] = 0;
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  local_58 = puVar1;
  local_54 = iVar4;
  FUN_1005b620(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_10043b08:
    piVar2 = *(int **)(local_54 + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = local_50;
    piVar2[2] = local_5c;
    *(undefined1 *)(piVar2 + 3) = param_4;
    piVar2[4] = param_5;
    piVar2[5] = param_6;
    piVar2[6] = param_7;
    piVar2[7] = param_8;
    *(undefined1 *)(piVar2 + 8) = param_9;
    piVar2[9] = (int)local_60;
    FUN_10043bc0(piVar2);
  }
  else {
    puVar8 = (undefined4 *)FUN_1005b4d0(puVar1,0x28);
    puVar3 = local_58;
    if (puVar8 == (undefined4 *)0x0) {
      *local_58 = 0;
      (*(code *)PTR_FUN_100a70dc)(100);
      FUN_1005b620(puVar3);
      goto LAB_10043b08;
    }
    piVar2 = (int *)(iVar4 + 0x1200);
    do {
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar6) {
        *piVar2 = *piVar2 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    puVar8[1] = 0x28;
    puVar8[2] = param_1;
    puVar8[3] = local_50;
    puVar8[4] = local_5c;
    *(undefined1 *)(puVar8 + 5) = param_4;
    puVar8[6] = param_5;
    puVar8[7] = param_6;
    puVar8[8] = param_7;
    puVar8[9] = param_8;
    *(undefined1 *)(puVar8 + 10) = param_9;
    puVar8[0xb] = local_60;
    puVar3 = (undefined4 *)((int)puVar8 + 0x33U & 0xfffffffc);
    *puVar3 = 0;
    *puVar8 = FUN_10043bc0;
    *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
    if ((&DAT_00001329)[iVar4] != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_10043b80;
    }
  }
  *local_58 = 0;
LAB_10043b80:
  FUN_1005c1a0(*local_4c + 0x11c0);
  return local_60[0];
}

