/*
 * FUN_10023250 at 10023250
 * undefined FUN_10023250(void)
 * Address ranges: 10023250-100237eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10023250(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,undefined4 *param_7,int param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17,
                 undefined4 param_18,undefined4 param_19,undefined4 param_20,undefined4 param_21,
                 undefined4 param_22,undefined4 param_23,undefined4 param_24,undefined4 param_25,
                 undefined4 param_26,undefined4 param_27,undefined4 param_28,undefined4 param_29,
                 undefined4 param_30,uint param_31,undefined4 param_32,byte param_33)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar9;
  undefined4 *local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  longlong local_a8;
  undefined1 auStack_a0 [4];
  undefined4 local_9c;
  uint local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [64];
  
  piVar1 = (int *)(param_1 + 0x138);
  local_d8 = 1;
  if (param_6 != 0) {
    local_d8 = 2;
  }
  iVar7 = *(int *)(*piVar1 + 0x3688);
  local_e0 = param_7;
  local_d4 = param_5;
  local_cc = param_3;
  uStack_c8 = param_2;
  uVar8 = FUN_1006e470(*(undefined4 *)(*piVar1 + 0x368c),local_d8,
                       *(undefined4 *)(*(int *)(iVar7 + 0x1340) + 0xc),
                       *(undefined8 *)(*(int *)(iVar7 + 0x1344) + 0x938),&local_a8);
  if ((uVar8 & 1) != 0) {
    iVar7 = *(int *)(*piVar1 + 0x3688);
    uVar4 = FUN_10066b20(iVar7 + 0x1670,0x100b3348,1);
    FUN_10013fd0(*piVar1,5,uVar4,*(undefined4 *)(param_1 + (uint)param_33 * 8 + 0x994),param_4);
    *(undefined4 *)(*piVar1 + 0x36f8) = param_11;
    *(undefined4 *)(*piVar1 + 0x36fc) = param_13;
    *(undefined4 *)(*piVar1 + 0x3718) = param_15;
    *(undefined4 *)(*piVar1 + 0x371c) = param_17;
    *(undefined4 *)(*piVar1 + 0x3720) = 0;
    puVar5 = (undefined4 *)FUN_1006f650(*(undefined4 *)(iVar7 + 0x161c),&local_dc,param_23,0);
    local_c0 = *puVar5;
    if (local_e0 != (undefined4 *)0x0) {
      FUN_10070918(*(undefined4 *)(iVar7 + 0x1344),local_e0,0,0,4);
    }
    local_e0 = (undefined4 *)(iVar7 + 0x1344);
    if (param_8 != 0) {
      puVar5 = (undefined4 *)FUN_1006f650(*(undefined4 *)(iVar7 + 0x161c),&local_dc,param_25,0);
      local_bc = *puVar5;
      FUN_10070918(*local_e0,param_8,0,0,4);
    }
    if (param_9 != 0) {
      puVar6 = (undefined4 *)
               FUN_1006f650(*(undefined4 *)(&DAT_00001620 + iVar7),&local_dc,param_27,0);
      puVar5 = local_e0;
      local_d0 = *puVar6;
      if (param_31 != 0) {
        uVar9 = 0;
        local_dc = param_8;
        do {
          FUN_10070918(*puVar5,param_9,uVar9,0,0x10);
          uVar9 = uVar9 + 1;
          param_8 = local_dc;
        } while (uVar9 < param_31);
      }
    }
    puVar5 = &local_d0;
    if (param_9 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    puVar6 = (undefined4 *)(iVar7 + 0x1344);
    uVar4 = 1;
    if (param_8 != 0) {
      uVar4 = 2;
    }
    FUN_10071cf0(*puVar6,uVar4,&local_c0,0,puVar5);
    local_b8 = local_9c;
    local_b4 = *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x36b4);
    FUN_10070f80(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1344),2,&local_b8)
    ;
    puVar5 = (undefined4 *)
             FUN_1006f650(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1618),&local_dc,param_19,0)
    ;
    local_b0 = *puVar5;
    FUN_10070918(*puVar6,local_d4,0,0,0x80);
    if (param_6 != 0) {
      puVar5 = (undefined4 *)
               FUN_1006f650(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1618),&local_d4,param_21,
                            0);
      local_ac = *puVar5;
      FUN_10070918(*puVar6,param_6,param_29,0,0x80);
    }
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,1,auStack_a0,&local_d8,local_d8,&local_b0,&DAT_100aa278,0);
    FUN_10071590(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),2,local_a8);
    FUN_10071590(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),7,local_a8);
    if (param_6 != 0) {
      (*pcVar3)();
      iVar7 = (*extraout_w11_00)(param_6,auStack_80);
      if ((*(uint *)(iVar7 + 0x30) >> 1 & 1) != 0) {
        local_a8 = local_a8 + (ulonglong)local_98;
        FUN_10071590(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),0x11);
      }
    }
    FUN_10014f20(*piVar1,*(undefined1 *)(*piVar1 + 0x3734));
    iVar7 = *piVar1;
    *(byte *)(iVar7 + 0x44b4) = *(byte *)(iVar7 + 0x44b4) | *(byte *)(iVar7 + 0x3650);
    FUN_10014418(*piVar1,*(undefined1 *)(*piVar1 + 0x3734),0);
    local_e0 = (undefined4 *)0x0;
    iVar7 = FUN_10023188(param_1,extraout_x1,&local_e0);
    if (local_e0 != (undefined4 *)0x0) {
      FUN_1001daf0(param_1,uStack_c8,local_cc,local_e0 + iVar7 * 4,param_33);
      piVar2 = (int *)(*(int *)(param_1 + 0x9a0) + 0x2c);
      if (*piVar2 != 0) {
        *piVar2 = 0;
      }
    }
    local_90 = *(undefined8 *)(*(int *)(param_1 + 0x9a0) + 0x68);
    local_88 = *(undefined4 *)(*(int *)(param_1 + 0x9a0) + 0x28);
    uStack_84 = 0x10;
    FUN_10071990(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x138) + 0x3688) + 0x1344),0,1,
                 &local_90);
    FUN_10072620(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),4,1,iVar7,0);
  }
  return;
}

