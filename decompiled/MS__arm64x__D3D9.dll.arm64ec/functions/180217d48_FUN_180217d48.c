/*
 * FUN_180217d48 at 180217d48
 * undefined FUN_180217d48(void)
 * Address ranges: 180217d48-1802180bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180217d48(longlong param_1)

{
  uint *puVar1;
  uint *puVar2;
  undefined *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  uint uVar9;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  undefined **local_e30;
  undefined8 uStack_e28;
  undefined4 local_e20;
  char *local_e18;
  undefined4 local_e10;
  undefined8 local_e08;
  undefined8 uStack_e00;
  undefined8 local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined1 local_de0;
  undefined4 local_ddc;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  undefined4 local_dc8;
  undefined8 local_dc0;
  undefined8 uStack_db8;
  undefined8 local_db0;
  undefined4 local_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  undefined4 local_d90;
  undefined ***local_d88;
  undefined1 *puStack_d80;
  undefined4 local_d78;
  undefined1 auStack_d70 [520];
  undefined1 auStack_b68 [520];
  undefined1 auStack_960 [520];
  undefined1 auStack_758 [520];
  undefined1 auStack_550 [512];
  undefined1 auStack_350 [784];
  
  lVar7 = DAT_180251930;
  *(char **)(param_1 + 0xe0) = s__dgVoodoo__180227220;
  puVar1 = (uint *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  puVar1[0] = 1;
  puVar1[1] = 1;
  *(undefined4 *)(param_1 + 0xd8) = 1;
  if (lVar7 != 0) {
    thunk_FUN_18021d0f8(lVar7,auStack_b68,0x104);
    thunk_FUN_18021cd74(auStack_b68);
    thunk_FUN_18021cd4c(auStack_b68,u_dgVoodoo_conf_1802335c8);
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    cVar4 = FUN_1801e5730(param_1 + 0x800,auStack_b68,puVar2);
    if (cVar4 != '\0') goto LAB_180217fec;
  }
  cVar4 = '\0';
  thunk_FUN_18021d0f8(0,auStack_960,0x104);
  thunk_FUN_18021cd74(auStack_960);
  thunk_FUN_18021cd4c(auStack_960,u_dgVoodoo_conf_1802335c8);
  iVar5 = thunk_FUN_18021cd88(auStack_960,auStack_b68);
  if (iVar5 != 0) {
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    cVar4 = FUN_1801e5730(param_1 + 0x800,auStack_960,puVar2);
  }
  if ((cVar4 == '\0') && (iVar5 = thunk_FUN_18021dae0(0,0x1a,0,0,auStack_d70), -1 < iVar5)) {
    thunk_FUN_18021cd4c(auStack_d70,u_dgVoodoo_1802335b0);
    local_e18 = s__dgVoodoo_IniParser__180230560;
    local_e20 = 1;
    local_e30 = &PTR_FUN_180231440;
    uStack_e28 = 0x100000001;
    local_e10 = 0;
    local_e08 = 0;
    uStack_e00 = 0;
    local_df8 = 0;
    uStack_df0 = 0;
    local_de8 = 0;
    local_de0 = 1;
    local_ddc = 0;
    local_dd8 = 0;
    uStack_dd0 = 0;
    local_dc8 = 0;
    local_dc0 = 0;
    uStack_db8 = 0;
    local_db0 = 0;
    local_da8 = 0;
    local_da0 = 0;
    uStack_d98 = 0;
    local_d90 = 0;
    FUN_18021cc98(auStack_758,auStack_d70);
    thunk_FUN_18021cd4c(auStack_758,u_dgVoodooSettings_ini_180231518);
    thunk_FUN_18021cdb0(0,0x200,auStack_758,0xffffffff,auStack_350,0x30a,0,0);
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar4 = (*extraout_x11)(&local_e30,auStack_758,1);
    if (cVar4 != '\0') {
      puStack_d80 = auStack_d70;
      local_d88 = &local_e30;
      local_d78 = 0x104;
      (*(code *)puVar3)(0x18021e000);
      iVar5 = (*extraout_x11_00)(&local_e30);
      if (iVar5 != 0) {
        uVar9 = 0;
        do {
          (*(code *)puVar3)();
          lVar7 = (*extraout_x11_01)(&local_e30,uVar9);
          if (lVar7 == 0) {
            FUN_1801f2910(&local_d88,uVar9);
            break;
          }
          uVar9 = uVar9 + 1;
          (*(code *)puVar3)();
          uVar6 = (*extraout_x11_02)(&local_e30);
        } while (uVar9 < uVar6);
      }
    }
    thunk_FUN_18021cd4c(auStack_d70,u_dgVoodoo_conf_1802335c8);
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    FUN_1801e5730(param_1 + 0x800,auStack_d70,puVar2);
    FUN_1801ebcd8(&local_e30);
  }
LAB_180217fec:
  thunk_FUN_18021d058(0,auStack_550,0x200);
  puVar8 = (undefined1 *)thunk_FUN_18021cd60(auStack_550);
  if (puVar8 != auStack_550) {
    FUN_18021c240();
    if ((*(int *)(param_1 + 0x8be) == 0) &&
       (lVar7 = FUN_18021c7c8(puVar8,s_dosbox_180231294), lVar7 != 0)) {
      *(int *)(param_1 + 0x8be) = 1;
    }
  }
  *(char **)(param_1 + 0xe0) = s__dgVoodoo__180227220;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  uVar9 = (uint)(*(int *)(param_1 + 0x9fb) == 1);
  if (*(int *)(param_1 + 0x9fb) == 2) {
    uVar9 = 2;
  }
  *puVar1 = uVar9;
  uVar9 = (uint)(*(int *)(param_1 + 0x9ff) == 1);
  if (*(int *)(param_1 + 0x9ff) == 2) {
    uVar9 = 2;
  }
  uVar6 = (uint)(*(int *)(param_1 + 0xa03) == 1);
  if (*(int *)(param_1 + 0xa03) == 2) {
    uVar6 = 2;
  }
  *(uint *)(param_1 + 0xd4) = uVar9;
  *(uint *)(param_1 + 0xd8) = uVar6;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa07);
  return;
}

