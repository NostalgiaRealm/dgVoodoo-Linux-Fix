/*
 * FUN_10032890 at 10032890
 * undefined FUN_10032890(void)
 * Address ranges: 10032890-10032a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032890(int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined1 param_7,undefined1 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  undefined4 *puVar7;
  
  if (7 < param_2) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x1d54);
  puVar1 = (undefined4 *)(iVar4 + 0x11c0);
  FUN_10088ea0(puVar1);
  if (*(char *)(iVar4 + 0x1328) != '\0') {
    puVar7 = (undefined4 *)FUN_10088d50(puVar1,0x20);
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
      puVar7[1] = 0x20;
      puVar7[2] = param_1;
      puVar7[3] = param_2;
      puVar7[4] = param_3;
      puVar7[5] = param_4;
      puVar7[6] = param_5;
      puVar7[7] = param_6;
      *(undefined1 *)(puVar7 + 8) = param_7;
      *(undefined1 *)(puVar7 + 9) = param_8;
      puVar3 = (undefined4 *)((int)puVar7 + 0x2bU & 0xfffffffc);
      *puVar3 = 0;
      *puVar7 = FUN_10032a90;
      *(undefined4 **)(iVar4 + *(int *)(iVar4 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar4 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a9064)(*(undefined4 *)(iVar4 + 0x1260));
        return;
      }
      goto LAB_10032a68;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a9074)(100);
    FUN_10088ea0(puVar1);
  }
  piVar2 = *(int **)(iVar4 + 0x1310);
  *piVar2 = param_1;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  piVar2[3] = param_4;
  piVar2[4] = param_5;
  piVar2[5] = param_6;
  *(undefined1 *)(piVar2 + 6) = param_7;
  *(undefined1 *)(piVar2 + 7) = param_8;
  FUN_10032a90(piVar2);
LAB_10032a68:
  *puVar1 = 0;
  return;
}

