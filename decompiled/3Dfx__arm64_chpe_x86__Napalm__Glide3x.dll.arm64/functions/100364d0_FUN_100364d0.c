/*
 * FUN_100364d0 at 100364d0
 * undefined FUN_100364d0(void)
 * Address ranges: 100364d0-100367bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100364d0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9,undefined4 param_10,undefined1 param_11,undefined4 param_12,
            char param_13)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  int extraout_w12;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  undefined4 *local_54;
  int *local_50;
  
  local_60[0] = 1;
  local_50 = (int *)(param_1 + 0x3688);
  local_58 = param_2;
  if (*(int *)(*local_50 + 0x1200) == 0) {
    uVar6 = FUN_10022890(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar6;
  }
  local_5c = *local_50;
  puVar1 = (undefined4 *)(local_5c + 0x11c0);
  local_54 = puVar1;
  FUN_10051810(puVar1);
  if (*(char *)(extraout_w12 + 0x1328) == '\0') {
LAB_100366f0:
    piVar2 = *(int **)(local_5c + 0x1310);
    *piVar2 = param_1;
    piVar2[1] = local_58;
    piVar2[2] = param_3;
    piVar2[3] = param_4;
    piVar2[4] = param_5;
    piVar2[5] = param_6;
    piVar2[6] = param_7;
    piVar2[7] = param_8;
    piVar2[8] = param_9;
    *(undefined1 *)(piVar2 + 9) = param_11;
    *(char *)(piVar2 + 10) = param_13;
    piVar2[0xb] = (int)local_60;
    FUN_100367c0(piVar2);
  }
  else {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,0x30);
    puVar3 = local_54;
    if (puVar7 == (undefined4 *)0x0) {
      *local_54 = 0;
      (*(code *)PTR_FUN_100b20dc)(100);
      FUN_10051810(puVar3);
      goto LAB_100366f0;
    }
    piVar2 = (int *)(local_5c + 0x1200);
    do {
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar5) {
        *piVar2 = *piVar2 + 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    puVar7[1] = 0x30;
    puVar7[2] = param_1;
    puVar7[3] = local_58;
    puVar7[4] = param_3;
    puVar7[5] = param_4;
    puVar7[6] = param_5;
    puVar7[7] = param_6;
    puVar7[8] = param_7;
    puVar7[9] = param_8;
    puVar7[10] = param_9;
    *(undefined1 *)(puVar7 + 0xb) = param_11;
    *(char *)(puVar7 + 0xc) = param_13;
    puVar7[0xd] = local_60;
    puVar3 = (undefined4 *)((int)puVar7 + 0x3bU & 0xfffffffc);
    *puVar3 = 0;
    *puVar7 = FUN_100367c0;
    *(undefined4 **)(local_5c + *(int *)(&DAT_00001324 + local_5c) * 0x14 + 0x1268) = puVar3;
    if (*(char *)(local_5c + 0x1329) != '\0') {
      *puVar1 = 0;
      (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(local_5c + 0x1260));
      goto LAB_1003677c;
    }
  }
  *local_54 = 0;
LAB_1003677c:
  if (param_13 == '\0') {
    FUN_10052390(*local_50 + 0x11c0);
  }
  return local_60[0];
}

