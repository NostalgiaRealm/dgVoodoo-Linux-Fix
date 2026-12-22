/*
 * FUN_10030e40 at 10030e40
 * undefined FUN_10030e40(void)
 * Address ranges: 10030e40-10030fbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030e40(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined1 auStack_1d0 [432];
  
  FUN_10026648(param_1 + 0x35c0);
  FUN_10088200(auStack_1d0,param_2,0x1af);
  iVar4 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1004bf00(puVar1,0x1b4);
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
      puVar7[1] = 0x1b4;
      puVar7[2] = param_1;
      FUN_10088200(puVar7 + 3,auStack_1d0,0x1af);
      puVar3 = (undefined4 *)((int)puVar7 + 0x1beU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10030fc0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10030fa4;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100aa0dc)(100);
    FUN_1004c050(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  FUN_10088200(piVar2 + 1,auStack_1d0,0x1af);
  FUN_10030fc0(piVar2);
LAB_10030fa4:
  *puVar1 = 0;
  return;
}

