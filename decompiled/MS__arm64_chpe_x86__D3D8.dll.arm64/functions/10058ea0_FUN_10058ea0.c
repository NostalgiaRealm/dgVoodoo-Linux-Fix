/*
 * FUN_10058ea0 at 10058ea0
 * undefined FUN_10058ea0(void)
 * Address ranges: 10058ea0-10059263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058ea0(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  bool bVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  if (param_3 != 0) {
    if (param_3 == 0) {
      return;
    }
    uVar5 = 0x3f0;
    if (param_3 < 0x3f1) {
      uVar5 = param_3;
    }
    iVar6 = uVar5 * 0x10;
    uVar11 = 0;
    do {
      iVar7 = *(int *)(param_2 + 0xd9b8);
      puVar1 = (undefined4 *)(iVar7 + 0x11c0);
      FUN_1011c320(puVar1);
      if (*(char *)(iVar7 + 0x1328) == '\0') {
LAB_100591c8:
        piVar2 = *(int **)(iVar7 + 0x1310);
        *piVar2 = param_4;
        piVar2[1] = param_2;
        piVar2[2] = uVar5;
        piVar2[3] = param_5;
        piVar2[4] = param_6;
        piVar2[5] = param_1;
        piVar2[6] = param_7;
        piVar2[7] = param_8;
        FUN_100592b0(piVar2);
LAB_10059230:
        *puVar1 = 0;
      }
      else {
        puVar10 = (undefined4 *)FUN_1011c1d0(puVar1,iVar6 + 0x20);
        if (puVar10 == (undefined4 *)0x0) {
          *puVar1 = 0;
          (*(code *)PTR_FUN_10154118)(100);
          FUN_1011c320(puVar1);
          goto LAB_100591c8;
        }
        piVar2 = (int *)(iVar7 + 0x1200);
        do {
          cVar8 = '\x01';
          bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar9) {
            *piVar2 = *piVar2 + 1;
            cVar8 = ExclusiveMonitorsStatus();
          }
        } while (cVar8 != '\0');
        DataMemoryBarrier(2,3);
        puVar10[1] = iVar6 + 0x20;
        puVar10[3] = param_2;
        puVar10[4] = uVar5;
        puVar10[5] = param_5;
        puVar10[6] = param_6;
        puVar10[7] = param_1;
        puVar10[8] = param_7;
        puVar10[9] = param_8;
        uVar4 = (int)puVar10 + 0x2bU & 0xfffffffc;
        puVar10[2] = uVar4;
        FUN_1011ec30(uVar4,param_4,iVar6);
        *(undefined4 *)(iVar6 + uVar4) = 0;
        *puVar10 = FUN_100592b0;
        *(undefined4 **)(iVar7 + *(int *)(iVar7 + 0x1324) * 0x14 + 0x1268) =
             (undefined4 *)(iVar6 + uVar4);
        if (*(char *)(iVar7 + 0x1329) == '\0') goto LAB_10059230;
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar7 + 0x1260));
      }
      uVar11 = uVar5 + uVar11;
      param_4 = iVar6 + param_4;
      if (param_3 <= uVar11) {
        return;
      }
    } while( true );
  }
  iVar6 = *(int *)(param_2 + 0xd9b8);
  puVar1 = (undefined4 *)(iVar6 + 0x11c0);
  FUN_1011c320(puVar1);
  if (*(char *)(iVar6 + 0x1328) != '\0') {
    puVar10 = (undefined4 *)FUN_1011c1d0(puVar1,0x18);
    if (puVar10 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar6 + 0x1200);
      do {
        cVar8 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar9) {
          *piVar2 = *piVar2 + 1;
          cVar8 = ExclusiveMonitorsStatus();
        }
      } while (cVar8 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x18;
      puVar10[2] = param_2;
      puVar10[3] = param_5;
      puVar10[4] = param_6;
      puVar10[5] = param_1;
      puVar10[6] = param_7;
      puVar10[7] = param_8;
      puVar3 = (undefined4 *)((int)puVar10 + 0x23U & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_10059270;
      *(undefined4 **)(iVar6 + *(int *)(iVar6 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar6 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar6 + 0x1260));
        return;
      }
      goto LAB_10059040;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_10154118)(100);
    FUN_1011c320(puVar1);
  }
  piVar2 = *(int **)(iVar6 + 0x1310);
  *piVar2 = param_2;
  piVar2[1] = param_5;
  piVar2[2] = param_6;
  piVar2[3] = param_1;
  piVar2[4] = param_7;
  piVar2[5] = param_8;
  FUN_10059270(piVar2);
LAB_10059040:
  *puVar1 = 0;
  return;
}

