/*
 * FUN_180032a78 at 180032a78
 * undefined __cdecl FUN_180032a78(ushort * param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, int * param_7, longlong * param_8)
 * Address ranges: 180032a78-180033177
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180032a78(ushort *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                  int *param_7,longlong *param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined8 extraout_x1;
  uint *puVar8;
  uint *puVar9;
  byte bVar10;
  uint *puVar11;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  ulonglong extraout_x12_01;
  ulonglong extraout_x12_02;
  uint uVar12;
  uint uVar13;
  undefined1 auVar14 [12];
  uint *local_70;
  uint *local_60;
  uint *local_58;
  
  uVar1 = FUN_180030ad0((longlong)param_7,(uint)*param_1,(uint)param_1[1],(uint)param_1[2],
                        (uint)param_1[3],7,1);
  uVar13 = uVar1 & 0xffff;
  piVar7 = (int *)FUN_180030698((longlong)param_7,uVar1 & 0xffff,7);
  if ((param_2 & 0xf0) == 0) {
    uVar6 = param_2 & 0xffff | 0x2000;
  }
  else {
    FUN_1800323a8(piVar7,param_8,param_2,0xa4,uVar1 & 0xffff,uVar1 & 0xffff,7,1);
    uVar6 = uVar13;
  }
  if (param_5 == 0) {
    uVar12 = 0;
    if (param_4 == 0) goto LAB_180032f68;
LAB_180032dcc:
    local_58 = (uint *)(param_7 + 0x60);
    local_60 = (uint *)(param_7 + 0x57);
    local_70 = (uint *)(param_7 + 0x5f);
    puVar11 = (uint *)(param_7 + 0x4f);
    uVar2 = uVar13;
    if (uVar12 == uVar13) {
      uVar2 = FUN_180030ad0((longlong)param_7,0,0,0,0,7,0);
    }
    auVar14 = FUN_180030698((longlong)param_7,uVar2,7);
    uVar3 = FUN_180030be8(auVar14._0_8_,auVar14._8_4_,0xa4);
    FUN_180030798(param_7,0,uVar6,(byte)uVar3,0,1);
    uVar6 = FUN_180030be8((longlong)param_7,uVar2,0xe4);
    uVar6 = FUN_1800591f0(param_7,local_58,param_7[0x14],(ulonglong)param_4,(byte)uVar6,0,0);
    *local_70 = uVar6;
    FUN_18005a1d8(param_8,(*local_60 + *puVar11 + uVar6) * 0x1000000 + 0x1000000 & 0x7f000000 | 0x20
                  ,puVar11,local_60,local_70,(uint *)0x0);
    if (uVar12 != 0) {
      auVar14 = FUN_180030698((longlong)param_7,uVar1 & 0xffff,7);
      uVar6 = FUN_180030be8(auVar14._0_8_,auVar14._8_4_,0xa4);
      FUN_180030798(param_7,0,uVar12,(byte)uVar6,0,0);
      uVar6 = FUN_180030be8((longlong)param_7,uVar1 & 0xffff,0xa4);
      FUN_180030798(param_7,1,uVar2,(byte)uVar6,0,0);
      FUN_18005a1d8(param_8,(*local_70 + *local_60 + *puVar11) * 0x1000000 + 0x1000000 & 0x7f000000
                            | 0x3c,puVar11,local_60,local_70,(uint *)0x0);
    }
    if (uVar12 != uVar13) goto LAB_180032f68;
  }
  else {
    uVar2 = uVar1 & 0xffff;
    if (uVar6 == uVar2) {
      uVar2 = FUN_180030ad0((longlong)param_7,0,0,0,0,7,0);
      uVar2 = uVar2 & 0xffff;
    }
    bVar10 = 0;
    uVar3 = FUN_180030ad0((longlong)param_7,0,0,0,0,7,0);
    uVar12 = uVar2;
    if (param_4 == 0) {
      uVar12 = uVar13;
    }
    auVar14 = FUN_180030698((longlong)param_7,uVar3,7);
    uVar4 = FUN_180030be8(auVar14._0_8_,auVar14._8_4_,0xa4);
    FUN_180030798(param_7,0,uVar6,(byte)uVar4,bVar10,1);
    uVar4 = FUN_180030be8((longlong)param_7,uVar3,0xa4);
    iVar5 = FUN_1800591f0(param_7,(uint *)(param_7 + 0x60),param_7[0x14],(ulonglong)param_6,
                          (byte)uVar4,0,0);
    param_7[0x5f] = iVar5;
    FUN_18005a1d8(param_8,(param_7[0x57] + param_7[0x4f] + iVar5) * 0x1000000 + 0x1000000U &
                          0x7f000000 | 0x50,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x5f),
                  (uint *)(param_7 + 0x57),(uint *)0x0);
    auVar14 = FUN_180030698((longlong)param_7,uVar2,7);
    uVar4 = FUN_180030be8(auVar14._0_8_,auVar14._8_4_,0xa4);
    FUN_180030798(param_7,0,uVar6,(byte)uVar4,0,1);
    uVar4 = FUN_180030be8((longlong)param_7,uVar2,0xa4);
    iVar5 = FUN_1800591f0(param_7,(uint *)(param_7 + 0x60),param_7[0x14],(ulonglong)param_5,
                          (byte)uVar4,0,0);
    param_7[0x5f] = iVar5;
    FUN_18005a1d8(param_8,(param_7[0x57] + param_7[0x4f] + iVar5) * 0x1000000 + 0x1000000U &
                          0x7f000000 | 0x50,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),
                  (uint *)(param_7 + 0x5f),(uint *)0x0);
    auVar14 = FUN_180030698((longlong)param_7,uVar12,7);
    uVar4 = FUN_180030be8(auVar14._0_8_,auVar14._8_4_,0xa4);
    FUN_180030798(param_7,0,uVar2,(byte)uVar4,0,0);
    uVar4 = FUN_180030be8((longlong)param_7,uVar12,0xa4);
    FUN_180030798(param_7,1,uVar3,(byte)uVar4,0,0);
    FUN_18005a1d8(param_8,(param_7[0x5f] + param_7[0x57] + param_7[0x4f]) * 0x1000000 + 0x1000000U &
                          0x7f000000 | 1,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),
                  (uint *)(param_7 + 0x5f),(uint *)0x0);
    if ((uVar3 & 0xf0) == 0x80) {
      FUN_1800591b8((longlong)param_7,param_7[(ulonglong)(uVar3 & 0xf) + 0x26]);
      param_7[(extraout_x12 & 0xffffffff) + 0x26] = 0;
    }
    if (param_4 != 0) goto LAB_180032dcc;
    if (uVar2 == uVar13) goto LAB_180032f68;
  }
  if ((uVar2 & 0xf0) == 0x80) {
    FUN_1800591b8((longlong)param_7,param_7[(ulonglong)(uVar2 & 0xf) + 0x26]);
    param_7[(extraout_x12_00 & 0xffffffff) + 0x26] = 0;
  }
LAB_180032f68:
  piVar7 = (int *)FUN_180030698((longlong)param_7,uVar1 & 0xffff,1);
  FUN_180030798(piVar7,0,uVar1 & 0xffff,0,0,0);
  FUN_180030798(param_7,1,uVar1 & 0xffff,0x55,0,0);
  uVar13 = (param_7[0x5f] + param_7[0x57] + param_7[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 | 1
  ;
  FUN_18005a1d8(param_8,uVar13,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),
                (uint *)(param_7 + 0x5f),(uint *)0x0);
  FUN_180030798(param_7,1,uVar1 & 0xffff,0xaa,0,0);
  FUN_18005a1d8(param_8,uVar13,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),
                (uint *)(param_7 + 0x5f),(uint *)0x0);
  if ((param_3 & 0xf0) == 0x10) {
    FUN_18005a1d8(param_8,(param_7[0x57] + param_7[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
                          0x3b,(uint *)(param_7 + 0x4f),(uint *)(param_7 + 0x57),(uint *)0x0,
                  (uint *)0x0);
    piVar7 = (int *)FUN_180030698((longlong)param_7,param_3,0xf);
    FUN_180030798(piVar7,0,param_3,0xe4,0,0);
    FUN_180030798(param_7,1,uVar1 & 0xffff,0,0,0);
    puVar11 = (uint *)(param_7 + 0x5f);
    puVar9 = (uint *)(param_7 + 0x57);
    puVar8 = (uint *)(param_7 + 0x4f);
    uVar13 = (param_7[0x5f] + param_7[0x57] + param_7[0x4f]) * 0x1000000 + 0x1000000U & 0x7f000000 |
             1;
  }
  else {
    FUN_180030a48((longlong)param_7,extraout_x1,uVar1 & 0xffff,0);
    puVar11 = (uint *)0x0;
    puVar9 = (uint *)0x0;
    puVar8 = (uint *)(param_7 + 0x57);
    uVar13 = param_7[0x57] * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d;
  }
  FUN_18005a1d8(param_8,uVar13,puVar8,puVar9,puVar11,(uint *)0x0);
  if ((uVar12 & 0xf0) == 0x80) {
    FUN_1800591b8((longlong)param_7,param_7[(ulonglong)(uVar12 & 0xf) + 0x26]);
    param_7[(extraout_x12_01 & 0xffffffff) + 0x26] = 0;
  }
  if ((uVar1 & 0xf0) == 0x80) {
    FUN_1800591b8((longlong)param_7,param_7[(ulonglong)(uVar1 & 0xf) + 0x26]);
    param_7[(extraout_x12_02 & 0xffffffff) + 0x26] = 0;
  }
  *(undefined1 *)(param_7 + 0x2b) = 0;
  return;
}

