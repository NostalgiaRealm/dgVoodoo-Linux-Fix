/*
 * FUN_1005c830 at 1005c830
 * undefined FUN_1005c830(void)
 * Address ranges: 1005c830-1005c993
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005c830(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  iVar4 = *(int *)(param_1 + 0xd9b8);
  uVar10 = param_2[1];
  uVar9 = *param_2;
  uVar8 = param_2[2];
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1011c1d0(puVar1,0x1c);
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
      puVar7[1] = 0x1c;
      puVar7[2] = param_1;
      *(undefined8 *)(puVar7 + 5) = uVar10;
      *(undefined8 *)(puVar7 + 3) = uVar9;
      *(undefined8 *)(puVar7 + 7) = uVar8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_1005c9a0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1005c980;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uVar10;
  *(undefined8 *)(piVar2 + 1) = uVar9;
  *(undefined8 *)(piVar2 + 5) = uVar8;
  FUN_1005c9a0(piVar2);
LAB_1005c980:
  *puVar1 = 0;
  return;
}

