/*
 * FUN_100aa290 at 100aa290
 * undefined FUN_100aa290(void)
 * Address ranges: 100aa290-100aa3bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aa290(int param_1)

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
  FUN_1011c320(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1011c1d0(puVar1,4);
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
      puVar7[1] = 4;
      puVar7[2] = param_1 + -0xc0;
      puVar3 = (undefined4 *)((int)puVar7 + 0xfU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100aa3d0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_100aa3ac;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1 + -0xc0;
  FUN_100aa3d0(piVar2);
LAB_100aa3ac:
  *puVar1 = 0;
  return;
}

