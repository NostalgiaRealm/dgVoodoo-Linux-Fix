/*
 * FUN_1002c710 at 1002c710
 * undefined FUN_1002c710(void)
 * Address ranges: 1002c710-1002c97f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002c710(int param_1,ulonglong param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar8 = (uint)param_2;
  if ((0x21 < uVar8) || ((0x260800000U >> (param_2 & 0x3f) & 1) == 0)) {
    if (uVar8 != 0x29) {
      return 0;
    }
    local_28 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_f8 = 0;
    uStack_100 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    local_30 = 0xffffffff00000000;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uVar10 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    do {
      bVar5 = (&DAT_100a3848)[uVar10];
      *(uint *)((int)&local_110 + uVar10 * 0x10 + 4) = (uint)bVar5;
      *(int *)(&uStack_108 + uVar10 * 2) = (int)(char)(&DAT_100a3838)[uVar10];
      iVar1 = uVar10 * 0x10;
      uVar10 = uVar10 + 1;
      *(uint *)((int)&uStack_108 + iVar1 + 4) = param_1 + 0x4280 + (uint)bVar5 * 4;
    } while (uVar10 < 0xe);
    FUN_1000f1e8(&local_110,param_1 + 0x4280,0,0,1);
    *(undefined8 *)(param_1 + 0x419c) = uStack_108;
    *(undefined8 *)(param_1 + 0x4194) = local_110;
    *(undefined8 *)(param_1 + 0x41ac) = uStack_f8;
    *(undefined8 *)(param_1 + 0x41a4) = uStack_100;
    *(undefined8 *)(param_1 + 0x41bc) = uStack_e8;
    *(undefined8 *)(param_1 + 0x41b4) = local_f0;
    *(undefined8 *)(param_1 + 0x41cc) = uStack_d8;
    *(undefined8 *)(param_1 + 0x41c4) = uStack_e0;
    *(undefined8 *)(param_1 + 0x41dc) = uStack_c8;
    *(undefined8 *)(param_1 + 0x41d4) = local_d0;
    *(undefined8 *)(param_1 + 0x41ec) = uStack_b8;
    *(undefined8 *)(param_1 + 0x41e4) = uStack_c0;
    *(undefined8 *)(param_1 + 0x41fc) = uStack_a8;
    *(undefined8 *)(param_1 + 0x41f4) = local_b0;
    *(undefined8 *)(param_1 + 0x420c) = uStack_98;
    *(undefined8 *)(param_1 + 0x4204) = uStack_a0;
    *(undefined8 *)(param_1 + 0x421c) = uStack_88;
    *(undefined8 *)(param_1 + 0x4214) = local_90;
    *(undefined8 *)(param_1 + 0x422c) = uStack_78;
    *(undefined8 *)(param_1 + 0x4224) = uStack_80;
    *(undefined8 *)(param_1 + 0x423c) = uStack_68;
    *(undefined8 *)(param_1 + 0x4234) = local_70;
    *(undefined8 *)(param_1 + 0x424c) = uStack_58;
    *(undefined8 *)(param_1 + 0x4244) = uStack_60;
    *(undefined8 *)(param_1 + 0x425c) = uStack_48;
    *(undefined8 *)(param_1 + 0x4254) = local_50;
    *(undefined8 *)(param_1 + 0x426c) = uStack_38;
    *(undefined8 *)(param_1 + 0x4264) = uStack_40;
    *(undefined8 *)(param_1 + 0x4274) = local_30;
    *(undefined4 *)(param_1 + 0x427c) = local_28;
  }
  iVar1 = *(int *)(param_1 + 0x3308);
  puVar2 = (undefined4 *)(iVar1 + 0x11c0);
  FUN_1004c050(puVar2);
  if (*(char *)(iVar1 + 0x1328) != '\0') {
    puVar9 = (undefined4 *)FUN_1004bf00(puVar2,8);
    if (puVar9 != (undefined4 *)0x0) {
      piVar3 = (int *)(iVar1 + 0x1200);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
        if (bVar7) {
          *piVar3 = *piVar3 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      puVar9[1] = 8;
      puVar9[2] = param_1;
      puVar9[3] = uVar8;
      puVar4 = (undefined4 *)((int)puVar9 + 0x13U & 0xfffffffc);
      *puVar4 = 0;
      *puVar9 = FUN_1002c990;
      *(undefined4 **)(iVar1 + *(int *)(iVar1 + 0x1324) * 0x14 + 0x1268) = puVar4;
      if ((&DAT_00001329)[iVar1] != '\0') {
        *puVar2 = 0;
        (*(code *)PTR_FUN_100aa0c4)(*(undefined4 *)(iVar1 + 0x1260));
        return 1;
      }
      goto LAB_1002c960;
    }
    *puVar2 = 0;
    (*(code *)PTR_FUN_100aa0dc)(100);
    FUN_1004c050(puVar2);
  }
  piVar3 = *(int **)(iVar1 + 0x1310);
  *piVar3 = param_1;
  piVar3[1] = uVar8;
  FUN_1002c990(piVar3);
LAB_1002c960:
  *puVar2 = 0;
  return 1;
}

