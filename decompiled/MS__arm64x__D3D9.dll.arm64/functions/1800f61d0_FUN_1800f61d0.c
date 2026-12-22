/*
 * FUN_1800f61d0 at 1800f61d0
 * undefined FUN_1800f61d0(void)
 * Address ranges: 1800f61d0-1800f652f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f61d0(longlong param_1,longlong param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,longlong param_8,undefined4 param_9,
                  longlong param_10,undefined4 param_11)

{
  longlong *plVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong local_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined8 local_cc;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88 [2];
  undefined8 local_80;
  ulonglong uStack_78;
  int local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  lVar13 = param_1 + 0x6d0;
  plVar1 = (longlong *)(param_2 + 0xdb8);
  lVar12 = 0;
  local_c0 = param_5;
  uStack_bc = param_6;
  local_b8 = param_7;
  do {
    if (plVar1[lVar12] != 0) {
      FUN_1800f9cb8(param_1 + (ulonglong)uVar2 * 0x1b00 + 0x21f8);
      plVar1[lVar12] = 0;
    }
    lVar12 = lVar12 + 1;
  } while (lVar12 != 2);
  iVar4 = *(int *)(param_2 + 0xdc8);
  if (iVar4 != -1) {
    lVar12 = *(longlong *)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x2270);
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar12 + 0x28);
    FUN_1800e2e80(lVar12,iVar4,2);
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar12 + 0x28);
    *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    local_80 = 0;
    uStack_64 = 1;
    local_6c = 0x1b00010001;
    lVar12 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
    local_5c = 0;
    local_88[0] = 3;
    uStack_78 = (ulonglong)param_3;
    local_70 = param_4;
    iVar4 = FUN_1800e2fc0(*(undefined8 *)(lVar12 + 0x2270),2);
    *(int *)(param_2 + 0xdc8) = iVar4;
    if (iVar4 != -1) {
      local_cc = 0;
      lVar9 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x20;
      bVar3 = *(char *)(lVar9 + param_1 + 0x6e8) != '\0';
      uVar10 = 4;
      if (!bVar3) {
        uVar10 = 1;
      }
      uVar11 = 2;
      if (!bVar3) {
        uVar11 = 0;
      }
      local_d8 = CONCAT44(uVar11,uVar10);
      local_d0 = (uint)bVar3;
      lVar5 = FUN_1800f6980(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x21f8,
                            &local_d8,0,local_88);
      if (lVar5 == 0) {
        plVar6 = *(longlong **)(lVar13 + lVar9);
        local_e0 = 0;
        (**(code **)(*plVar6 + 0xd8))(plVar6,&local_d8,0,local_88,0,0,&DAT_18022eb58,&local_e0);
        lVar5 = local_e0;
      }
      *plVar1 = lVar5;
      if (lVar5 != 0) {
        local_b0 = 0x40000001c;
        local_a8 = 0x1688;
        local_a0 = 0xffffffff00000000;
        uStack_98 = 0;
        local_90 = 0;
        puVar7 = (undefined8 *)
                 FUN_1800e3900(*(undefined8 *)(lVar12 + 0x2270),&local_e0,
                               *(undefined4 *)(param_2 + 0xdc8),0);
        plVar6 = *(longlong **)(lVar13 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar6 + 0x90))(plVar6,*plVar1,&local_b0,*puVar7);
        local_d8 = 0;
        local_d0 = 0;
        local_cc = CONCAT44(param_4,param_3);
        uStack_c4 = 1;
        uVar8 = FUN_1800e75a8(*(undefined8 *)(lVar12 + 0x1e48),*plVar1,0,lVar12 + 0x2010,&local_d8,
                              param_8,param_9,0);
        if ((uVar8 & 1) != 0) {
          *(undefined4 *)(param_2 + 0xc48) = local_c0;
          *(undefined4 *)(param_2 + 0xc4c) = uStack_bc;
          *(undefined4 *)(param_2 + 0xc50) = local_b8;
          if (param_10 == 0) {
            return;
          }
          lVar9 = FUN_1800f6660(param_1,*(undefined4 *)(param_2 + 0x10),local_88);
          *(longlong *)(param_2 + 0xdc0) = lVar9;
          if (lVar9 != 0) {
            puVar7 = (undefined8 *)
                     FUN_1800e3900(*(undefined8 *)(lVar12 + 0x2270),&local_e0,
                                   *(undefined4 *)(param_2 + 0xdc8),1);
            plVar6 = *(longlong **)(lVar13 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
            (**(code **)(*plVar6 + 0x90))(plVar6,*(undefined8 *)(param_2 + 0xdc0),&local_b0,*puVar7)
            ;
            uVar8 = FUN_1800e75a8(*(undefined8 *)(lVar12 + 0x1e48),*(undefined8 *)(param_2 + 0xdc0),
                                  0,lVar12 + 0x2010,&local_d8,param_10,param_11,0);
            if ((uVar8 & 1) != 0) {
              return;
            }
            (**(code **)(**(longlong **)(param_2 + 0xdc0) + 0x10))();
            *(undefined8 *)(param_2 + 0xdc0) = 0;
          }
        }
        (**(code **)(*(longlong *)*plVar1 + 0x10))();
        *plVar1 = 0;
      }
      iVar4 = *(int *)(param_2 + 0xdc8);
      if (iVar4 != -1) {
        lVar13 = *(longlong *)(lVar12 + 0x2270);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar13 + 0x28);
        FUN_1800e2e80(lVar13,iVar4,2);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar13 + 0x28);
      }
      *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
    }
  }
  return;
}

