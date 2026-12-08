/*
 * FUN_1003da10 at 1003da10
 * undefined FUN_1003da10(void)
 * Address ranges: 1003da10-1003dc67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_1003da10(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6,
            int param_7,undefined1 param_8)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 *puVar10;
  undefined1 local_50;
  char local_4f;
  int local_4c;
  int iStack_48;
  int local_44;
  
  piVar2 = (int *)(param_1 + 0x3188);
  local_4c = param_2;
  iStack_48 = param_3;
  local_44 = param_4;
  if (*(int *)(*piVar2 + 0x1200) == 0) {
    uVar9 = FUN_1002d0a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    return uVar9;
  }
  iVar5 = *piVar2;
  local_50 = 0;
  puVar3 = (undefined4 *)(iVar5 + 0x11c0);
  FUN_100553e8(puVar3);
  bVar8 = true;
  local_4f = *(char *)(iVar5 + 0x1328) == '\0';
  if (*(char *)(iVar5 + 0x1328) == '\0') {
LAB_1003dba8:
    if (local_4f == '\0') goto LAB_1003dc10;
  }
  else {
    puVar10 = (undefined4 *)FUN_10055298(puVar3,0x24);
    if (puVar10 != (undefined4 *)0x0) {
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
      puVar10[1] = 0x24;
      puVar10[2] = param_1;
      puVar10[3] = local_4c;
      puVar10[4] = iStack_48;
      puVar10[5] = local_44;
      puVar10[6] = param_5;
      *(undefined1 *)(puVar10 + 7) = param_6;
      puVar10[8] = param_7;
      *(undefined1 *)(puVar10 + 9) = param_8;
      puVar10[10] = &local_50;
      puVar4 = (undefined4 *)((int)puVar10 + 0x2fU & 0xfffffffc);
      *puVar4 = 0;
      *puVar10 = FUN_1003dc70;
      puVar3[*(int *)(iVar5 + 0x1324) * 5 + 0x2a] = puVar4;
      if (*(char *)(iVar5 + 0x1329) != '\0') {
        *puVar3 = 0;
        (*(code *)PTR_FUN_1009d0c4)(*(undefined4 *)(iVar5 + 0x1260));
        bVar8 = false;
      }
      goto LAB_1003dba8;
    }
    *puVar3 = 0;
    (*(code *)PTR_FUN_1009d0dc)(100);
    FUN_100553e8(puVar3);
  }
  piVar1 = *(int **)(iVar5 + 0x1310);
  *piVar1 = param_1;
  piVar1[1] = local_4c;
  piVar1[2] = iStack_48;
  piVar1[3] = local_44;
  piVar1[4] = param_5;
  *(undefined1 *)(piVar1 + 5) = param_6;
  piVar1[6] = param_7;
  *(undefined1 *)(piVar1 + 7) = param_8;
  piVar1[8] = (int)&local_50;
  FUN_1003dc70(piVar1);
LAB_1003dc10:
  if (bVar8) {
    *puVar3 = 0;
  }
  FUN_10055ad8(*piVar2 + 0x11c0);
  return local_50;
}

