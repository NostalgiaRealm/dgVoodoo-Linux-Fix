/*
 * FUN_1002c800 at 1002c800
 * undefined FUN_1002c800(void)
 * Address ranges: 1002c800-1002cc73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c800(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar16;
  int *local_d8;
  int local_d4;
  undefined8 local_d0;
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
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar12 = (*extraout_w11)(uVar11,local_60,0);
  if ((((-1 < iVar12) && (local_60[0] == 4)) &&
      (piVar1 = (int *)(param_1 + 0x3688), *(int *)(*piVar1 + 0x1200) == 0)) &&
     (uVar15 = FUN_1006a310(*(undefined4 *)(*(int *)(param_1 + 0x3680) + 0x176c0),
                            *(undefined4 *)(param_1 + 0x36a8)), (uVar15 & 1) != 0)) {
    bVar9 = *(int *)(param_1 + 0x44ac) != *(int *)(param_1 + 0x44bc);
    if (*(int *)(param_1 + 0x44ac) == *(int *)(param_1 + 0x44bc)) {
      uVar16 = 3;
      local_d8 = piVar1;
      do {
        piVar1 = local_d8;
        if (6 < uVar16) break;
        uVar11 = (*pcVar8)();
        iVar12 = (*extraout_w11_00)(uVar11,uVar16);
        uVar16 = uVar16 + 1;
        uVar4 = *(uint *)(iVar12 + 0x18);
        if (*(uint *)(iVar12 + 0x18) <= param_3) {
          uVar4 = param_3;
        }
        uVar5 = *(uint *)(iVar12 + 0x1c);
        if (param_3 + param_4 <= *(uint *)(iVar12 + 0x1c)) {
          uVar5 = param_3 + param_4;
        }
        bVar9 = uVar4 < uVar5;
        piVar1 = local_d8;
      } while (uVar5 <= uVar4);
    }
    if (!bVar9) {
      piVar6 = *(int **)(param_1 + 0x36a8);
      local_d0 = 0;
      local_d4 = 0;
      iVar12 = *(int *)(*piVar1 + 0x1344);
      (*pcVar8)();
      iVar13 = (*extraout_w11_01)(piVar6,0,&local_d0,&local_d4);
      if (iVar13 < 0) {
        return;
      }
      iVar7 = *(int *)(iVar12 + 0x8e4);
      cVar10 = '\x01';
      iVar13 = iVar7 + 0x1c;
      local_d8 = piVar6;
      (*(code *)PTR_FUN_100b203c)(iVar13);
      uVar15 = FUN_1006a4b0(iVar7,&local_d8);
      if ((int)uVar15 != 0) {
        cVar10 = FUN_10069000(uVar15,uVar15 & 0xffffffff,0);
      }
      (*(code *)PTR_FUN_100b2090)(iVar13);
      if (cVar10 != '\0') {
        FUN_1008d9a0(local_d4 + param_3,param_2,param_4);
      }
      local_d0 = CONCAT44(param_3 + param_4,param_3);
      (*pcVar8)();
      (*extraout_w11_02)(piVar6,0,&local_d0);
      FUN_10070918(iVar12,piVar6,0,1,0);
      return;
    }
  }
  iVar12 = *(int *)(param_1 + 0x3688);
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  local_a0 = 0;
  uStack_9c = 0;
  if ((*(int *)(*(int *)(iVar12 + 0x1344) + 0x8e0) != 0) &&
     (uVar15 = FUN_100830c8(iVar12 + 0x1470,param_4,&local_c0), (uVar15 & 1) != 0)) {
    FUN_1008d9a0(local_c0 & 0xffffffff,param_2,param_4);
    uStack_a4 = 0;
    local_a0 = 0;
    local_a8 = param_4;
  }
  if (local_c0._4_4_ == 0) {
    return;
  }
  iVar12 = *(int *)(param_1 + 0x3688);
  puVar2 = (undefined4 *)(iVar12 + 0x11c0);
  FUN_10051810(puVar2);
  if (*(char *)(iVar12 + 0x1328) != '\0') {
    puVar14 = (undefined4 *)FUN_100516c0(puVar2,0x34);
    if (puVar14 != (undefined4 *)0x0) {
      piVar1 = (int *)(iVar12 + 0x1200);
      do {
        cVar10 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar9) {
          *piVar1 = *piVar1 + 1;
          cVar10 = ExclusiveMonitorsStatus();
        }
      } while (cVar10 != '\0');
      DataMemoryBarrier(2,3);
      uStack_78 = CONCAT44(uStack_a4,local_a8);
      puVar14[1] = 0x34;
      local_70 = CONCAT44(uStack_9c,local_a0);
      uStack_88 = uStack_b8;
      local_90 = local_c0;
      uStack_80 = uStack_b0;
      puVar14[2] = param_1;
      *(undefined8 *)(puVar14 + 5) = uStack_b8;
      *(ulonglong *)(puVar14 + 3) = local_c0;
      *(undefined8 *)(puVar14 + 9) = uStack_78;
      *(undefined8 *)(puVar14 + 7) = uStack_b0;
      *(undefined8 *)(puVar14 + 0xb) = local_70;
      puVar14[0xd] = param_3;
      puVar14[0xe] = param_4;
      puVar3 = (undefined4 *)((int)puVar14 + 0x3fU & 0xfffffffc);
      *puVar3 = 0;
      *puVar14 = FUN_1002cc80;
      *(undefined4 **)(iVar12 + *(int *)(&DAT_00001324 + iVar12) * 0x14 + 0x1268) = puVar3;
      if (*(char *)(iVar12 + 0x1329) != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100b20c4)(*(undefined4 *)(iVar12 + 0x1260));
        return;
      }
      goto LAB_1002cc54;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100b20dc)(100);
    FUN_10051810(puVar2);
  }
  local_70 = CONCAT44(uStack_9c,local_a0);
  uStack_78 = CONCAT44(uStack_a4,local_a8);
  uStack_88 = uStack_b8;
  local_90 = local_c0;
  uStack_80 = uStack_b0;
  piVar1 = *(int **)(iVar12 + 0x1310);
  *piVar1 = param_1;
  *(undefined8 *)(piVar1 + 3) = uStack_b8;
  *(ulonglong *)(piVar1 + 1) = local_c0;
  *(undefined8 *)(piVar1 + 7) = uStack_78;
  *(undefined8 *)(piVar1 + 5) = uStack_b0;
  *(undefined8 *)(piVar1 + 9) = local_70;
  piVar1[0xb] = param_3;
  piVar1[0xc] = param_4;
  FUN_1002cc80(piVar1);
LAB_1002cc54:
  *puVar2 = 0;
  return;
}

