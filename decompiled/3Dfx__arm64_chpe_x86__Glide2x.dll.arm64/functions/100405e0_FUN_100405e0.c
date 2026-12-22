/*
 * FUN_100405e0 at 100405e0
 * undefined FUN_100405e0(void)
 * Address ranges: 100405e0-1004075b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100405e0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined1 auStack_160 [320];
  
  FUN_10037388(param_1 + 0x3440);
  FUN_10083580(auStack_160,param_2,0x135);
  iVar3 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar3 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar3 + 0x1328) != '\0') {
    puVar6 = (undefined4 *)FUN_1005a390(puVar1,0x13c);
    if (puVar6 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar3 + 0x1200);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      puVar6[1] = 0x13c;
      puVar6[2] = param_1;
      FUN_10083580(puVar6 + 3,auStack_160,0x135);
      *(undefined4 *)((uint)(puVar6 + 0x51) & 0xfffffffc) = 0;
      *puVar6 = FUN_10040760;
      *(undefined4 **)(iVar3 + *(int *)(iVar3 + 0x1324) * 0x14 + 0x1268) =
           (undefined4 *)((uint)(puVar6 + 0x51) & 0xfffffffc);
      if ((&DAT_00001329)[iVar3] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar3 + 0x1260));
        return;
      }
      goto LAB_10040744;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar1);
  }
  piVar2 = *(int **)(iVar3 + 0x1310);
  *piVar2 = param_1;
  FUN_10083580(piVar2 + 1,auStack_160,0x135);
  FUN_10040760(piVar2);
LAB_10040744:
  *puVar1 = 0;
  return;
}

