/*
 * FUN_180039bf8 at 180039bf8
 * undefined FUN_180039bf8(void)
 * Address ranges: 180039bf8-18003a123
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180039bf8(longlong *param_1,longlong param_2,uint param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  longlong local_120;
  longlong lStack_118;
  longlong lStack_110;
  longlong lStack_108;
  longlong local_100;
  longlong lStack_f8;
  longlong local_e8;
  uint local_e0;
  longlong local_d0;
  longlong lStack_c8;
  longlong lStack_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_80;
  longlong lStack_78;
  longlong lStack_70;
  longlong lStack_68;
  longlong local_60;
  longlong lStack_58;
  
  uVar11 = param_4 & 0xffffffff;
  if (((int)param_1[5] - 2U < 2) || ((char)param_1[6] != '\0')) {
    local_e8 = 0;
    iVar5 = (**(code **)(*param_1 + 0x10))(param_1,1,0,&local_e8);
    if (iVar5 == 0) {
      if ((char)param_1[6] != '\0') {
        uVar11 = (ulonglong)*(uint *)((longlong)param_1 + 0x24);
        param_3 = 0;
      }
      thunk_FUN_1800013f0(local_e8 + (ulonglong)param_3,param_2 + (ulonglong)param_3,uVar11);
      (**(code **)(*param_1 + 0x18))(param_1);
      return true;
    }
    return iVar5 == 0;
  }
  if ((int)param_1[5] != 0) {
    return false;
  }
  lVar9 = param_1[2] + (ulonglong)*(uint *)(param_1 + 4) * 0x1b00;
  param_2 = param_2 + (ulonglong)param_3;
  lVar12 = *(longlong *)(param_1[7] + (ulonglong)*(uint *)((longlong)param_1 + 0x4c) * 0x10);
  lVar1 = lVar9 + 0x2010;
  plVar6 = (longlong *)
           FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,param_4,param_2);
  lStack_118 = plVar6[1];
  local_120 = *plVar6;
  lStack_108 = plVar6[3];
  lStack_110 = plVar6[2];
  puVar2 = (undefined4 *)(lVar9 + 0x1bc0);
  lStack_f8 = plVar6[5];
  local_100 = plVar6[4];
  if (lStack_118 == 0) {
    local_80 = local_120;
    lStack_78 = lStack_118;
    lStack_70 = lStack_110;
    lStack_68 = lStack_108;
    local_60 = local_100;
    lStack_58 = lStack_f8;
    FUN_1800fe980(puVar2);
    FUN_1800ea7f8(*(undefined8 *)(lVar9 + 0x1e40),
                  *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb80));
    plVar6 = (longlong *)
             FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,uVar11,param_2);
    lStack_118 = plVar6[1];
    local_120 = *plVar6;
    lStack_108 = plVar6[3];
    lStack_110 = plVar6[2];
    lStack_f8 = plVar6[5];
    local_100 = plVar6[4];
    if (lStack_118 == 0) {
      uVar14 = *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
      FUN_1800e4308(*(longlong *)(lVar9 + 0x1e48) + 8,0);
      FUN_1800ea7f8(*(undefined8 *)(lVar9 + 0x1e40),uVar14);
      plVar6 = (longlong *)
               FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,uVar11,param_2);
      lStack_118 = plVar6[1];
      local_120 = *plVar6;
      lStack_108 = plVar6[3];
      lStack_110 = plVar6[2];
      lStack_f8 = plVar6[5];
      local_100 = plVar6[4];
    }
    lStack_c8 = lStack_118;
    local_d0 = local_120;
    lStack_b8 = lStack_108;
    lStack_c0 = lStack_110;
    lStack_a8 = lStack_f8;
    local_b0 = local_100;
  }
  lStack_78 = lStack_118;
  lStack_70 = lStack_110;
  lStack_68 = lStack_108;
  local_60 = local_100;
  lStack_58 = lStack_f8;
  if (local_120 == 0) {
    if ((int)param_4 == 0) {
      return true;
    }
    uVar13 = 0;
    local_80 = 0;
    local_e0 = param_3;
    local_a0 = param_2;
    local_98 = lVar12;
    do {
      lVar12 = local_a0;
      uVar10 = (uint)uVar11;
      uVar3 = 0x1000000;
      if (uVar10 < 0x1000001) {
        uVar3 = uVar10;
      }
      plVar6 = (longlong *)
               FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,uVar3,local_a0 + uVar13
                            );
      lStack_118 = plVar6[1];
      local_120 = *plVar6;
      lStack_108 = plVar6[3];
      lStack_110 = plVar6[2];
      lStack_f8 = plVar6[5];
      local_100 = plVar6[4];
      if (lStack_118 == 0) {
        FUN_1800fe980(puVar2);
        FUN_1800ea7f8(*(undefined8 *)(lVar9 + 0x1e40),
                      *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb80));
        plVar6 = (longlong *)
                 FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,uVar3,lVar12 + uVar13
                              );
        lStack_118 = plVar6[1];
        local_120 = *plVar6;
        lStack_108 = plVar6[3];
        lStack_110 = plVar6[2];
        lStack_f8 = plVar6[5];
        local_100 = plVar6[4];
        if (lStack_118 == 0) {
          uVar14 = *(undefined8 *)(*(longlong *)(lVar9 + 0x1e48) + 0xb78);
          FUN_1800e4308(*(longlong *)(lVar9 + 0x1e48) + 8,0);
          FUN_1800ea7f8(*(undefined8 *)(lVar9 + 0x1e40),uVar14);
          plVar6 = (longlong *)
                   FUN_1800e6f40(*(undefined8 *)(lVar9 + 0x1e48),&local_d0,lVar1,uVar3,
                                 lVar12 + uVar13);
          lStack_118 = plVar6[1];
          local_120 = *plVar6;
          lStack_108 = plVar6[3];
          lStack_110 = plVar6[2];
          lStack_f8 = plVar6[5];
          local_100 = plVar6[4];
        }
      }
      if (local_120 == 0) {
        FUN_1800cd230(s__dgVoodoo__D3D12_Core__FATAL_ERR_180235040,s_an_upload_heap_buffer_18022d968
                     );
        (*__imp_KERNEL32_dll_DebugBreak)();
      }
      else {
        uVar14 = *(undefined8 *)(lVar9 + 0x1e48);
        iVar5 = (int)uVar13 + local_e0;
        uVar15 = *(undefined8 *)(local_98 + 0x48);
        FUN_1800fe1b0(puVar2);
        local_e8 = CONCAT44(local_e8._4_4_,(uint)*(byte *)(lVar9 + 0x1e00));
        if (*(byte *)(lVar9 + 0x1e00) == 0) {
LAB_18003a030:
          if ((int)local_e8 == 0) {
LAB_18003a038:
            puVar7 = *(undefined8 **)(lVar9 + 0x1de0);
            *puVar7 = uVar14;
            puVar7[1] = lVar1;
            puVar7[2] = uVar15;
            *(int *)(puVar7 + 3) = iVar5;
            *(longlong *)((longlong)puVar7 + 0x24) = lStack_118;
            *(longlong *)((longlong)puVar7 + 0x1c) = local_120;
            *(longlong *)((longlong)puVar7 + 0x34) = lStack_108;
            *(longlong *)((longlong)puVar7 + 0x2c) = lStack_110;
            *(longlong *)((longlong)puVar7 + 0x44) = lStack_f8;
            *(longlong *)((longlong)puVar7 + 0x3c) = local_100;
            FUN_18003a128();
          }
          *puVar2 = 0;
        }
        else {
          puVar7 = (undefined8 *)FUN_1800fe070(puVar2,0x50);
          pcVar4 = __imp_KERNEL32_dll_Sleep;
          if (puVar7 == (undefined8 *)0x0) {
            *puVar2 = 0;
            (*pcVar4)(100);
            FUN_1800fe1b0(puVar2);
            goto LAB_18003a038;
          }
          local_90 = lVar9 + 0x1c90;
          FUN_180001330(lVar9 + 0x1c00);
          puVar7[1] = 0x50;
          puVar7[2] = uVar14;
          puVar7[3] = lVar1;
          puVar7[4] = uVar15;
          *(int *)(puVar7 + 5) = iVar5;
          *(longlong *)((longlong)puVar7 + 0x34) = lStack_118;
          *(longlong *)((longlong)puVar7 + 0x2c) = local_120;
          *(longlong *)((longlong)puVar7 + 0x44) = lStack_108;
          *(longlong *)((longlong)puVar7 + 0x3c) = lStack_110;
          *(longlong *)((longlong)puVar7 + 0x54) = lStack_f8;
          *(longlong *)((longlong)puVar7 + 0x4c) = local_100;
          puVar8 = (undefined8 *)((longlong)puVar7 + 99U & 0xfffffffffffffff8);
          *puVar8 = 0;
          *puVar7 = FUN_18003a128;
          *(undefined8 **)(local_90 + (ulonglong)*(uint *)(lVar9 + 0x1dfc) * 0x28) = puVar8;
          pcVar4 = __imp_KERNEL32_dll_SetEvent;
          if (*(char *)(lVar9 + 0x1e01) == '\0') goto LAB_18003a030;
          *puVar2 = 0;
          (*pcVar4)(*(undefined8 *)(lVar9 + 0x1c80));
        }
        uVar13 = (ulonglong)(uVar3 + (int)uVar13);
        uVar11 = (ulonglong)(uVar10 - uVar3);
      }
      if ((int)uVar11 == 0) {
        return true;
      }
    } while( true );
  }
  uVar15 = *(undefined8 *)(lVar12 + 0x48);
  puVar2 = (undefined4 *)(lVar9 + 0x1bc0);
  uVar14 = *(undefined8 *)(lVar9 + 0x1e48);
  local_80 = local_120;
  FUN_1800fe1b0(puVar2);
  if (*(char *)(lVar9 + 0x1e00) != '\0') {
    puVar7 = (undefined8 *)FUN_1800fe070(puVar2,0x50);
    pcVar4 = __imp_KERNEL32_dll_Sleep;
    if (puVar7 != (undefined8 *)0x0) {
      FUN_180001330(lVar9 + 0x1c00);
      puVar7[1] = 0x50;
      puVar7[2] = uVar14;
      puVar7[3] = lVar1;
      puVar7[4] = uVar15;
      *(uint *)(puVar7 + 5) = param_3;
      *(longlong *)((longlong)puVar7 + 0x34) = lStack_78;
      *(longlong *)((longlong)puVar7 + 0x2c) = local_80;
      *(longlong *)((longlong)puVar7 + 0x44) = lStack_68;
      *(longlong *)((longlong)puVar7 + 0x3c) = lStack_70;
      *(longlong *)((longlong)puVar7 + 0x54) = lStack_58;
      *(longlong *)((longlong)puVar7 + 0x4c) = local_60;
      puVar8 = (undefined8 *)((longlong)puVar7 + 99U & 0xfffffffffffffff8);
      *puVar8 = 0;
      *puVar7 = FUN_18003a128;
      *(undefined8 **)(lVar9 + (ulonglong)*(uint *)(lVar9 + 0x1dfc) * 0x28 + 0x1c90) = puVar8;
      pcVar4 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar9 + 0x1e01) != '\0') {
        *puVar2 = 0;
        (*pcVar4)(*(undefined8 *)(lVar9 + 0x1c80));
        return true;
      }
      goto LAB_180039e58;
    }
    *puVar2 = 0;
    (*pcVar4)(100);
    FUN_1800fe1b0(puVar2);
  }
  puVar7 = *(undefined8 **)(lVar9 + 0x1de0);
  *puVar7 = uVar14;
  puVar7[1] = lVar1;
  puVar7[2] = uVar15;
  *(uint *)(puVar7 + 3) = param_3;
  *(longlong *)((longlong)puVar7 + 0x24) = lStack_78;
  *(longlong *)((longlong)puVar7 + 0x1c) = local_80;
  *(longlong *)((longlong)puVar7 + 0x34) = lStack_68;
  *(longlong *)((longlong)puVar7 + 0x2c) = lStack_70;
  *(longlong *)((longlong)puVar7 + 0x44) = lStack_58;
  *(longlong *)((longlong)puVar7 + 0x3c) = local_60;
  FUN_18003a128();
LAB_180039e58:
  *puVar2 = 0;
  return true;
}

