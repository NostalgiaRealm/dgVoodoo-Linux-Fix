/*
 * FUN_100b5fb0 at 100b5fb0
 * undefined FUN_100b5fb0(void)
 * Address ranges: 100b5fb0-100b60fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5fb0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x1cf20) +
          *(int *)(*(int *)(param_1 + 0x14) + 0x34) * 0x1700;
  puVar1 = (undefined4 *)(iVar4 + 0x1880);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar4 + 0x19e8) != '\0') {
    puVar7 = (undefined4 *)FUN_1011c1d0(puVar1,4);
    if (puVar7 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar4 + 0x18c0);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar7[1] = 4;
      puVar7[2] = param_1 + -0x1c;
      puVar3 = (undefined4 *)((int)puVar7 + 0xfU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100b6100;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x19e4) * 0x14 + 0x1928) = puVar3;
      if (*(char *)(iVar4 + 0x19e9) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar4 + 0x1920));
        return;
      }
      goto LAB_100b60e8;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x19d0);
  *piVar2 = param_1 + -0x1c;
  FUN_100b6100(piVar2);
LAB_100b60e8:
  *puVar1 = 0;
  return;
}

