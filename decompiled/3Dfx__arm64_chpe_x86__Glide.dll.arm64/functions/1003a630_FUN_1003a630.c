/*
 * FUN_1003a630 at 1003a630
 * undefined FUN_1003a630(void)
 * Address ranges: 1003a630-1003aa2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a630(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int local_e0 [2];
  undefined8 local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  int local_60 [8];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8,local_60,0);
  if ((((-1 < iVar9) && (local_60[0] == 4)) && (*(int *)(*(int *)(param_1 + 0x3188) + 0x1200) == 0))
     && (uVar12 = FUN_10060e00(*(undefined4 *)(*(int *)(param_1 + 0x3180) + 0x176c0),
                               *(undefined4 *)(param_1 + 0x31a8)), (uVar12 & 1) != 0)) {
    uVar13 = 3;
    bVar6 = *(int *)(param_1 + 0x3968) != *(int *)(param_1 + 0x3978);
    if (*(int *)(param_1 + 0x3968) == *(int *)(param_1 + 0x3978)) {
      for (; uVar13 < 3; uVar13 = uVar13 + 1) {
        bVar6 = false;
      }
    }
    if (!bVar6) {
      uVar8 = *(undefined4 *)(param_1 + 0x31a8);
      local_d8 = 0;
      local_e0[0] = 0;
      iVar9 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
      local_c8 = uVar8;
      (*pcVar5)();
      iVar10 = (*extraout_w11_00)(uVar8,0,&local_d8,local_e0);
      if (iVar10 < 0) {
        return;
      }
      local_cc = param_3 + param_4;
      iVar4 = *(int *)(iVar9 + 0x8e4);
      cVar7 = '\x01';
      iVar10 = iVar4 + 0x1c;
      local_d0 = uVar8;
      (*(code *)PTR_FUN_100a703c)(iVar10);
      uVar12 = FUN_10060fa0(iVar4,&local_d0);
      if ((int)uVar12 != 0) {
        cVar7 = FUN_1005faf0(uVar12,uVar12 & 0xffffffff,0);
      }
      (*(code *)PTR_FUN_100a7090)(iVar10);
      if (cVar7 != '\0') {
        FUN_100846c0(local_e0[0] + param_3,param_2,param_4);
      }
      uVar8 = local_c8;
      local_d8 = CONCAT44(local_cc,param_3);
      (*pcVar5)();
      (*extraout_w11_01)(uVar8,0,&local_d8);
      FUN_10067418(iVar9,uVar8,0,1,0);
      return;
    }
  }
  iVar9 = *(int *)(param_1 + 0x3188);
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  if ((*(int *)(*(int *)(iVar9 + 0x1344) + 0x8e0) != 0) &&
     (uVar12 = FUN_10079f28(iVar9 + 0x1470,param_4,&local_c0), (uVar12 & 1) != 0)) {
    FUN_100846c0(local_c0 & 0xffffffff,param_2,param_4);
    uStack_a4 = 0;
    local_a0 = 0;
    local_a8 = param_4;
  }
  if (local_c0._4_4_ == 0) {
    return;
  }
  iVar9 = *(int *)(param_1 + 0x3188);
  puVar1 = (undefined4 *)(iVar9 + 0x11c0);
  FUN_1005b620(puVar1);
  if (*(char *)(iVar9 + 0x1328) != '\0') {
    puVar11 = (undefined4 *)FUN_1005b4d0(puVar1,0x34);
    if (puVar11 != (undefined4 *)0x0) {
      piVar2 = (int *)(iVar9 + 0x1200);
      do {
        cVar7 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
        if (bVar6) {
          *piVar2 = *piVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      uStack_78 = CONCAT44(uStack_a4,local_a8);
      puVar11[1] = 0x34;
      local_70 = CONCAT44(uStack_9c,local_a0);
      uStack_88 = uStack_b8;
      local_90 = local_c0;
      uStack_80 = uStack_b0;
      puVar11[2] = param_1;
      *(undefined8 *)(puVar11 + 5) = uStack_b8;
      *(ulonglong *)(puVar11 + 3) = local_c0;
      *(undefined8 *)(puVar11 + 9) = uStack_78;
      *(undefined8 *)(puVar11 + 7) = uStack_b0;
      *(undefined8 *)(puVar11 + 0xb) = local_70;
      puVar11[0xd] = param_3;
      puVar11[0xe] = param_4;
      puVar3 = (undefined4 *)((int)puVar11 + 0x3fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar11 = FUN_1003aa40;
      *(undefined4 **)(iVar9 + *(int *)(iVar9 + 0x1324) * 0x14 + 0x1268) = puVar3;
      if ((&DAT_00001329)[iVar9] != '\0') {
        *puVar1 = 0;
        (*(code *)PTR_FUN_100a70c4)(*(undefined4 *)(iVar9 + 0x1260));
        return;
      }
      goto LAB_1003aa10;
    }
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a70dc)(100);
    FUN_1005b620(puVar1);
  }
  local_70 = CONCAT44(uStack_9c,local_a0);
  uStack_78 = CONCAT44(uStack_a4,local_a8);
  uStack_88 = uStack_b8;
  local_90 = local_c0;
  uStack_80 = uStack_b0;
  piVar2 = *(int **)(iVar9 + 0x1310);
  *piVar2 = param_1;
  *(undefined8 *)(piVar2 + 3) = uStack_b8;
  *(ulonglong *)(piVar2 + 1) = local_c0;
  *(undefined8 *)(piVar2 + 7) = uStack_78;
  *(undefined8 *)(piVar2 + 5) = uStack_b0;
  *(undefined8 *)(piVar2 + 9) = local_70;
  piVar2[0xb] = param_3;
  piVar2[0xc] = param_4;
  FUN_1003aa40(piVar2);
LAB_1003aa10:
  *puVar1 = 0;
  return;
}

