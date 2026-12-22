/*
 * FUN_100353a0 at 100353a0
 * undefined FUN_100353a0(void)
 * Address ranges: 100353a0-1003550f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100353a0(int param_1,undefined1 param_2,undefined1 param_3)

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
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,0xc);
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
      *(undefined1 *)(puVar7 + 3) = param_2;
      *(undefined1 *)(puVar7 + 4) = param_3;
      puVar3 = (undefined4 *)((int)puVar7 + 0x17U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10035520;
      *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100354f8;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined1 *)(piVar2 + 1) = param_2;
  *(undefined1 *)(piVar2 + 2) = param_3;
  FUN_10035520(piVar2);
LAB_100354f8:
  *puVar1 = 0;
  return;
}

