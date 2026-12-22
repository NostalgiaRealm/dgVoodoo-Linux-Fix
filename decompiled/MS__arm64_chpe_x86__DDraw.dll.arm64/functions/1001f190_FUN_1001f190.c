/*
 * FUN_1001f190 at 1001f190
 * undefined FUN_1001f190(void)
 * Address ranges: 1001f190-1001f37f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1001f190(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8,int param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_5 + 0xcf24);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1009d0f0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1009cfa0(puVar1,0x24);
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
      puVar7[1] = 0x24;
      puVar7[2] = param_5;
      puVar7[3] = param_6;
      puVar7[4] = param_7;
      puVar7[5] = param_8;
      puVar7[6] = param_9;
      puVar7[7] = param_1;
      puVar7[8] = param_2;
      puVar7[9] = param_3;
      puVar7[10] = param_4;
      puVar3 = (undefined4 *)((int)puVar7 + 0x2fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_1001f390;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar4 + 0x1260));
        return 1;
      }
      goto LAB_1001f360;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_5;
  piVar2[1] = param_6;
  piVar2[2] = param_7;
  piVar2[3] = param_8;
  piVar2[4] = param_9;
  piVar2[5] = param_1;
  piVar2[6] = param_2;
  piVar2[7] = param_3;
  piVar2[8] = param_4;
  FUN_1001f390(piVar2);
LAB_1001f360:
  *puVar1 = 0;
  return 1;
}

