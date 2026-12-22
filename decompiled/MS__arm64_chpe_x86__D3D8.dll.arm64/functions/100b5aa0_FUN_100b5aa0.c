/*
 * FUN_100b5aa0 at 100b5aa0
 * undefined FUN_100b5aa0(void)
 * Address ranges: 100b5aa0-100b5c9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5aa0(int param_1,int param_2,int param_3)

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
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined4 local_5c;
  undefined2 local_58;
  undefined8 local_54;
  undefined4 local_4c;
  
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  iVar4 = *(int *)(param_1 + -0x80);
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_58 = 0;
  iVar6 = iVar4 + *(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700;
  local_88 = *(int *)(param_1 + 0x20);
  uStack_8c = *(undefined4 *)(param_1 + -0xb0);
  local_54 = 0xffffffff00000000;
  local_4c = 0xffffffff;
  local_90 = 0;
  iVar9 = FUN_100f6658(iVar4,&local_90);
  iVar4 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(param_1 + -0x80);
  puVar1 = (undefined4 *)(iVar6 + 0x1880);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar6 + 0x19e8) != '\0') {
    puVar10 = (undefined4 *)FUN_1011c1d0(puVar1,0x14);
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
      puVar10[1] = 0x14;
      puVar10[2] = iVar5;
      puVar10[3] = iVar9;
      puVar10[4] = iVar4;
      puVar10[5] = param_2;
      puVar10[6] = param_3;
      puVar3 = (undefined4 *)((int)puVar10 + 0x1fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_100b5ca0;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x19e4) * 0x14 + 0x1928) = puVar3;
      if (*(char *)(iVar6 + 0x19e9) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar6 + 0x1920));
        return;
      }
      goto LAB_100b5c80;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x19d0);
  *piVar2 = iVar5;
  piVar2[1] = iVar9;
  piVar2[2] = iVar4;
  piVar2[3] = param_2;
  piVar2[4] = param_3;
  FUN_100b5ca0(piVar2);
LAB_100b5c80:
  *puVar1 = 0;
  return;
}

