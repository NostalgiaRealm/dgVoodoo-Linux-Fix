/*
 * FUN_10028ec0 at 10028ec0
 * undefined FUN_10028ec0(void)
 * Address ranges: 10028ec0-1002910b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10028ec0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined1 uVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  code *extraout_w11;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar6 = param_1 + -0xc0;
  if (*(char *)(param_1 + -0x83) == '\x01') {
    FUN_1009dc70(*(int *)(param_1 + -0x7c) + 0x11c0);
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(iVar6,1);
  if (iVar9 == 0) {
    return '\0';
  }
  local_70[0] = 0;
  cVar8 = FUN_10026d18(iVar6,iVar9,param_2,param_3,param_4,param_5,param_6,&local_50,local_70);
  uVar7 = local_70[0];
  if (cVar8 == '\0') {
    return '\0';
  }
  uStack_58 = uStack_48;
  local_60 = local_50;
  param_2 = param_2 + *(int *)(param_1 + -0x94) * param_3;
  iVar9 = *(int *)(param_1 + -0x7c);
  puVar1 = (undefined4 *)(iVar9 + 0x11c0);
  FUN_1009d0f0(puVar1);
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    puVar10 = (undefined4 *)FUN_1009cfa0(puVar1,0x1c);
    if (puVar10 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar9 + 0x1200);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar5) {
          *piVar2 = *piVar2 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x1c;
      puVar10[2] = iVar6;
      puVar10[3] = param_2;
      *(undefined8 *)(puVar10 + 6) = uStack_58;
      *(undefined8 *)(puVar10 + 4) = local_60;
      *(undefined1 *)(puVar10 + 8) = uVar7;
      puVar3 = (undefined4 *)((int)puVar10 + 0x27U & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_10029110;
      *(undefined4 **)(iVar9 + *(int *)(iVar9 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar9 + 0x1329) != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(iVar9 + 0x1260));
        return cVar8;
      }
      goto LAB_100290e4;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100c9158)(100);
    FUN_1009d0f0(puVar1);
  }
  piVar2 = *(int **)(iVar9 + 0x1310);
  *piVar2 = iVar6;
  piVar2[1] = param_2;
  *(undefined8 *)(piVar2 + 4) = uStack_58;
  *(undefined8 *)(piVar2 + 2) = local_60;
  *(undefined1 *)(piVar2 + 6) = uVar7;
  FUN_10029110(piVar2);
LAB_100290e4:
  *puVar1 = 0;
  return cVar8;
}

