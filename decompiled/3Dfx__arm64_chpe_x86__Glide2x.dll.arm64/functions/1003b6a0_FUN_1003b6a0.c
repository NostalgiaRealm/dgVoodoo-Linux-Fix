/*
 * FUN_1003b6a0 at 1003b6a0
 * undefined FUN_1003b6a0(void)
 * Address ranges: 1003b6a0-1003b823
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003b6a0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  bool bVar7;
  undefined4 *puVar8;
  undefined1 auStack_170 [320];
  
  FUN_10032cd8(param_1 + 0x3440);
  FUN_1007a870(auStack_170,param_2,0x135);
  iVar4 = *(int *)(param_1 + 0x3188);
  puVar2 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10054f78(puVar2);
  cVar3 = *(char *)(iVar4 + 0x1328);
  bVar7 = true;
  if (cVar3 == '\0') {
LAB_1003b7bc:
    if (cVar3 != '\0') goto LAB_1003b7e4;
  }
  else {
    puVar8 = (undefined4 *)FUN_10054e28(puVar2,0x13c);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar4 + 0x1200);
      do {
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar6) {
          *piVar1 = *piVar1 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      DataMemoryBarrier(2,3);
      puVar8[1] = 0x13c;
      puVar8[2] = param_1;
      FUN_1007a870(puVar8 + 3,auStack_170,0x135);
      *(undefined4 *)((uint)(puVar8 + 0x51) & 0xfffffffc) = 0;
      *puVar8 = FUN_1003b830;
      puVar2[*(int *)(iVar4 + 0x1324) * 5 + 0x2a] =
           (undefined4 *)((uint)(puVar8 + 0x51) & 0xfffffffc);
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(iVar4 + 0x1260));
        bVar7 = false;
      }
      goto LAB_1003b7bc;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_1009d0dc)(100);
    FUN_10054f78(puVar2);
  }
  piVar1 = *(int **)(iVar4 + 0x1310);
  *piVar1 = param_1;
  FUN_1007a870(piVar1 + 1,auStack_170,0x135);
  FUN_1003b830(piVar1);
LAB_1003b7e4:
  if (bVar7) {
    *puVar2 = 0;
  }
  return;
}

