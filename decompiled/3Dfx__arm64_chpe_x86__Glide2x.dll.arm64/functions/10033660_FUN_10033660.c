/*
 * FUN_10033660 at 10033660
 * undefined FUN_10033660(void)
 * Address ranges: 10033660-10033b7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033660(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,undefined4 param_24,undefined4 param_25,
                 undefined4 param_26,undefined4 param_27,undefined4 param_28,undefined4 param_29,
                 undefined4 param_30,uint param_31,undefined4 param_32,byte param_33)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 extraout_x1;
  code *extraout_w11;
  uint uVar8;
  int local_a0;
  undefined4 local_9c;
  int local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  
  piVar1 = (int *)(param_1 + 0x138);
  local_9c = 1;
  if (param_6 != 0) {
    local_9c = 2;
  }
  iVar6 = *(int *)(*piVar1 + 0x3188);
  local_98 = param_6;
  local_90 = param_5;
  local_8c = param_3;
  local_88 = param_2;
  uVar7 = FUN_10063e30(*(undefined4 *)(*piVar1 + 0x318c),local_9c,
                       *(undefined4 *)(*(int *)(iVar6 + 0x1340) + 0xc),
                       *(undefined8 *)(*(int *)(iVar6 + 0x1344) + 0x938),&local_58);
  if ((uVar7 & 1) != 0) {
    iVar6 = *(int *)(*piVar1 + 0x3188);
    uVar4 = FUN_1005c4d0(iVar6 + 0x1670,0x100a7408,1);
    FUN_100227d0(*piVar1,5,uVar4,*(undefined4 *)(param_1 + (uint)param_33 * 8 + 0x4fc),param_4);
    *(undefined4 *)(*piVar1 + 0x31f8) = param_11;
    *(undefined4 *)(*piVar1 + 0x31fc) = param_13;
    *(undefined4 *)(*piVar1 + 0x3218) = param_15;
    *(undefined4 *)(*piVar1 + 0x321c) = param_17;
    *(undefined4 *)(*piVar1 + 0x3220) = 0;
    puVar5 = (undefined4 *)FUN_10065010(*(undefined4 *)(iVar6 + 0x161c),&local_a0,param_23,0);
    local_80 = *puVar5;
    if (param_7 != 0) {
      FUN_100662d8(*(undefined4 *)(iVar6 + 0x1344),param_7,0,0,4);
    }
    if (param_8 != 0) {
      puVar5 = (undefined4 *)FUN_10065010(*(undefined4 *)(iVar6 + 0x161c),&local_a0,param_25,0);
      local_7c = *puVar5;
      FUN_100662d8(*(undefined4 *)(iVar6 + 0x1344),param_8,0,0,4);
    }
    if (param_9 != 0) {
      puVar5 = (undefined4 *)FUN_10065010(*(undefined4 *)(iVar6 + 0x1620),&local_a0,param_27,0);
      local_94 = *puVar5;
      if (param_31 != 0) {
        uVar8 = 0;
        local_a0 = param_8;
        do {
          FUN_100662d8(*(undefined4 *)(iVar6 + 0x1344),param_9,uVar8,0,0x10);
          uVar8 = uVar8 + 1;
          param_8 = local_a0;
        } while (uVar8 < param_31);
      }
    }
    puVar5 = &local_94;
    if (param_9 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)(iVar6 + 0x1344);
    uVar4 = 1;
    if (param_8 != 0) {
      uVar4 = 2;
    }
    FUN_100676b0(*puVar3,uVar4,&local_80,0,puVar5);
    local_78 = local_4c;
    local_74 = *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x31b4);
    FUN_10066940(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1344),2,&local_78)
    ;
    puVar5 = (undefined4 *)
             FUN_10065010(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1618),&local_a0,param_19,0)
    ;
    local_70 = *puVar5;
    FUN_100662d8(*puVar3,local_90,0,0,0x80);
    iVar6 = local_98;
    if (local_98 != 0) {
      puVar5 = (undefined4 *)
               FUN_10065010(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1618),&local_98,param_21,
                            0);
      local_6c = *puVar5;
      FUN_100662d8(*puVar3,iVar6,param_29,0,0x80);
    }
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,1,auStack_50,&local_9c,local_9c,&local_70,0x1009fe68,0);
    FUN_10066f50(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),2,local_58);
    FUN_10066f50(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),7,local_58);
    FUN_10023700(*piVar1,*(undefined1 *)(*piVar1 + 0x3234));
    iVar6 = *piVar1;
    *(byte *)(iVar6 + 0x3970) = *(byte *)(iVar6 + 0x3970) | *(byte *)(iVar6 + 0x3150);
    FUN_10022c20(*piVar1,*(undefined1 *)(*piVar1 + 0x3234),0);
    local_a0 = 0;
    iVar6 = FUN_10033598(param_1,extraout_x1,&local_a0);
    if (local_a0 != 0) {
      FUN_1002d4d8(param_1,local_88,local_8c,local_a0 + iVar6 * 0x10,param_33);
      piVar2 = (int *)(*(int *)(param_1 + 0x508) + 0x2c);
      if (*piVar2 != 0) {
        *piVar2 = 0;
      }
    }
    local_68 = *(undefined8 *)(*(int *)(param_1 + 0x508) + 0x68);
    local_60 = *(undefined4 *)(*(int *)(param_1 + 0x508) + 0x28);
    uStack_5c = 0x10;
    FUN_10067350(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),0,1,&local_68);
    FUN_10067fe0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),4,1,iVar6,0);
  }
  return;
}

