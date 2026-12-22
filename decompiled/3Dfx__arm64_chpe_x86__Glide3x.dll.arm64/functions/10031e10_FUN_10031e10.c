/*
 * FUN_10031e10 at 10031e10
 * undefined FUN_10031e10(void)
 * Address ranges: 10031e10-10031fe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031e10(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  FUN_10026648(param_1 + 0x35c0);
  iVar4 = *(int *)(param_1 + 0x3308);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_1004c050(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_1004bf00(puVar1,0x1c);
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
      puVar7[1] = 0x1c;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      puVar7[4] = param_3;
      puVar7[5] = param_4;
      puVar7[6] = param_5;
      puVar7[7] = param_6;
      *(undefined1 *)(puVar7 + 8) = param_7;
      puVar3 = (undefined4 *)((int)puVar7 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10031ff0;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar4] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10031fc8;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100aa0dc)(100);
    FUN_1004c050(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  piVar2[4] = param_5;
  piVar2[5] = param_6;
  *(undefined1 *)(piVar2 + 6) = param_7;
  FUN_10031ff0(piVar2);
LAB_10031fc8:
  *puVar1 = 0;
  return;
}

