/*
 * FUN_10029530 at 10029530
 * undefined FUN_10029530(void)
 * Address ranges: 10029530-10029673
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029530(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + -0x7c);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1009d0f0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1009cfa0(puVar1,8);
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
      puVar7[1] = 8;
      puVar7[2] = param_1 + -0xc0;
      *(undefined1 *)(puVar7 + 3) = param_2;
      puVar3 = (undefined4 *)((int)puVar7 + 0x13U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10029680;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10029660;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1 + -0xc0;
  *(undefined1 *)(piVar2 + 1) = param_2;
  FUN_10029680(piVar2);
LAB_10029660:
  *puVar1 = 0;
  return;
}

