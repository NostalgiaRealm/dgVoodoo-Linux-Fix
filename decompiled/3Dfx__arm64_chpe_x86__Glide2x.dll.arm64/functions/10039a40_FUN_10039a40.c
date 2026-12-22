/*
 * FUN_10039a40 at 10039a40
 * undefined FUN_10039a40(void)
 * Address ranges: 10039a40-10039c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039a40(int param_1,int param_2,int param_3,int param_4,int param_5,undefined8 *param_6,
                 int param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  FUN_10037388(param_1 + 0x3440);
  iVar4 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1005a4e0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1005a390(puVar1,0xac);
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
      puVar7[1] = 0xac;
      puVar7[3] = param_1;
      puVar7[4] = param_2;
      puVar7[5] = param_3;
      puVar7[6] = param_4;
      puVar7[7] = param_5;
      puVar7[8] = param_7;
      puVar3 = (undefined8 *)((int)puVar7 + 0x27U & 0xfffffffc);
      puVar7[2] = puVar3;
      uVar10 = *param_6;
      uVar9 = param_6[3];
      uVar8 = param_6[2];
      puVar3[1] = param_6[1];
      *puVar3 = uVar10;
      puVar3[3] = uVar9;
      puVar3[2] = uVar8;
      uVar10 = param_6[4];
      uVar9 = param_6[7];
      uVar8 = param_6[6];
      puVar3[5] = param_6[5];
      puVar3[4] = uVar10;
      puVar3[7] = uVar9;
      puVar3[6] = uVar8;
      uVar10 = param_6[8];
      uVar9 = param_6[0xb];
      uVar8 = param_6[10];
      puVar3[9] = param_6[9];
      puVar3[8] = uVar10;
      puVar3[0xb] = uVar9;
      puVar3[10] = uVar8;
      uVar10 = param_6[0xc];
      uVar9 = param_6[0xf];
      uVar8 = param_6[0xe];
      puVar3[0xd] = param_6[0xd];
      puVar3[0xc] = uVar10;
      puVar3[0xf] = uVar9;
      puVar3[0xe] = uVar8;
      uVar8 = param_6[0x10];
      puVar3[0x11] = param_6[0x11];
      puVar3[0x10] = uVar8;
      *(undefined4 *)(puVar3 + 0x12) = 0;
      *puVar7 = FUN_10039c50;
      *(undefined8 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3 + 0x12;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a60c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10039c2c;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a60dc)(100);
    FUN_1005a4e0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = (int)param_6;
  piVar2[1] = param_1;
  piVar2[2] = param_2;
  piVar2[3] = param_3;
  piVar2[4] = param_4;
  piVar2[5] = param_5;
  piVar2[6] = param_7;
  FUN_10039c50(piVar2);
LAB_10039c2c:
  *puVar1 = 0;
  return;
}

