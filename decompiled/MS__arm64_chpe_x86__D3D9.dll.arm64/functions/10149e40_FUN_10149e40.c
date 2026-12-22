/*
 * FUN_10149e40 at 10149e40
 * undefined FUN_10149e40(void)
 * Address ranges: 10149e40-1014a257
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10149e40(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  bool bVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  code *extraout_w11;
  uint uVar13;
  undefined4 local_124;
  undefined4 local_120 [4];
  undefined8 local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined8 local_ec;
  undefined8 local_e4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_80 [64];
  
  if (*(int *)(param_2 + 0xd7c) == 0) goto LAB_1014a02c;
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  puVar11 = (undefined8 *)(*extraout_w11)(uVar10,auStack_80);
  uVar13 = *(uint *)(param_2 + 0x18);
  uStack_108 = puVar11[1];
  local_110 = *puVar11;
  local_f8 = puVar11[3];
  local_100 = puVar11[2];
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    uVar8 = SoftwareBreakpoint(0xf004,0x10149ec4);
    (*(code *)uVar8)();
  }
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = *(uint *)(param_2 + 0x10) / uVar13;
  }
  if (local_100 == uVar7) {
    uVar13 = *(uint *)(param_2 + 0x1c);
    if (uVar13 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x10149eec);
      (*(code *)uVar8)();
    }
    uVar7 = 0;
    if (uVar13 != 0) {
      uVar7 = *(uint *)(param_2 + 0x14) / uVar13;
    }
    if ((uint)local_f8 != uVar7) goto LAB_10149f10;
    bVar9 = *(uint *)(param_2 + 0x20) < param_3;
  }
  else {
LAB_10149f10:
    puVar3 = (uint *)(param_2 + 0x20);
    uVar13 = 0;
    iVar6 = param_1 + *(int *)(param_2 + 8) * 0x1700;
    if (*puVar3 != 0) {
      do {
        piVar2 = (int *)(param_2 + uVar13 * 4 + 0xd7c);
        iVar12 = *piVar2;
        if (iVar12 != 0) {
          FUN_10138690(param_1,iVar12);
          *piVar2 = 0;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar3);
    }
    bVar9 = true;
    iVar12 = *(int *)(param_2 + 0xd84);
    if (iVar12 != -1) {
      iVar5 = *(int *)(iVar6 + 0x1cd8);
      iVar1 = iVar5 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar1);
      FUN_10130010(iVar5,iVar12,2);
      (*(code *)PTR_FUN_101910c4)(iVar1);
    }
    iVar12 = *(int *)(param_2 + 0xd88);
    if (iVar12 != -1) {
      iVar1 = *(int *)(iVar6 + 0x1cdc);
      iVar6 = iVar1 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar6);
      FUN_10130010(iVar1,iVar12,2);
      (*(code *)PTR_FUN_101910c4)(iVar6);
    }
    *puVar3 = 0;
  }
  if (!bVar9) {
    return;
  }
LAB_1014a02c:
  uStack_108 = 0;
  piVar2 = (int *)(param_2 + 8);
  iVar6 = param_1 + *piVar2 * 0x1700;
  local_110 = CONCAT44(local_110._4_4_,3);
  puVar3 = (uint *)(param_2 + 0x20);
  uVar13 = *(uint *)(param_2 + 0x18);
  if (uVar13 == 0) {
                    /* WARNING: Does not return */
    uVar8 = SoftwareBreakpoint(0xf004,0x1014a06c);
    (*(code *)uVar8)();
  }
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = *(uint *)(param_2 + 0x10) / uVar13;
  }
  local_100 = (ulonglong)uVar7;
  uVar13 = *(uint *)(param_2 + 0x1c);
  if (uVar13 != 0) {
    uVar7 = 0;
    if (uVar13 != 0) {
      uVar7 = *(uint *)(param_2 + 0x14) / uVar13;
    }
    local_f8 = CONCAT44(0x10001,uVar7);
    local_c8 = 0;
    local_c0 = 0;
    local_90 = 0;
    local_f0 = *(undefined4 *)(&DAT_1018aa18 + *(int *)(param_2 + 0x2c) * 4);
    local_ec = 1;
    local_e4 = 0x100000000;
    local_d0 = *(undefined4 *)(&DAT_1018a9c8 + *(int *)(param_2 + 0x2c) * 4);
    uStack_cc = 4;
    local_ac = 0x168800000004;
    local_a0 = 0xffffffff00000000;
    uStack_98 = 0;
    local_b0 = local_d0;
    if (*puVar3 == 0 && (*puVar3 == 0 && param_3 != 0)) {
      uVar10 = FUN_101301d0(*(undefined4 *)(iVar6 + 0x1cd8),2);
      *(undefined4 *)(param_2 + 0xd84) = uVar10;
      uVar10 = FUN_101301d0(*(undefined4 *)(iVar6 + 0x1cdc),2);
      *(undefined4 *)(param_2 + 0xd88) = uVar10;
    }
    if (((*(int *)(param_2 + 0xd84) != -1) && (*(int *)(param_2 + 0xd88) != -1)) &&
       (uVar13 = *puVar3, uVar13 < param_3)) {
      param_1 = param_1 + 0x520;
      do {
        iVar12 = FUN_101311a0(param_1,*piVar2,&local_110);
        piVar4 = (int *)(param_2 + uVar13 * 4 + 0xd7c);
        *piVar4 = iVar12;
        if (iVar12 == 0) {
          return;
        }
        FUN_10130d40(*(undefined4 *)(iVar6 + 0x1cd8),&local_124,*(int *)(param_2 + 0xd84),uVar13);
        FUN_10130fe8(param_1,*piVar2,*piVar4,&local_b0,local_124);
        FUN_10130d40(*(undefined4 *)(iVar6 + 0x1cdc),local_120,*(int *)(param_2 + 0xd88),uVar13);
        FUN_10131040(param_1,*piVar2,*piVar4,&local_d0,local_120[0]);
        uVar13 = uVar13 + 1;
        *puVar3 = *puVar3 + 1;
      } while (uVar13 < param_3);
    }
    return;
  }
                    /* WARNING: Does not return */
  uVar8 = SoftwareBreakpoint(0xf004,0x1014a08c);
  (*(code *)uVar8)();
}

