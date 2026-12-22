/*
 * FUN_100d2830 at 100d2830
 * undefined FUN_100d2830(void)
 * Address ranges: 100d2830-100d2973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d2830(int param_1,undefined1 param_2)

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
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10154190(puVar1,8);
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
      *puVar7 = FUN_100d2980;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100d2960;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1 + -0xc0;
  *(undefined1 *)(piVar2 + 1) = param_2;
  FUN_100d2980(piVar2);
LAB_100d2960:
  *puVar1 = 0;
  return;
}

