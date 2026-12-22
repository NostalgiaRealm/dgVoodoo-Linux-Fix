/*
 * FUN_100321a0 at 100321a0
 * undefined FUN_100321a0(void)
 * Address ranges: 100321a0-10032303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100321a0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(param_1 + 0x3688);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10051810(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_100516c0(puVar1,0xc08);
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
      puVar7[1] = 0xc08;
      puVar7[3] = param_1;
      uVar3 = (int)puVar7 + 0x13U & 0xfffffffc;
      puVar7[2] = uVar3;
      FUN_1008d9a0(uVar3,param_2,0xc00);
      *(undefined4 *)(uVar3 + 0xc00) = 0;
      *puVar7 = FUN_10032310;
      *(undefined4 **)(iVar4 + *(int *)(&DAT_00001324 + iVar4) * 0x14 + 0x1268) =
           (undefined4 *)(uVar3 + 0xc00);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100322ec;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar1);
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x1310);
  *puVar7 = param_2;
  puVar7[1] = param_1;
  FUN_10032310(puVar7);
LAB_100322ec:
  *puVar1 = 0;
  return;
}

