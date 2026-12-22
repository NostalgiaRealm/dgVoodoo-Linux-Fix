/*
 * FUN_100d8a10 at 100d8a10
 * undefined FUN_100d8a10(void)
 * Address ranges: 100d8a10-100d8bef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d8a10(int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 local_80;
  undefined4 uStack_7c;
  int local_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined2 local_48;
  undefined8 local_44;
  undefined4 local_3c;
  
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  iVar4 = *(int *)(param_1 + -0x80);
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  local_48 = 0;
  iVar6 = iVar4 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700;
  local_78 = *(int *)(param_1 + 0x20);
  uStack_7c = *(undefined4 *)(param_1 + -0xb0);
  local_44 = 0xffffffff00000000;
  local_3c = 0xffffffff;
  local_80 = 0;
  iVar9 = FUN_1012d798(iVar4,&local_80);
  iVar4 = *(int *)(param_1 + -0x80);
  puVar1 = (undefined4 *)(iVar6 + 0x1880);
  iVar5 = *(int *)(param_1 + 0x20);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar10 = (undefined4 *)FUN_10154190(puVar1,0x10);
    if (puVar10 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x18c0);
      do {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar8) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x10;
      puVar10[2] = iVar4;
      puVar10[3] = iVar9;
      puVar10[4] = iVar5;
      *(undefined1 *)(puVar10 + 5) = param_2;
      puVar3 = (undefined4 *)((int)puVar10 + 0x1bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_100d8c00;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x19e4) * 0x14 + 0x1928) = puVar3;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar6 + 0x1920));
        return;
      }
      goto LAB_100d8bd8;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x19d0);
  *piVar2 = iVar4;
  piVar2[1] = iVar9;
  piVar2[2] = iVar5;
  *(undefined1 *)(piVar2 + 3) = param_2;
  FUN_100d8c00(piVar2);
LAB_100d8bd8:
  *puVar1 = 0;
  return;
}

