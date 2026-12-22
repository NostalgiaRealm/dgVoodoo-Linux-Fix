/*
 * FUN_1003a090 at 1003a090
 * undefined FUN_1003a090(void)
 * Address ranges: 1003a090-1003a6a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003a090(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  uint uVar13;
  undefined4 local_d0;
  undefined4 local_cc;
  int local_c8;
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 auStack_a8 [8];
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 auStack_98 [8];
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 auStack_88 [8];
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 auStack_68 [8];
  undefined4 local_60 [4];
  undefined8 local_50 [2];
  
  local_50[0] = 0;
  iVar4 = *(int *)(param_1 + 0x138);
  FUN_10073048(*(undefined4 *)(iVar4 + 0x3300),*(undefined4 *)(iVar4 + 0x3304),2,local_50,0);
  iVar5 = *(int *)(param_1 + 0x138);
  piVar1 = (int *)(param_1 + 0x28);
  iVar4 = *(int *)(*(int *)(iVar5 + 4) + 0x3f);
  local_d0 = 0;
  local_cc = 0;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  *piVar1 = iVar4;
  uVar11 = *(undefined4 *)(iVar5 + 0xa0);
  uVar6 = *(undefined4 *)(iVar5 + 0xa4);
  uVar12 = FUN_10041448(param_1 + 0x344,uVar11,uVar6,iVar4,
                        *(undefined1 *)(*(int *)(iVar5 + 4) + 0x54),&local_cc,&local_d0);
  if ((uVar12 & 1) != 0) {
    cVar9 = FUN_10040fc8(param_1 + 0x13c,uVar11,uVar6,*piVar1,&local_b0,&local_a0,&local_90,
                         &local_80,&local_70);
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (cVar9 != '\0') {
      uVar12 = FUN_10040fc8(param_1 + 0x240,uVar11,uVar6,*piVar1,local_ac,local_9c,local_8c,local_7c
                            ,local_6c);
      if ((uVar12 & 1) != 0) {
        uVar12 = FUN_10040fc8(param_1 + 0x344,uVar11,uVar6,*piVar1,auStack_a8,auStack_98,auStack_88,
                              auStack_78,auStack_68);
        pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if ((uVar12 & 1) != 0) {
          if (*(char *)(param_1 + 0x38c) != '\0') {
            uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar10);
            *(undefined4 *)(param_1 + 0x43c) = 0;
            uVar10 = (*pcVar8)();
            (*extraout_w11_00)(uVar10);
            *(undefined4 *)(param_1 + 0x438) = 0;
          }
          local_b8 = (undefined4 *)(param_1 + 0x28);
          uVar13 = 0;
          *(undefined4 *)(param_1 + 0x438) = local_cc;
          *(undefined4 *)(param_1 + 0x43c) = local_d0;
          local_c8 = param_1;
          local_c0 = uVar11;
          local_bc = uVar6;
          do {
            iVar4 = local_c8 + uVar13 * 0x104;
            puVar2 = (undefined4 *)(iVar4 + 0x1f8);
            FUN_10071dc0(*(undefined4 *)(iVar4 + 0x1e0),*(undefined4 *)(iVar4 + 0x13c),*puVar2);
            puVar3 = (undefined4 *)(iVar4 + 0x1fc);
            *puVar2 = 0;
            FUN_10071dc0(*(undefined4 *)(iVar4 + 0x1e0),*(undefined4 *)(iVar4 + 0x13c),*puVar3);
            *puVar3 = 0;
            uVar11 = (*pcVar8)();
            (*extraout_w11_01)(uVar11);
            *(undefined4 *)(iVar4 + 500) = 0;
            uVar11 = (*pcVar8)();
            (*extraout_w11_02)(uVar11);
            *(undefined4 *)(iVar4 + 0x1f0) = 0;
            uVar11 = (*pcVar8)();
            (*extraout_w11_03)(uVar11);
            local_c4 = (undefined4 *)(iVar4 + 0x1e8);
            *(undefined4 *)(iVar4 + 0x1ec) = 0;
            uVar11 = (*pcVar8)();
            (*extraout_w11_04)(uVar11);
            *local_c4 = *(undefined4 *)(local_ac + uVar13 * 4 + -4);
            *(undefined4 *)(iVar4 + 0x1ec) = *(undefined4 *)(local_9c + uVar13 * 4 + -4);
            *(undefined4 *)(iVar4 + 0x1f0) = *(undefined4 *)(local_8c + uVar13 * 4 + -4);
            *(undefined4 *)(iVar4 + 500) = *(undefined4 *)(local_7c + uVar13 * 4 + -4);
            *puVar2 = *(undefined4 *)(local_6c + uVar13 * 4 + -4);
            puVar2 = local_60 + uVar13;
            uVar13 = uVar13 + 1;
            *puVar3 = *puVar2;
            *(undefined4 *)(iVar4 + 0x164) = local_c0;
            *(undefined4 *)(iVar4 + 0x168) = local_bc;
            *(undefined4 *)(iVar4 + 0x16c) = *local_b8;
          } while (uVar13 < 3);
          return 1;
        }
        uVar11 = (*pcVar7)();
        (*extraout_w11_05)(uVar11);
        uVar11 = (*pcVar7)();
        (*extraout_w11_06)(uVar11);
        uVar11 = (*pcVar7)();
        (*extraout_w11_07)(uVar11);
        uVar11 = (*pcVar7)();
        (*extraout_w11_08)(uVar11);
        uVar11 = (*pcVar7)();
        (*extraout_w11_09)(uVar11);
        uVar11 = (*pcVar7)();
        (*extraout_w11_10)(uVar11);
      }
      uVar11 = (*pcVar7)();
      (*extraout_w11_11)(uVar11);
      uVar11 = (*pcVar7)();
      (*extraout_w11_12)(uVar11);
      uVar11 = (*pcVar7)();
      (*extraout_w11_13)(uVar11);
      uVar11 = (*pcVar7)();
      (*extraout_w11_14)(uVar11);
      uVar11 = (*pcVar7)();
      (*extraout_w11_15)(uVar11);
      uVar11 = (*pcVar7)();
      (*extraout_w11_16)(uVar11);
    }
    uVar11 = (*pcVar7)();
    (*extraout_w11_17)(uVar11);
    uVar11 = (*pcVar7)();
    (*extraout_w11_18)(uVar11);
  }
  return 0;
}

