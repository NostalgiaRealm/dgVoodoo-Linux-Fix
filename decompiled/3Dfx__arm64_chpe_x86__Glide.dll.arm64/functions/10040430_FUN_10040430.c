/*
 * FUN_10040430 at 10040430
 * undefined FUN_10040430(void)
 * Address ranges: 10040430-100405b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040430(int param_1,int param_2,undefined1 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_100384c8(param_1 + 0x3440);
  iVar4 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1005b620(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1005b4d0(puVar1,0x10);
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
      puVar7[1] = 0x10;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      *(undefined1 *)(puVar7 + 4) = param_3;
      *(undefined2 *)(puVar7 + 5) = param_4;
      puVar3 = (undefined4 *)((int)puVar7 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100405c0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1004059c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  *(undefined1 *)(piVar2 + 2) = param_3;
  *(undefined2 *)(piVar2 + 3) = param_4;
  FUN_100405c0(piVar2);
LAB_1004059c:
  *puVar1 = 0;
  return;
}

