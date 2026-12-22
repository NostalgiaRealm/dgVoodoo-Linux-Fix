/*
 * FUN_1008e360 at 1008e360
 * undefined FUN_1008e360(void)
 * Address ranges: 1008e360-1008e833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008e360(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar12;
  int local_128;
  int local_11c;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined8 local_fc;
  undefined4 local_f0;
  undefined4 uStack_ec;
  uint local_e8;
  undefined8 local_e4;
  undefined8 local_d8;
  undefined4 local_d0;
  uint uStack_cc;
  int local_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [4];
  undefined1 auStack_bc [12];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong uStack_70;
  int local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  
  piVar1 = (int *)(param_2 + 8);
  iVar3 = *piVar1;
  uVar12 = 0;
  do {
    piVar2 = (int *)(param_2 + uVar12 * 4 + 0xd8c);
    iVar8 = *piVar2;
    if (iVar8 != 0) {
      FUN_10098380(param_1 + iVar3 * 0x1700 + 0x1c80,iVar8);
      *piVar2 = 0;
    }
    uVar12 = uVar12 + 1;
  } while (uVar12 < 2);
  piVar2 = (int *)(param_2 + 0xd94);
  iVar3 = *piVar2;
  if (iVar3 != -1) {
    iVar4 = *(int *)(param_1 + *piVar1 * 0x1700 + 0x1cd8);
    iVar8 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar8);
    FUN_1007d9c0(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100c9100)(iVar8);
    *piVar2 = -1;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != 0)) {
    local_78 = 0;
    local_5c = 1;
    iVar3 = param_1 + *piVar1 * 0x1700;
    local_54 = 0;
    local_80[0] = 3;
    local_64 = 0x1b00010001;
    uStack_70 = (ulonglong)param_3;
    local_68 = param_4;
    iVar8 = FUN_1007db80(*(undefined4 *)(iVar3 + 0x1cd8),2);
    *piVar2 = iVar8;
    if (iVar8 != -1) {
      iVar8 = *piVar1;
      local_128 = 1;
      local_fc = 0;
      bVar6 = *(char *)(param_1 + iVar8 * 0x18 + 0x530) != '\0';
      local_108 = 4;
      if (!bVar6) {
        local_108 = local_128;
      }
      uStack_104 = 2;
      if (!bVar6) {
        uStack_104 = 0;
      }
      local_100 = (uint)bVar6;
      local_11c = FUN_1008ec98(param_1 + iVar8 * 0x1700 + 0x1c80,&local_108,0,local_80);
      if (local_11c == 0) {
        local_11c = 0;
        FUN_1007d458(param_1 + 0x520,iVar8,&local_108,0,local_80,0,0);
      }
      piVar1 = (int *)(param_2 + 0xd8c);
      *piVar1 = local_11c;
      if (local_11c != 0) {
        local_b0 = 0x40000001c;
        local_a8 = 0x1688;
        iVar8 = param_1 + 0x520;
        local_a0 = 0xffffffff00000000;
        uStack_98 = 0;
        local_90 = 0;
        puVar9 = (undefined4 *)
                 FUN_1007e6f0(*(undefined4 *)(iVar3 + 0x1cd8),auStack_c0,
                              *(undefined4 *)(param_2 + 0xd94),0);
        FUN_1007d4c8(iVar8,*(undefined4 *)(param_2 + 8),*piVar1,&local_b0,*puVar9);
        local_d0 = 0;
        local_d8 = 0;
        uStack_c4 = 1;
        uStack_cc = param_3;
        local_c8 = param_4;
        cVar7 = FUN_1008c8c0(*(undefined4 *)(iVar3 + 0x1a04),*piVar1,0,iVar3 + 0x1b30,&local_d8,
                             param_8,param_9,0);
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if (cVar7 != '\0') {
          *(undefined4 *)(param_2 + 0xc40) = param_5;
          *(undefined4 *)(param_2 + 0xc44) = param_6;
          *(undefined4 *)(param_2 + 0xc48) = param_7;
          if (param_11 == 0) {
            return;
          }
          local_128 = 1;
          iVar4 = *(int *)(param_2 + 8);
          local_e4 = 0;
          bVar6 = *(char *)(param_1 + iVar4 * 0x18 + 0x530) != '\0';
          local_f0 = 4;
          if (!bVar6) {
            local_f0 = local_128;
          }
          uStack_ec = 2;
          if (!bVar6) {
            uStack_ec = 0;
          }
          local_e8 = (uint)bVar6;
          local_128 = FUN_1008ec98(param_1 + iVar4 * 0x1700 + 0x1c80,&local_f0,0,local_80);
          if (local_128 == 0) {
            FUN_1007d458(iVar8,iVar4,&local_f0,0,local_80,0,0);
            local_128 = 0;
          }
          piVar2 = (int *)(param_2 + 0xd90);
          *piVar2 = local_128;
          if (local_128 != 0) {
            puVar9 = (undefined4 *)
                     FUN_1007e6f0(*(undefined4 *)(iVar3 + 0x1cd8),auStack_bc,
                                  *(undefined4 *)(param_2 + 0xd94),1);
            FUN_1007d4c8(iVar8,*(undefined4 *)(param_2 + 8),*piVar2,&local_b0,*puVar9);
            uVar11 = FUN_1008c8c0(*(undefined4 *)(iVar3 + 0x1a04),*piVar2,0,iVar3 + 0x1b30,&local_d8
                                  ,param_11,param_13,0);
            if ((uVar11 & 1) != 0) {
              return;
            }
            uVar10 = (*pcVar5)();
            (*extraout_w11)(uVar10);
            *piVar2 = 0;
          }
        }
        uVar10 = (*pcVar5)();
        (*extraout_w11_00)(uVar10);
        *piVar1 = 0;
      }
      iVar8 = *(int *)(param_2 + 0xd94);
      if (iVar8 != -1) {
        iVar4 = *(int *)(iVar3 + 0x1cd8);
        iVar3 = iVar4 + 0x1c;
        (*(code *)PTR_FUN_100c90b0)(iVar3);
        FUN_1007d9c0(iVar4,iVar8,2);
        (*(code *)PTR_FUN_100c9100)(iVar3);
      }
      *(undefined4 *)(param_2 + 0xd94) = 0xffffffff;
    }
  }
  return;
}

