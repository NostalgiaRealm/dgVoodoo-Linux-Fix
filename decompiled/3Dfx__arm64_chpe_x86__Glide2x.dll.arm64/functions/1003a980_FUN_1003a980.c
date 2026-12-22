/*
 * FUN_1003a980 at 1003a980
 * undefined FUN_1003a980(void)
 * Address ranges: 1003a980-1003ab1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a980(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_10037388(param_2 + 0x3440);
  iVar4 = *(int *)(param_2 + 0x3188);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1005a390(puVar1,0x14);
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
      puVar7[1] = 0x14;
      puVar7[2] = param_2;
      puVar7[3] = param_3;
      puVar7[4] = param_4;
      puVar7[5] = param_5;
      puVar7[6] = param_1;
      puVar3 = (undefined4 *)((int)puVar7 + 0x1fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_1003ab30;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_1003ab08;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_2;
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  piVar2[3] = param_5;
  piVar2[4] = param_1;
  FUN_1003ab30(piVar2);
LAB_1003ab08:
  *puVar1 = 0;
  return;
}

