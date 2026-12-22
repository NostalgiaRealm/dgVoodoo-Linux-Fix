/*
 * FUN_1002d110 at 1002d110
 * undefined FUN_1002d110(void)
 * Address ranges: 1002d110-1002d27b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002d110(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  if (*(int *)(param_1 + -0xb8) == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + -0x7c);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1009d0f0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1009cfa0(puVar1,0x408);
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
      puVar7[1] = 0x408;
      puVar7[3] = param_1 + -0xc0;
      uVar3 = (int)puVar7 + 0x13U & 0xfffffffc;
      puVar7[2] = uVar3;
      FUN_1009f000(uVar3,param_2,0x400);
      *(undefined4 *)(uVar3 + 0x400) = 0;
      *puVar7 = FUN_1002d280;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)(uVar3 + 0x400);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1002d264;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar1);
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x1310);
  *puVar7 = param_2;
  puVar7[1] = param_1 + -0xc0;
  FUN_1002d280(puVar7);
LAB_1002d264:
  *puVar1 = 0;
  return;
}

