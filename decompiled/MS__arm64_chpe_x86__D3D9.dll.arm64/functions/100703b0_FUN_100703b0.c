/*
 * FUN_100703b0 at 100703b0
 * undefined FUN_100703b0(void)
 * Address ranges: 100703b0-10070513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100703b0(int param_1,int param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + 0xf6b8);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10154190(puVar1,0xc);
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
      puVar7[1] = 0xc;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      *(undefined1 *)(puVar7 + 4) = param_3;
      puVar3 = (undefined4 *)((int)puVar7 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10070520;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100704fc;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  *(undefined1 *)(piVar2 + 2) = param_3;
  FUN_10070520(piVar2);
LAB_100704fc:
  *puVar1 = 0;
  return;
}

