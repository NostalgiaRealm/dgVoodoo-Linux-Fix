/*
 * FUN_100361b0 at 100361b0
 * undefined FUN_100361b0(void)
 * Address ranges: 100361b0-10036447
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100361b0(int param_1,int param_2,int param_3,undefined1 param_4,int param_5,int param_6,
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
  
  local_4c = (int *)(param_1 + 0x3688);
  local_5c = param_3;
  local_50 = param_2;
  if (*(int *)(*local_4c + 0x1200) == 0) {
    uVar7 = FUN_10022650(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar7;
  }
  iVar4 = *local_4c;
  local_60[0] = 0;
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  local_58 = puVar1;
  local_54 = iVar4;
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) == '\0') {
LAB_10036398:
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
    FUN_10036450(piVar2);
  }
  else {
    puVar8 = (undefined4 *)FUN_100516c0(puVar1,0x28);
    puVar3 = local_58;
    if (puVar8 == (undefined4 *)0x0) {
      *local_58 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar3);
      goto LAB_10036398;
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
    *puVar8 = FUN_10036450;
    *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
    if (*(char *)(iVar4 + 0x1329) != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
      goto LAB_10036410;
    }
  }
  *local_58 = 0;
LAB_10036410:
  FUN_10052390(*local_4c + 0x11c0);
  return local_60[0];
}

