/*
 * FUN_1800fb788 at 1800fb788
 * undefined FUN_1800fb788(void)
 * Address ranges: 1800fb788-1800fbb2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fb788(longlong param_1)

{
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  uint uVar8;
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
  
  lVar6 = DAT_180247300;
  *(char **)(param_1 + 0xe0) = s__dgVoodoo__18022f578;
  puVar1 = (uint *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  puVar1[0] = 1;
  puVar1[1] = 1;
  *(undefined4 *)(param_1 + 0xd8) = 1;
  if (lVar6 != 0) {
    (*__imp_KERNEL32_dll_GetModuleFileNameW)(lVar6,auStack_b68,0x104);
    (*__imp_SHLWAPI_dll_PathRemoveFileSpecW)(auStack_b68);
    (*__imp_SHLWAPI_dll_PathAppendW)(auStack_b68,u_dgVoodoo_conf_180235de8);
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    cVar3 = FUN_1800ccf48(param_1 + 0x800,auStack_b68,puVar2);
    if (cVar3 != '\0') goto LAB_1800fba48;
  }
  cVar3 = '\0';
  (*__imp_KERNEL32_dll_GetModuleFileNameW)(0,auStack_960,0x104);
  (*__imp_SHLWAPI_dll_PathRemoveFileSpecW)(auStack_960);
  (*__imp_SHLWAPI_dll_PathAppendW)(auStack_960,u_dgVoodoo_conf_180235de8);
  iVar4 = (*__imp_SHLWAPI_dll_Ordinal_158)(auStack_960,auStack_b68);
  if (iVar4 != 0) {
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    cVar3 = FUN_1800ccf48(param_1 + 0x800,auStack_960,puVar2);
  }
  if ((cVar3 == '\0') &&
     (iVar4 = (*__imp_SHELL32_dll_SHGetFolderPathW)(0,0x1a,0,0,auStack_d70), -1 < iVar4)) {
    (*__imp_SHLWAPI_dll_PathAppendW)(auStack_d70,u_dgVoodoo_180235e28);
    local_e18 = s__dgVoodoo_IniParser__180233770;
    local_e20 = 1;
    local_e30 = &PTR_FUN_180234640;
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
    func_0x00018021cc98(auStack_758,auStack_d70);
    (*__imp_SHLWAPI_dll_PathAppendW)(auStack_758,u_dgVoodooSettings_ini_1802346f0);
    (*__imp_KERNEL32_dll_WideCharToMultiByte)(0,0x200,auStack_758,0xffffffff,auStack_350,0x30a,0,0);
    cVar3 = (*(code *)local_e30[3])(&local_e30,auStack_758,1);
    if (cVar3 != '\0') {
      puStack_d80 = auStack_d70;
      local_d88 = &local_e30;
      local_d78 = 0x104;
      uVar8 = 0;
      iVar4 = (*(code *)local_e30[5])(&local_e30);
      if (iVar4 != 0) {
        do {
          lVar6 = (*(code *)local_e30[6])(&local_e30,uVar8);
          if (lVar6 == 0) {
            FUN_1800d4a30(&local_d88,uVar8);
            break;
          }
          uVar8 = uVar8 + 1;
          uVar5 = (*(code *)local_e30[5])(&local_e30);
        } while (uVar8 < uVar5);
      }
    }
    (*__imp_SHLWAPI_dll_PathAppendW)(auStack_d70,u_dgVoodoo_conf_180235de8);
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    FUN_1800ccf48(param_1 + 0x800,auStack_d70,puVar2);
    FUN_1800d2ec8(&local_e30);
  }
LAB_1800fba48:
  (*__imp_KERNEL32_dll_GetModuleFileNameA)(0,auStack_550,0x200);
  puVar7 = (undefined1 *)(*__imp_SHLWAPI_dll_PathFindFileNameA)(auStack_550);
  if (puVar7 != auStack_550) {
    FUN_1800ffcd0();
    if ((*(int *)(param_1 + 0x8be) == 0) &&
       (lVar6 = func_0x00018021c7c8(puVar7,s_dosbox_18023449c), lVar6 != 0)) {
      *(int *)(param_1 + 0x8be) = 1;
    }
  }
  *(char **)(param_1 + 0xe0) = s__dgVoodoo__18022f578;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  uVar8 = (uint)(*(int *)(param_1 + 0x9fb) == 1);
  if (*(int *)(param_1 + 0x9fb) == 2) {
    uVar8 = 2;
  }
  *puVar1 = uVar8;
  uVar8 = (uint)(*(int *)(param_1 + 0x9ff) == 1);
  if (*(int *)(param_1 + 0x9ff) == 2) {
    uVar8 = 2;
  }
  uVar5 = (uint)(*(int *)(param_1 + 0xa03) == 1);
  if (*(int *)(param_1 + 0xa03) == 2) {
    uVar5 = 2;
  }
  *(uint *)(param_1 + 0xd4) = uVar8;
  *(uint *)(param_1 + 0xd8) = uVar5;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa07);
  return;
}

