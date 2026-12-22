/*
 * FUN_1801ab098 at 1801ab098
 * undefined FUN_1801ab098(void)
 * Address ranges: 1801ab098-1801ab51b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801ab098(longlong param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
             longlong *param_6,int *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined8 uVar12;
  longlong local_80;
  uint local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  longlong local_50;
  longlong local_48;
  
  FUN_18021b5b0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  uVar12 = 2;
  if (*(char *)(param_1 + -0xb3) == '\x01') {
    FUN_18021b5b0(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  }
  puVar4 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  local_48 = (*extraout_x11)(param_1 + -0x100,1);
  if (local_48 == 0) {
    return 2;
  }
  if ((*(int *)(param_1 + -0xd4) - 0x24U & 0xfffffffa) == 0) {
    if (*(longlong *)(param_1 + -0x2c) == 0) {
      *(undefined1 *)(param_1 + -4) = 1;
      FUN_1801a63f8(param_1 + -0x50,*(undefined4 *)(param_1 + -0xd0),
                    *(undefined4 *)(param_1 + -0xcc));
      FUN_1801a8688(param_1 + -0x100);
    }
    lVar10 = *(longlong *)(param_1 + -0x2c);
  }
  else {
    if (*(longlong *)(param_1 + -0x3c) == 0) {
      FUN_1801ba810(&local_70);
      FUN_1801a6b88(param_1 + -0x50,*(undefined4 *)(param_1 + -0xdc),
                    *(undefined4 *)(param_1 + -0xd8),*(undefined4 *)(param_1 + -0xd0),
                    *(undefined4 *)(param_1 + -0xcc),1,local_70 & 0xffffffff,local_70._4_4_,0,0x1688
                    ,0x1688,local_68._4_4_,local_60,0,0,0,0);
      FUN_1801a8688(param_1 + -0x100);
    }
    lVar10 = *(longlong *)(param_1 + -0x3c);
  }
  if (lVar10 == 0) {
    return 2;
  }
  uVar2 = *(uint *)(param_1 + -0xd4);
  local_58 = param_2 + *(int *)(param_1 + -0xc4) * param_3;
  if ((uVar2 - 0x24 & 0xfffffffa) != 0) {
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_02)(param_1 + -0x100,param_2,param_3);
    uVar9 = FUN_1802072a8(*(undefined8 *)(*(longlong *)(param_1 + -0xb0) + 0x1b900),
                          *(undefined8 *)(param_1 + -0x3c));
    if ((uVar9 & 1) == 0) {
      lVar10 = *(longlong *)(param_1 + 0x38);
      if (lVar10 == 0) {
        lVar10 = FUN_180200a48(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548));
      }
      cVar5 = FUN_1801ffee8(*(longlong *)(*(longlong *)(param_1 + -0xa8) + 0x1548) + 8,0);
      if (cVar5 == '\0' || (cVar5 == '\0' || lVar10 == 0)) {
        FUN_1802070a0(*(undefined8 *)(*(longlong *)(param_1 + -0xb0) + 0x1b900),
                      *(undefined8 *)(param_1 + -0x3c),0);
      }
      else {
        FUN_180200b20(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548),lVar10);
      }
    }
    local_80 = 0;
    lVar10 = (ulonglong)local_58 * 0x20;
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x2c) + lVar10);
    local_70 = (ulonglong)*puVar1;
    local_68 = (ulonglong)(puVar1[1] + *puVar1);
    uVar12 = (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_03)(uVar12,0,&local_70,&local_80);
    *param_6 = local_80 + (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x2c) + lVar10);
    *param_7 = *(int *)(lVar10 + *(longlong *)(param_1 + -0x2c) + 8);
    return 0;
  }
  lVar10 = *(longlong *)(param_1 + -0x2c);
  local_78 = 0;
  if (lVar10 != 0) {
    lVar11 = (ulonglong)local_58 * 0x20;
    if ((uVar2 - 0x24 & 0xfffffffa) == 0) {
      local_78 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar2 * 4);
      if (local_78 == 0x18) {
        local_78 = 0x20;
      }
      local_80 = lVar11;
      if (*(longlong *)(lVar10 + lVar11) == 0) {
        uVar2 = *(uint *)(param_1 + -0xdc) >> (ulonglong)(param_2 & 0x1f);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        uVar3 = *(uint *)(param_1 + -0xd8) >> (ulonglong)(param_2 & 0x1f);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        *(uint *)((longlong *)(lVar10 + lVar11) + 1) = uVar2 * local_78 >> 3;
        uVar8 = FUN_18021c090(*(int *)(*(longlong *)(param_1 + -0x2c) + lVar11 + 8) * uVar3);
        *(undefined8 *)(*(longlong *)(param_1 + -0x2c) + local_80) = uVar8;
      }
      local_78 = local_78 >> 3;
      lVar10 = *(longlong *)(*(longlong *)(param_1 + -0x2c) + local_80);
      lVar11 = local_80;
    }
    else {
      puVar1 = (uint *)(lVar10 + lVar11);
      local_70 = (ulonglong)*puVar1;
      local_80 = 0;
      local_68 = (ulonglong)(puVar1[1] + *puVar1);
      local_50 = lVar11;
      uVar8 = (*(code *)puVar4)(0x18021e000);
      iVar6 = (*extraout_x11_00)(uVar8,0,&local_70,&local_80);
      if (iVar6 < 0) goto LAB_1801ab30c;
      lVar10 = local_80 + (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x2c) + local_50);
      lVar11 = local_50;
    }
    *param_6 = lVar10;
    *param_7 = *(int *)(lVar11 + *(longlong *)(param_1 + -0x2c) + 8);
  }
LAB_1801ab30c:
  if (*param_6 != 0) {
    lVar10 = *(longlong *)(param_1 + -0x7c) + (ulonglong)local_58 * 0x20;
    uVar7 = thunk_FUN_18021d404(lVar10 + 0x10);
    local_70._0_4_ = *(int *)(lVar10 + 0x10);
    local_80 = CONCAT44(local_80._4_4_,uVar7);
    local_70._4_4_ = *(int *)(lVar10 + 0x14);
    local_68 = (ulonglong)*(uint *)(lVar10 + 0x18) << 0x20;
    local_60 = *(undefined4 *)(lVar10 + 0x1c);
    uStack_5c = 1;
    (*(code *)puVar4)(0x18021e000);
    (*extraout_x11_01)(param_1 + -0x100,param_2,param_3);
    uVar12 = 0;
    if (((int)local_80 == 0) &&
       (uVar9 = FUN_180203f28(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548),
                              *(undefined8 *)(local_48 + 0x14),local_58,
                              param_2 + (*(int *)(param_1 + -0xcc) + param_3) *
                                        *(int *)(param_1 + -0xc4),
                              *(longlong *)(param_1 + -0xa8) + 0x17a0,&local_70,
                              (ulonglong)(uint)(*param_7 * local_70._4_4_) +
                              (ulonglong)((int)local_70 * local_78) + *param_6,*param_7,0),
       (uVar9 & 1) == 0)) {
      uVar12 = 2;
    }
  }
  return uVar12;
}

