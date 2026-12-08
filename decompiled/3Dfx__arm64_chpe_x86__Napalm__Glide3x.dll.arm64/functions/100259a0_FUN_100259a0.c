/*
 * FUN_100259a0 at 100259a0
 * undefined FUN_100259a0(void)
 * Address ranges: 100259a0-10025beb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100259a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,int param_13,undefined4 param_14,int param_15)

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
LAB_10025b20:
    if (cVar4 != '\0') goto LAB_10025ba8;
  }
  else {
    puVar9 = (undefined4 *)FUN_1004b238(puVar2,0x30);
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
      puVar9[1] = 0x30;
      puVar9[2] = param_1;
      puVar9[3] = param_2;
      puVar9[4] = param_3;
      puVar9[5] = param_4;
      puVar9[6] = param_5;
      puVar9[7] = param_6;
      puVar9[8] = param_7;
      puVar9[9] = param_8;
      puVar9[10] = param_9;
      puVar9[0xb] = param_11;
      puVar9[0xc] = param_13;
      puVar9[0xd] = param_15;
      puVar3 = (undefined4 *)((int)puVar9 + 0x3bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar9 = FUN_10025bf0;
      puVar2[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a80c4)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_10025b20;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a80dc)(100);
    FUN_1004b388(puVar2);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = param_4;
  piVar1[4] = param_5;
  piVar1[5] = param_6;
  piVar1[6] = param_7;
  piVar1[7] = param_8;
  piVar1[8] = param_9;
  piVar1[9] = param_11;
  piVar1[10] = param_13;
  piVar1[0xb] = param_15;
  FUN_10025bf0(piVar1);
LAB_10025ba8:
  if (bVar8) {
    *puVar2 = 0;
  }
  return;
}

