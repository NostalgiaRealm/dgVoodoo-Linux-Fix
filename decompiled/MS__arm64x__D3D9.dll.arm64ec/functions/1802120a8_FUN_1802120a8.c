/*
 * FUN_1802120a8 at 1802120a8
 * undefined FUN_1802120a8(void)
 * Address ranges: 1802120a8-1802123eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1802120a8(longlong param_1,longlong param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,longlong param_8,undefined4 param_9,
                  longlong param_10,undefined4 param_11)

{
  longlong *plVar1;
  uint uVar2;
  undefined *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 local_d8;
  uint local_d0;
  undefined8 local_cc;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  longlong local_b0;
  longlong local_a8 [2];
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  ulonglong uStack_68;
  int local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  
  uVar2 = *(uint *)(param_2 + 0x10);
  plVar1 = (longlong *)(param_2 + 0xdb8);
  lVar11 = 0;
  local_c0 = param_5;
  uStack_bc = param_6;
  local_b8 = param_7;
  local_a8[0] = param_8;
  do {
    if (plVar1[lVar11] != 0) {
      FUN_180216190(param_1 + (ulonglong)uVar2 * 0x1b00 + 0x21f8);
      plVar1[lVar11] = 0;
    }
    lVar11 = lVar11 + 1;
  } while (lVar11 != 2);
  iVar6 = *(int *)(param_2 + 0xdc8);
  if (iVar6 != -1) {
    lVar11 = *(longlong *)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x2270);
    thunk_FUN_18021cdd8(lVar11 + 0x28);
    FUN_180204bd8(lVar11,iVar6,2);
    thunk_FUN_18021cdec(lVar11 + 0x28);
    *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (local_a8[0] != 0)) {
    local_70 = 0;
    uStack_54 = 1;
    local_5c = 0x1b00010001;
    lVar11 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
    local_4c = 0;
    local_78[0] = 3;
    uStack_68 = (ulonglong)param_3;
    local_60 = param_4;
    iVar6 = FUN_180204d28(*(undefined8 *)(lVar11 + 0x2270),2);
    *(int *)(param_2 + 0xdc8) = iVar6;
    if (iVar6 != -1) {
      uVar12 = (ulonglong)*(uint *)(param_2 + 0x10);
      local_cc = 0;
      bVar4 = *(char *)(param_1 + uVar12 * 0x20 + 0x6e8) != '\0';
      uVar9 = 4;
      if (!bVar4) {
        uVar9 = 1;
      }
      uVar10 = 2;
      if (!bVar4) {
        uVar10 = 0;
      }
      local_d8 = CONCAT44(uVar10,uVar9);
      local_d0 = (uint)bVar4;
      lVar7 = FUN_180212878(param_1 + uVar12 * 0x1b00 + 0x21f8,&local_d8,0,local_78);
      if (lVar7 == 0) {
        local_b0 = 0;
        FUN_1802058b0(param_1 + 0x6d0,uVar12,&local_d8,0,local_78,0,0);
        lVar7 = local_b0;
      }
      *plVar1 = lVar7;
      if (lVar7 != 0) {
        local_a8[1] = 0x40000001c;
        local_98 = 0x1688;
        local_90 = 0xffffffff00000000;
        uStack_88 = 0;
        local_80 = 0;
        puVar8 = (undefined8 *)
                 FUN_1802056f0(*(undefined8 *)(lVar11 + 0x2270),&local_b0,
                               *(undefined4 *)(param_2 + 0xdc8),0);
        FUN_180205918(param_1 + 0x6d0,*(undefined4 *)(param_2 + 0x10),*plVar1,local_a8 + 1,*puVar8);
        local_d8 = 0;
        local_d0 = 0;
        local_cc = CONCAT44(param_4,param_3);
        uStack_c4 = 1;
        cVar5 = FUN_180203bd8(*(undefined8 *)(lVar11 + 0x1e48),*plVar1,0,lVar11 + 0x2010,&local_d8,
                              local_a8[0],param_9,0);
        puVar3 = __hybrid_os_arm64x_dispatch_icall;
        if (cVar5 != '\0') {
          *(undefined4 *)(param_2 + 0xc48) = local_c0;
          *(undefined4 *)(param_2 + 0xc4c) = uStack_bc;
          *(undefined4 *)(param_2 + 0xc50) = local_b8;
          if (param_10 == 0) {
            return;
          }
          lVar7 = FUN_180212518(param_1,*(undefined4 *)(param_2 + 0x10),local_78);
          *(longlong *)(param_2 + 0xdc0) = lVar7;
          if (lVar7 != 0) {
            puVar8 = (undefined8 *)
                     FUN_1802056f0(*(undefined8 *)(lVar11 + 0x2270),local_a8,
                                   *(undefined4 *)(param_2 + 0xdc8),1);
            FUN_180205918(param_1 + 0x6d0,*(undefined4 *)(param_2 + 0x10),
                          *(undefined8 *)(param_2 + 0xdc0),local_a8 + 1,*puVar8);
            uVar12 = FUN_180203bd8(*(undefined8 *)(lVar11 + 0x1e48),*(undefined8 *)(param_2 + 0xdc0)
                                   ,0,lVar11 + 0x2010,&local_d8,param_10,param_11,0);
            if ((uVar12 & 1) != 0) {
              return;
            }
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11)();
            *(undefined8 *)(param_2 + 0xdc0) = 0;
          }
        }
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_00)();
        *plVar1 = 0;
      }
      iVar6 = *(int *)(param_2 + 0xdc8);
      if (iVar6 != -1) {
        lVar11 = *(longlong *)(lVar11 + 0x2270);
        thunk_FUN_18021cdd8(lVar11 + 0x28);
        FUN_180204bd8(lVar11,iVar6,2);
        thunk_FUN_18021cdec(lVar11 + 0x28);
      }
      *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
    }
  }
  return;
}

