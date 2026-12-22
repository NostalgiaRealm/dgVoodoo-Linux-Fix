/*
 * FUN_100b42a0 at 100b42a0
 * undefined FUN_100b42a0(void)
 * Address ranges: 100b42a0-100b44eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100b42a0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  undefined1 uVar9;
  char cVar10;
  int iVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar8 = param_1 + -0xc0;
  iVar11 = FUN_100b3760(iVar8,1);
  if (iVar11 == 0) {
    return '\0';
  }
  local_70[0] = 0;
  cVar10 = FUN_100acd88(iVar8,iVar11,param_2,param_3,param_4,param_5,param_6,&local_50,local_70);
  uVar9 = local_70[0];
  if (cVar10 == '\0') {
    return '\0';
  }
  uStack_58 = uStack_48;
  local_60 = local_50;
  uVar5 = param_2 + *(int *)(param_1 + -0x94) * param_3;
  iVar11 = *(int *)(param_1 + -0x7c);
  puVar2 = (undefined4 *)(iVar11 + 0x11c0);
  FUN_1011c320(puVar2);
  if (*(char *)(iVar11 + 0x1328) == '\0') {
LAB_100b444c:
    piVar3 = *(int **)(iVar11 + 0x1310);
    *piVar3 = iVar8;
    piVar3[1] = uVar5;
    *(undefined8 *)(piVar3 + 4) = uStack_58;
    *(undefined8 *)(piVar3 + 2) = local_60;
    *(undefined1 *)(piVar3 + 6) = uVar9;
    FUN_100b44f0(piVar3);
  }
  else {
    puVar12 = (undefined4 *)FUN_1011c1d0(puVar2,0x1c);
    if (puVar12 == (undefined4 *)0x0) {
      *puVar2 = 0;
      (*(code *)PTR_FUN_10154118)(100);
      FUN_1011c320(puVar2);
      goto LAB_100b444c;
    }
    piVar3 = (int *)(iVar11 + 0x1200);
    do {
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar7) {
        *piVar3 = *piVar3 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    puVar12[1] = 0x1c;
    puVar12[2] = iVar8;
    puVar12[3] = uVar5;
    *(undefined8 *)(puVar12 + 6) = uStack_58;
    *(undefined8 *)(puVar12 + 4) = local_60;
    *(undefined1 *)(puVar12 + 8) = uVar9;
    puVar4 = (undefined4 *)((int)puVar12 + 0x27U & 0xfffffffc);
    *puVar4 = 0;
    *puVar12 = FUN_100b44f0;
    *(undefined4 **)(iVar11 + *(int *)(iVar11 + 0x1324) * 0x14 + 0x1268) = puVar4;
    if (*(char *)(iVar11 + 0x1329) != '\0') {
      *puVar2 = 0;
      (*(code *)PTR_FUN_10154100)(*(undefined4 *)(iVar11 + 0x1260));
      goto LAB_100b4484;
    }
  }
  *puVar2 = 0;
LAB_100b4484:
  uVar13 = FUN_100b0468(iVar8);
  if (((uVar13 & 1) != 0) && (*(int *)(param_1 + 0x90) != 0)) {
    pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + ((uVar5 >> 5) + 2) * 4);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
  }
  return cVar10;
}

