/*
 * FUN_180020900 at 180020900
 * undefined __cdecl FUN_180020900(longlong * param_1, float * param_2, float * param_3)
 * Address ranges: 180020900-180020c47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180020900(longlong *param_1,float *param_2,float *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  float local_140;
  float fStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  float local_108;
  float local_104;
  float fStack_100;
  undefined8 uStack_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  float local_cc;
  float local_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  float local_90;
  float local_8c;
  float fStack_88;
  undefined8 uStack_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  float local_54;
  
  if (*(char *)((longlong)param_1 + 0x2bea) == '\0') {
    (**(code **)(*(longlong *)param_1[0x630] + 0x50))((longlong *)param_1[0x630],0,2);
    if (*(int *)(param_1[0x631] + 0x54) != 2) {
      (**(code **)(*param_1 + 0x2a0))(param_1);
      *(undefined4 *)(param_1[0x631] + 0x54) = 2;
    }
    FUN_180037e18((undefined8 *)param_1[0x631],2,2);
    bVar1 = 0;
    FUN_18001f8d8(param_1[0x631],param_2,1,0);
    FUN_18001f8d8(param_1[0x631],param_3,1,bVar1);
    **(int **)(param_1[0x631] + 0x48) = *(int *)(param_1[0x631] + 0x50) + -2;
    *(int *)(*(longlong *)(param_1[0x631] + 0x48) + 4) = *(int *)(param_1[0x631] + 0x50) + -1;
    *(longlong *)(param_1[0x631] + 0x48) = *(longlong *)(param_1[0x631] + 0x48) + 8;
    if ((*(uint *)((longlong)param_1 + 0x2b4c) >> 1 & 1) != 0) {
      (**(code **)(*param_1 + 0x2a0))(param_1);
    }
    (**(code **)(*(longlong *)param_1[0x630] + 0x90))();
  }
  else {
    fVar9 = (float)(int)(short)(int)(*param_2 * 16.0) * 0.0625;
    fVar8 = (float)(int)(short)(int)(param_2[1] * 16.0) * 0.0625;
    fVar7 = (float)(int)(short)(int)(*param_3 * 16.0) * 0.0625;
    fVar5 = fVar7 - fVar9;
    fVar6 = (float)(int)(short)(int)(param_3[1] * 16.0) * 0.0625;
    fVar10 = fVar6 - fVar8;
    fVar4 = FUN_180001210(fVar10 * fVar10 + fVar5 * fVar5);
    uVar2 = *(undefined8 *)(param_2 + 0xc);
    fVar10 = (*(float *)(param_1 + 0x57b) * -0.5 * fVar10) / (fVar4 * 2.8);
    fVar4 = (*(float *)((longlong)param_1 + 0x2bdc) * 0.5 * fVar5) / (fVar4 * 2.8);
    uVar19 = *(undefined8 *)(param_2 + 2);
    uVar15 = *(undefined8 *)(param_2 + 6);
    uVar11 = *(undefined8 *)(param_2 + 4);
    uVar16 = *(undefined8 *)(param_2 + 10);
    uVar12 = *(undefined8 *)(param_2 + 8);
    local_108 = param_2[0xe];
    uVar3 = *(undefined8 *)(param_3 + 0xc);
    local_d4._0_4_ = (undefined4)uVar2;
    local_d4._4_4_ = (undefined4)((ulonglong)uVar2 >> 0x20);
    local_110 = (undefined4)local_d4;
    uStack_10c = local_d4._4_4_;
    uStack_dc._0_4_ = (undefined4)uVar16;
    uStack_dc._4_4_ = (undefined4)((ulonglong)uVar16 >> 0x20);
    local_118 = (undefined4)uStack_dc;
    uStack_114 = uStack_dc._4_4_;
    local_e4._0_4_ = (undefined4)uVar12;
    local_e4._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
    local_120 = (undefined4)local_e4;
    uStack_11c = local_e4._4_4_;
    local_ec._0_4_ = (undefined4)uVar15;
    local_ec._4_4_ = (undefined4)((ulonglong)uVar15 >> 0x20);
    local_128 = (undefined4)local_ec;
    uStack_124 = local_ec._4_4_;
    local_f4._0_4_ = (undefined4)uVar11;
    local_f4._4_4_ = (undefined4)((ulonglong)uVar11 >> 0x20);
    local_130 = (undefined4)local_f4;
    uStack_12c = local_f4._4_4_;
    uStack_fc._0_4_ = (undefined4)uVar19;
    uStack_fc._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
    local_138 = (undefined4)uStack_fc;
    uStack_134 = uStack_fc._4_4_;
    uVar20 = *(undefined8 *)(param_3 + 2);
    uVar17 = *(undefined8 *)(param_3 + 6);
    uVar13 = *(undefined8 *)(param_3 + 4);
    uVar18 = *(undefined8 *)(param_3 + 10);
    uVar14 = *(undefined8 *)(param_3 + 8);
    local_90 = param_3[0xe];
    local_5c._0_4_ = (undefined4)uVar3;
    local_5c._4_4_ = (undefined4)((ulonglong)uVar3 >> 0x20);
    local_98 = (undefined4)local_5c;
    uStack_94 = local_5c._4_4_;
    uStack_64._0_4_ = (undefined4)uVar18;
    uStack_64._4_4_ = (undefined4)((ulonglong)uVar18 >> 0x20);
    local_a0 = (undefined4)uStack_64;
    uStack_9c = uStack_64._4_4_;
    local_6c._0_4_ = (undefined4)uVar14;
    local_6c._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
    local_a8 = (undefined4)local_6c;
    uStack_a4 = local_6c._4_4_;
    local_74._0_4_ = (undefined4)uVar17;
    local_74._4_4_ = (undefined4)((ulonglong)uVar17 >> 0x20);
    local_b0 = (undefined4)local_74;
    uStack_ac = local_74._4_4_;
    local_7c._0_4_ = (undefined4)uVar13;
    local_7c._4_4_ = (undefined4)((ulonglong)uVar13 >> 0x20);
    local_b8 = (undefined4)local_7c;
    uStack_b4 = local_7c._4_4_;
    uStack_84._0_4_ = (undefined4)uVar20;
    uStack_84._4_4_ = (undefined4)((ulonglong)uVar20 >> 0x20);
    local_c0 = (undefined4)uStack_84;
    uStack_bc = uStack_84._4_4_;
    local_140 = fVar10 + fVar9;
    fStack_13c = fVar4 + fVar8;
    _local_104 = CONCAT44(fVar8 - fVar4,fVar9 - fVar10);
    local_c8 = fVar7 - fVar10;
    fStack_c4 = fVar6 - fVar4;
    _local_8c = CONCAT44(fVar4 + fVar6,fVar10 + fVar7);
    uStack_fc = uVar19;
    local_f4 = uVar11;
    local_ec = uVar15;
    local_e4 = uVar12;
    uStack_dc = uVar16;
    local_d4 = uVar2;
    local_cc = local_108;
    uStack_84 = uVar20;
    local_7c = uVar13;
    local_74 = uVar17;
    local_6c = uVar14;
    uStack_64 = uVar18;
    local_5c = uVar3;
    local_54 = local_90;
    (**(code **)(*param_1 + 0x2f0))(param_1,&local_140,&local_104,&local_c8,0);
    (**(code **)(*param_1 + 0x2f0))(param_1,&local_c8,&local_8c,&local_140,0);
    if (*(int *)((longlong)param_1 + 0x2ae4) != 1) {
      (**(code **)(*param_1 + 0x2f0))(param_1,&local_140,&local_c8,&local_104,0);
      (**(code **)(*param_1 + 0x2f0))(param_1,&local_c8,&local_140,&local_8c,0);
    }
  }
  return;
}

