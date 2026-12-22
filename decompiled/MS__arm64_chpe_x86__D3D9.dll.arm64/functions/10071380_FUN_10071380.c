/*
 * FUN_10071380 at 10071380
 * undefined FUN_10071380(void)
 * Address ranges: 10071380-1007152b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10071380(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  undefined4 *puVar8;
  
  iVar4 = *(int *)(param_1 + 0xf6b8);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    iVar5 = (param_3 - param_2) * 0x10;
    puVar8 = (undefined4 *)FUN_10154190(puVar1,iVar5 + 0x10);
    if (puVar8 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar4 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar7) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar8[1] = iVar5 + 0x10;
      puVar8[3] = param_1;
      puVar8[4] = param_2;
      puVar8[5] = param_3;
      uVar3 = (int)puVar8 + 0x1bU & 0xfffffffc;
      puVar8[2] = uVar3;
      FUN_10156540(uVar3,param_4,iVar5);
      *(undefined4 *)(iVar5 + uVar3) = 0;
      *puVar8 = FUN_10071530;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)(iVar5 + uVar3);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1007150c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  puVar8 = *(undefined4 **)(iVar4 + 0x1310);
  *puVar8 = param_4;
  puVar8[1] = param_1;
  puVar8[2] = param_2;
  puVar8[3] = param_3;
  FUN_10071530(puVar8);
LAB_1007150c:
  *puVar1 = 0;
  return;
}

