/*
 * FUN_10023f80 at 10023f80
 * undefined FUN_10023f80(void)
 * Address ranges: 10023f80-10024263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023f80(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  code *extraout_w11;
  uint uVar12;
  int local_c0 [8];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8,local_c0,0);
  if ((((-1 < iVar9) && (local_c0[0] == 4)) && (*(int *)(*(int *)(param_1 + 0x3308) + 0x1200) == 0))
     && (uVar11 = FUN_1005d8f0(*(undefined4 *)(*(int *)(param_1 + 0x3300) + 0x176c0),
                               *(undefined4 *)(param_1 + 0x3328)), (uVar11 & 1) != 0)) {
    uVar12 = 3;
    cVar7 = *(int *)(param_1 + 0x4114) != *(int *)(param_1 + 0x4124);
    if (*(int *)(param_1 + 0x4114) == *(int *)(param_1 + 0x4124)) {
      do {
        if (6 < uVar12) break;
        cVar7 = FUN_10037550(param_1,uVar12,param_3,param_3 + param_4);
        uVar12 = uVar12 + 1;
      } while (cVar7 == '\0');
    }
    if (cVar7 == '\0') {
      FUN_10067398(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1344),
                   *(undefined4 *)(param_1 + 0x3328),param_3,param_3 + param_4,param_2,0);
      return;
    }
  }
  iVar9 = *(int *)(param_1 + 0x3308);
  FUN_100674d8(*(undefined4 *)(iVar9 + 0x1344),&local_70,iVar9 + 0x1470,param_4,param_2);
  if (iStack_6c == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x3308);
  puVar2 = (undefined4 *)(iVar9 + 0x11c0);
  FUN_10045cd8(puVar2);
  bVar6 = true;
  local_a0 = CONCAT44(iStack_6c,local_70);
  local_80 = local_50;
  cVar7 = *(char *)(iVar9 + 0x1328);
  uStack_98 = uStack_68;
  uStack_88 = uStack_58;
  uStack_90 = uStack_60;
  if (cVar7 == '\0') {
LAB_100241e4:
    if (cVar7 != '\0') goto LAB_10024220;
  }
  else {
    puVar10 = (undefined4 *)FUN_10045b88(puVar2,0x34);
    if (puVar10 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar9 + 0x1200);
      do {
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar5) {
          *piVar1 = *piVar1 + 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      puVar10[1] = 0x34;
      puVar10[2] = param_1;
      *(undefined8 *)(puVar10 + 5) = uStack_98;
      *(undefined8 *)(puVar10 + 3) = local_a0;
      *(undefined8 *)(puVar10 + 9) = uStack_88;
      *(undefined8 *)(puVar10 + 7) = uStack_90;
      *(undefined8 *)(puVar10 + 0xb) = local_80;
      puVar10[0xd] = param_3;
      puVar10[0xe] = param_4;
      puVar3 = (undefined4 *)((int)puVar10 + 0x3fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar10 = FUN_10024270;
      puVar2[*(int *)(iVar9 + 0x1324) * 5 + 0x2a] = puVar3;
      if (*(char *)(iVar9 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100a00c4)(*(undefined4 *)(iVar9 + 0x1260));
        bVar6 = false;
      }
      goto LAB_100241e4;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100a00dc)(100);
    FUN_10045cd8(puVar2);
  }
  piVar1 = *(int **)(iVar9 + 0x1310);
  *piVar1 = param_1;
  *(undefined8 *)(piVar1 + 3) = uStack_98;
  *(undefined8 *)(piVar1 + 1) = local_a0;
  *(undefined8 *)(piVar1 + 7) = uStack_88;
  *(undefined8 *)(piVar1 + 5) = uStack_90;
  *(undefined8 *)(piVar1 + 9) = local_80;
  piVar1[0xb] = param_3;
  piVar1[0xc] = param_4;
  FUN_10024270(piVar1);
LAB_10024220:
  if (bVar6) {
    *puVar2 = 0;
  }
  return;
}

