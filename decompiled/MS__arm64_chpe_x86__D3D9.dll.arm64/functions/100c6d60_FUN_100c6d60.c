/*
 * FUN_100c6d60 at 100c6d60
 * undefined FUN_100c6d60(void)
 * Address ranges: 100c6d60-100c6f73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100c6d60(int param_1,int param_2,int param_3,int param_4,int param_5,undefined8 *param_6,
            int param_7,int param_8,int param_9)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = param_6[1];
  uVar9 = *param_6;
  uVar8 = param_6[2];
  iVar4 = *(int *)(param_1 + 0x1cf24);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_101542e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10154190(puVar1,0x38);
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
      puVar7[1] = 0x38;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      puVar7[4] = param_3;
      puVar7[5] = param_4;
      puVar7[6] = param_5;
      *(undefined8 *)(puVar7 + 9) = uVar10;
      *(undefined8 *)(puVar7 + 7) = uVar9;
      *(undefined8 *)(puVar7 + 0xb) = uVar8;
      puVar7[0xd] = param_7;
      puVar7[0xe] = param_8;
      puVar7[0xf] = param_9;
      puVar3 = (undefined4 *)((int)puVar7 + 0x43U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_100c6f80;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar4 + 0x1260));
        return 1;
      }
      goto LAB_100c6f50;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10191118)(100);
    FUN_101542e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  piVar2[4] = param_5;
  *(undefined8 *)(piVar2 + 7) = uVar10;
  *(undefined8 *)(piVar2 + 5) = uVar9;
  *(undefined8 *)(piVar2 + 9) = uVar8;
  piVar2[0xb] = param_7;
  piVar2[0xc] = param_8;
  piVar2[0xd] = param_9;
  FUN_100c6f80(piVar2);
LAB_100c6f50:
  *puVar1 = 0;
  return 1;
}

