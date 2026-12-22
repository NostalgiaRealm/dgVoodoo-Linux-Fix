/*
 * FUN_1002a770 at 1002a770
 * undefined FUN_1002a770(void)
 * Address ranges: 1002a770-1002a9b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002a770(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,int param_13,undefined4 param_14,int param_15)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_10027368(param_1 + 0x3940);
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,0x30);
    if (puVar7 != (undefined4 *)0x0) {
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
      puVar7[1] = 0x30;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      puVar7[4] = param_3;
      puVar7[5] = param_4;
      puVar7[6] = param_5;
      puVar7[7] = param_6;
      puVar7[8] = param_7;
      puVar7[9] = param_8;
      puVar7[10] = param_9;
      puVar7[0xb] = param_11;
      puVar7[0xc] = param_13;
      puVar7[0xd] = param_15;
      puVar3 = (undefined4 *)((int)puVar7 + 0x3bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_1002a9c0;
      *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1002a998;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  piVar2[4] = param_5;
  piVar2[5] = param_6;
  piVar2[6] = param_7;
  piVar2[7] = param_8;
  piVar2[8] = param_9;
  piVar2[9] = param_11;
  piVar2[10] = param_13;
  piVar2[0xb] = param_15;
  FUN_1002a9c0(piVar2);
LAB_1002a998:
  *puVar1 = 0;
  return;
}

