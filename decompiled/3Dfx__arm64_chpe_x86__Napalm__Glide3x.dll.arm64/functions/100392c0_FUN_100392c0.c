/*
 * FUN_100392c0 at 100392c0
 * undefined FUN_100392c0(void)
 * Address ranges: 100392c0-100395ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100392c0(undefined4 *param_1,ulonglong param_2,undefined4 param_3,int param_4,ulonglong param_5,
            int *param_6,int *param_7,uint *param_8)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  int iVar6;
  bool bVar7;
  uint uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  int *local_100;
  undefined4 *local_fc;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined4 local_e0 [2];
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (((param_5 & 1) == 0) || (bVar9 = true, param_1[4] == 5 || param_1[4] == 8)) {
    bVar9 = false;
  }
  local_b8 = 0;
  local_c0 = 0x35;
  if (!bVar9) {
    local_c0 = 0x2c;
  }
  local_e0[0] = 3;
  uStack_d0 = param_2 & 0xffffffff;
  local_fc = param_1 + 0x36;
  local_d8 = 0;
  uStack_c4 = 0x10001;
  local_b0 = 2;
  *local_fc = local_c0;
  local_100 = param_7;
  local_c8 = param_3;
  iStack_bc = param_4;
  iVar10 = FUN_1006ded0(param_1[0x29] + 0x520,*param_1,local_e0);
  *param_6 = iVar10;
  if (iVar10 != 0) {
    piVar1 = param_1 + 0x2a;
    uVar11 = FUN_1006eae0(*(undefined4 *)(&DAT_00001620 + *piVar1),1);
    *param_8 = uVar11;
    if (uVar11 != 0xffffffff) {
      bVar7 = true;
      if (!bVar9) {
        iVar10 = FUN_1006eae0(*(undefined4 *)(*piVar1 + 0x1618),1);
        *local_100 = iVar10;
        if (iVar10 == -1) {
          bVar7 = false;
        }
        else {
          local_a0 = 0x40000002f;
          local_90 = 0xffffffff00000000;
          uStack_88 = 1;
          local_70 = 0x60000002f;
          local_80 = 0;
          local_98 = 0x1249;
          local_68 = 0x1249;
          uStack_58 = 0;
          local_60 = 0;
          local_50 = 0;
          FUN_1006f650(*(undefined4 *)(*piVar1 + 0x1618),&local_100,iVar10,0);
          puVar5 = &local_70;
          if (param_4 == 1) {
            puVar5 = &local_a0;
          }
          FUN_1006dd18(param_1[0x29] + 0x520,*param_1,*param_6,puVar5,local_100);
        }
      }
      if (bVar7) {
        local_ec = 0;
        local_e4 = 0;
        local_f8 = 0x37;
        if (!bVar9) {
          local_f8 = 0x2d;
        }
        *local_fc = local_f8;
        local_f4 = 5;
        FUN_1006f650(*(undefined4 *)(&DAT_00001620 + *piVar1),&local_fc,*param_8,0);
        uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar12,*param_6,&local_f8);
        return 1;
      }
      uVar11 = *param_8;
      if (uVar11 != 0xffffffff) {
        iVar6 = *(int *)(&DAT_00001620 + *piVar1);
        iVar10 = iVar6 + 0x1c;
        (*(code *)PTR_FUN_100b203c)(iVar10);
        uVar4 = uVar11 & 0xffff;
        uVar2 = uVar4 + 1;
        if (uVar4 < uVar2) {
          iVar6 = *(int *)(*(int *)(iVar6 + 0x34) + (uVar11 >> 0x10) * 8 + 4);
          do {
            uVar11 = -1 << (ulonglong)(uVar4 & 0x1f);
            uVar8 = uVar4 >> 5;
            uVar4 = (uVar4 & 0xffffffe0) + 0x20;
            puVar3 = (uint *)(iVar6 + uVar8 * 4);
            if (uVar2 < uVar4) {
              uVar11 = 0xffffffffU >> (ulonglong)(0x20 - uVar2 & 0x1f) & uVar11;
            }
            *puVar3 = *puVar3 & (uVar11 ^ 0xffffffff);
          } while (uVar4 < uVar2);
        }
        (*(code *)PTR_FUN_100b2090)(iVar10);
      }
    }
    uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(uVar12);
  }
  return 0;
}

