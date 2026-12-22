/*
 * FUN_1007dc50 at 1007dc50
 * undefined FUN_1007dc50(void)
 * Address ranges: 1007dc50-1007e5ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1007dc50(int param_1,int param_2,undefined8 *param_3,longlong *param_4,longlong *param_5,
            undefined8 param_6,undefined4 *param_7,undefined4 param_8,uint param_9,
            undefined4 param_10,uint param_11)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  longlong *plVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 *local_b0;
  uint *local_ac;
  undefined4 *local_a8;
  longlong *local_a4;
  int iStack_a0;
  undefined4 *local_9c;
  undefined4 *local_98;
  int *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  
  iVar6 = param_1 + param_2 * 0x1700;
  local_b0 = param_7;
  local_a4 = param_5;
  if (*(char *)(iVar6 + 0x1db8) == '\0') {
    FUN_1007d548(param_1,param_2);
    *(undefined1 *)(iVar6 + 0x1db8) = 1;
  }
  local_94 = (int *)(iVar6 + 0x1da4);
  if (*local_94 != 0) {
    local_58 = 0;
    uStack_50 = 0xc8000000a0;
    piVar3 = (int *)(iVar6 + 0x1a04);
    local_70 = 0;
    local_60 = 0;
    local_68 = 0x43200000;
    uStack_64 = 0x43480000;
    local_5c = 0x3f800000;
    FUN_10067ad0(*piVar3,1,&local_70);
    FUN_100679c0(*piVar3,1,&local_58);
    puVar1 = (uint *)(param_4 + 2);
    local_80 = CONCAT44(local_80._4_4_,param_8);
    local_9c = (undefined4 *)(*puVar1 + (int)param_4[1]);
    local_98 = (undefined4 *)0x2;
    local_ac = puVar1;
    FUN_10065010(*(undefined4 *)(iVar6 + 0x1cd8),(int)&local_80 + 4,*(undefined4 *)(iVar6 + 0x1d98),
                 0);
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_88 = 0x100000001;
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar9,1,&local_9c,&local_98,2,&local_80,&local_88,0);
    uVar9 = FUN_100252d0(iVar6 + 0x1d00,&DAT_100a0d50);
    *(undefined4 *)(iVar6 + 0x6ec) = uVar9;
    uVar9 = FUN_10025608(iVar6 + 0x1cf0,0x100a0b98);
    *(undefined4 *)(iVar6 + 0x6f8) = uVar9;
    uVar9 = FUN_10024ff0(iVar6 + 0x1d20,0x100a0d18);
    *(undefined4 *)(iVar6 + 0x6f4) = uVar9;
    *(undefined8 *)(iVar6 + 0x704) = 0x100000003;
    puVar2 = (undefined4 *)(iVar6 + 0x6d0);
    *(undefined4 *)(iVar6 + 0x6fc) = *(undefined4 *)(iVar6 + 0x1868);
    *(undefined4 *)(iVar6 + 0x6d4) = *(undefined4 *)(iVar6 + 0x1860);
    local_90 = (undefined4 *)(iVar6 + 0x6d8);
    *local_90 = *(undefined4 *)(iVar6 + 0x17b8);
    *(undefined4 *)(iVar6 + 0x70c) = 0x1c;
    iVar5 = *piVar3;
    local_8c = puVar2;
    FUN_1005f3f8(*(undefined4 *)(iVar5 + 0x8e4),*puVar2,*(undefined4 *)(iVar5 + 0x8e0),iVar5,
                 *(undefined8 *)(iVar5 + 0x938));
    FUN_10066a30(*piVar3,*puVar2);
    local_88 = CONCAT44(local_88._4_4_,iVar6 + 0x1d40);
    uVar9 = FUN_1005c978(iVar6 + 0x1d40,puVar2);
    FUN_10066b90(*piVar3,uVar9);
    FUN_10066940(*piVar3,1,(int)param_4 + 0xc);
    FUN_10066c20(*piVar3,5);
    FUN_10066ec0(*piVar3,0,*param_3);
    FUN_10066f50(*piVar3,1,*param_4 + (ulonglong)*puVar1);
    local_9c = (undefined4 *)(iVar6 + 0x1d9c);
    local_98 = (undefined4 *)(iVar6 + 0x1cdc);
    FUN_10065010(*local_98,&iStack_a0,*local_9c,0);
    FUN_100676b0(*piVar3,1,&iStack_a0,1,0);
    plVar8 = local_a4;
    local_80 = *local_a4 + 0x40;
    uStack_78 = 0x1000000080;
    FUN_10067350(*piVar3,0,1,&local_80);
    fVar12 = (float)param_9;
    fVar14 = (float)param_11;
    iVar5 = (int)plVar8[1];
    fVar13 = (fVar12 + 0.5) / fVar12;
    fVar11 = (fVar14 + 0.5) / fVar14;
    *(undefined4 *)(iVar5 + 0x40) = 0xbf800000;
    *(undefined4 *)(iVar5 + 0x44) = 0x3f800000;
    *(float *)(iVar5 + 0x48) = 0.5 / fVar12;
    *(float *)(iVar5 + 0x4c) = 0.5 / fVar14;
    *(undefined4 *)(iVar5 + 0x50) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x54) = 0x3f800000;
    *(float *)(iVar5 + 0x58) = fVar13;
    *(float *)(iVar5 + 0x5c) = 0.5 / fVar14;
    *(undefined4 *)(iVar5 + 0x60) = 0xbf800000;
    *(undefined4 *)(iVar5 + 100) = 0xbf800000;
    *(float *)(iVar5 + 0x68) = 0.5 / fVar12;
    *(float *)(iVar5 + 0x6c) = fVar11;
    *(undefined4 *)(iVar5 + 0x70) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x74) = 0xbf800000;
    *(float *)(iVar5 + 0x78) = fVar13;
    *(float *)(iVar5 + 0x7c) = fVar11;
    *(undefined4 *)(iVar5 + 0x80) = 0xbf800000;
    *(undefined4 *)(iVar5 + 0x84) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x88) = 0xc2200000;
    *(undefined4 *)(iVar5 + 0x8c) = 0xc2280000;
    *(undefined4 *)(iVar5 + 0x90) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x94) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0x98) = 0x43480000;
    *(undefined4 *)(iVar5 + 0x9c) = 0xc2280000;
    *(undefined4 *)(iVar5 + 0xa0) = 0xbf800000;
    *(undefined4 *)(iVar5 + 0xa4) = 0xbf800000;
    *(undefined4 *)(iVar5 + 0xa8) = 0xc2200000;
    *(undefined1 **)(iVar5 + 0xac) = &DAT_43720000;
    *(undefined4 *)(iVar5 + 0xb0) = 0x3f800000;
    *(undefined4 *)(iVar5 + 0xb4) = 0xbf800000;
    *(undefined4 *)(iVar5 + 0xb8) = 0x43480000;
    *(undefined1 **)(iVar5 + 0xbc) = &DAT_43720000;
    puVar4 = (undefined4 *)(iVar6 + 0x1da0);
    FUN_100662d8(*piVar3,*puVar4,0,0,4);
    FUN_100662d8(*piVar3,*local_94,0,0,4);
    FUN_100662d8(*piVar3,local_b0,0,0,0x80);
    FUN_10067fe0(*piVar3,4,1,0,0);
    FUN_10065010(*local_98,&local_b0,*local_9c,1);
    FUN_100676b0(*piVar3,1,&local_b0,1,0);
    FUN_10067fe0(*piVar3,4,1,0,0);
    iVar5 = *piVar3;
    puVar2 = (undefined4 *)(iVar6 + 0x740);
    local_b0 = puVar2;
    FUN_1005f3f8(*(undefined4 *)(iVar5 + 0x8e4),*puVar2,*(undefined4 *)(iVar5 + 0x8e0),iVar5,
                 *(undefined8 *)(iVar5 + 0x938));
    FUN_10066ae0(*piVar3,*puVar2);
    local_a4 = (longlong *)(iVar6 + 0x744);
    *(undefined4 *)local_a4 = *(undefined4 *)(iVar6 + 0x17a4);
    iStack_a0 = iVar6 + 0x1d5c;
    uVar9 = FUN_1007c5e0(iStack_a0,puVar2);
    FUN_10066b90(*piVar3,uVar9);
    puVar1 = local_ac;
    FUN_100671a0(*piVar3,0,*param_4 + (ulonglong)(*local_ac << 1));
    local_80 = CONCAT44(local_80._4_4_,iVar6 + 0x1da8);
    uVar9 = (*pcVar7)();
    uVar10 = (*extraout_w11_00)(uVar9);
    FUN_10067230(*piVar3,1,uVar10);
    local_ac = (uint *)(iVar6 + 0x1db4);
    uVar9 = (*pcVar7)();
    uVar10 = (*extraout_w11_01)(uVar9);
    FUN_10067230(*piVar3,2,uVar10);
    local_a8 = (undefined4 *)(iVar6 + 0x1dac);
    uVar9 = (*pcVar7)();
    uVar10 = (*extraout_w11_02)(uVar9);
    FUN_100672c0(*piVar3,3,uVar10);
    FUN_100662d8(*piVar3,*puVar4,0,0,0x40);
    FUN_100662d8(*piVar3,*local_ac,0,1,0x40);
    FUN_100662d8(*piVar3,*(undefined4 *)(iVar6 + 0x1dac),0,1,0x40);
    FUN_10068120(*piVar3,0x28,0x19,1);
    puVar2 = local_b0;
    *(undefined4 *)local_a4 = *(undefined4 *)(iVar6 + 0x17a8);
    uVar9 = FUN_1007c5e0(iStack_a0,local_b0);
    FUN_10066b90(*piVar3,uVar9);
    FUN_10068120(*piVar3,1,0x19,1);
    *(undefined4 *)local_a4 = *(undefined4 *)(iVar6 + 0x17ac);
    uVar9 = FUN_1007c5e0(iStack_a0,puVar2);
    FUN_10066b90(*piVar3,uVar9);
    FUN_10068120(*piVar3,0x28,0x19,1);
    local_ac = (uint *)(iVar6 + 0x1db0);
    local_a8 = (undefined4 *)*local_a8;
    uVar9 = *local_ac;
    FUN_100662d8(*piVar3,local_a8,0,1,0x800);
    FUN_100662d8(*piVar3,uVar9,0,1,0x400);
    FUN_10067cc0(*piVar3,uVar9,local_a8);
    local_70 = 0;
    local_60 = 0;
    local_58 = 0;
    uStack_50 = 0xc800000140;
    local_68 = 0x43a00000;
    uStack_64 = 0x43480000;
    local_5c = 0x3f800000;
    FUN_10067ad0(*piVar3,1,&local_70);
    FUN_100679c0(*piVar3,1,&local_58);
    *local_90 = *(undefined4 *)(iVar6 + 0x1858);
    uVar9 = FUN_1005c978(local_88 & 0xffffffff,local_8c);
    FUN_10066b90(*piVar3,uVar9);
    FUN_100662d8(*piVar3,*puVar4,0,0,0x80);
    FUN_100662d8(*piVar3,*local_94,0,0,4);
    FUN_10065010(*local_98,&local_a8,*local_9c,1);
    FUN_100676b0(*piVar3,1,&local_a8,1,0);
    FUN_10066ec0(*piVar3,0,*param_3);
    FUN_10066f50(*piVar3,1,*param_4 + (ulonglong)*puVar1);
    uVar9 = (*pcVar7)();
    uVar10 = (*extraout_w11_03)(uVar9);
    FUN_10066ff0(*piVar3,2,uVar10);
    uVar9 = (*pcVar7)();
    uVar10 = (*extraout_w11_04)(uVar9);
    FUN_10066ff0(*piVar3,3,uVar10);
    FUN_10067fe0(*piVar3,4,1,4,0);
  }
  return 1;
}

