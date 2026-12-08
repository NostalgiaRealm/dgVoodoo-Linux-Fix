/*
 * FUN_100260f0 at 100260f0
 * undefined FUN_100260f0(void)
 * Address ranges: 100260f0-10026293
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100260f0(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined1 param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined4 *puVar9;
  
  FUN_10022798(param_1 + 0x3940);
  iVar5 = *(int *)(param_1 + 0x3688);
  puVar2 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_1004b388(puVar2);
  cVar4 = *(char *)(iVar5 + 0x1328);
  bVar8 = true;
  if (cVar4 == '\0') {
LAB_10026218:
    if (cVar4 != '\0') goto LAB_10026250;
  }
  else {
    puVar9 = (undefined4 *)FUN_1004b238(puVar2,0x14);
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar5 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 0x14;
      puVar9[2] = param_1;
      *(undefined1 *)(puVar9 + 3) = param_2;
      *(undefined1 *)(puVar9 + 4) = param_3;
      *(undefined1 *)(puVar9 + 5) = param_4;
      *(undefined1 *)(puVar9 + 6) = param_5;
      puVar3 = (undefined4 *)((int)puVar9 + 0x1fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_100262a0;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a80c4)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_10026218;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a80dc)(100);
    FUN_1004b388(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  *(undefined1 *)(piVar1 + 1) = param_2;
  *(undefined1 *)(piVar1 + 2) = param_3;
  *(undefined1 *)(piVar1 + 3) = param_4;
  *(undefined1 *)(piVar1 + 4) = param_5;
  FUN_100262a0(piVar1);
LAB_10026250:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

