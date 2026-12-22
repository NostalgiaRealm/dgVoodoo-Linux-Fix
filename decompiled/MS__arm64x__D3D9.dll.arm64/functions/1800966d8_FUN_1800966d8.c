/*
 * FUN_1800966d8 at 1800966d8
 * undefined FUN_1800966d8(void)
 * Address ranges: 1800966d8-180096af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800966d8(longlong param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,
             longlong *param_6,int *param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  longlong local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  
  FUN_1800fe980(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  uVar13 = 2;
  if (*(char *)(param_1 + -0xb3) == '\x01') {
    FUN_1800fe980(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  }
  lVar6 = (**(code **)(*(longlong *)(param_1 + -0x100) + 0xc0))(param_1 + -0x100,1);
  if (lVar6 == 0) {
    return 2;
  }
  if ((*(int *)(param_1 + -0xd4) - 0x24U & 0xfffffffa) == 0) {
    if (*(longlong *)(param_1 + -0x2c) == 0) {
      *(undefined1 *)(param_1 + -4) = 1;
      FUN_180092110(param_1 + -0x50,*(undefined4 *)(param_1 + -0xd0),
                    *(undefined4 *)(param_1 + -0xcc));
      FUN_180093f80(param_1 + -0x100);
    }
    lVar9 = *(longlong *)(param_1 + -0x2c);
  }
  else {
    if (*(longlong *)(param_1 + -0x3c) == 0) {
      func_0x0001801ba810(&local_68);
      FUN_180092758(param_1 + -0x50,*(undefined4 *)(param_1 + -0xdc),
                    *(undefined4 *)(param_1 + -0xd8),*(undefined4 *)(param_1 + -0xd0),
                    *(undefined4 *)(param_1 + -0xcc),1,local_68 & 0xffffffff,local_68._4_4_,0,0x1688
                    ,0x1688,local_60._4_4_,local_58,0,0,0,0);
      FUN_180093f80(param_1 + -0x100);
    }
    lVar9 = *(longlong *)(param_1 + -0x3c);
  }
  if (lVar9 == 0) {
    return 2;
  }
  uVar2 = *(uint *)(param_1 + -0xd4);
  uVar12 = (ulonglong)(param_2 + *(int *)(param_1 + -0xc4) * param_3);
  if ((uVar2 - 0x24 & 0xfffffffa) != 0) {
    (*(code *)**(undefined8 **)(param_1 + -0x100))(param_1 + -0x100,param_2,param_3);
    uVar8 = FUN_1800edea8(*(undefined8 *)(*(longlong *)(param_1 + -0xb0) + 0x1b900),
                          *(undefined8 *)(param_1 + -0x3c));
    if ((uVar8 & 1) == 0) {
      lVar6 = *(longlong *)(param_1 + 0x38);
      if (lVar6 == 0) {
        lVar6 = FUN_1800e4cd8(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548));
      }
      cVar4 = FUN_1800e4308(*(longlong *)(*(longlong *)(param_1 + -0xa8) + 0x1548) + 8,0);
      if (cVar4 == '\0' || (cVar4 == '\0' || lVar6 == 0)) {
        FUN_1800edc50(*(undefined8 *)(*(longlong *)(param_1 + -0xb0) + 0x1b900),
                      *(undefined8 *)(param_1 + -0x3c),0);
      }
      else {
        FUN_1800e4d90(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548),lVar6);
      }
    }
    lVar6 = uVar12 * 0x20;
    local_70 = 0;
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x2c) + lVar6);
    local_68 = (ulonglong)*puVar1;
    local_60 = (ulonglong)(puVar1[1] + *puVar1);
    (**(code **)(**(longlong **)(param_1 + -0x3c) + 0x40))
              (*(longlong **)(param_1 + -0x3c),0,&local_68,&local_70);
    *param_6 = local_70 + (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x2c) + lVar6);
    *param_7 = *(int *)(lVar6 + *(longlong *)(param_1 + -0x2c) + 8);
    return 0;
  }
  lVar9 = *(longlong *)(param_1 + -0x2c);
  uVar11 = 0;
  if (lVar9 != 0) {
    if ((uVar2 - 0x24 & 0xfffffffa) == 0) {
      uVar11 = *(uint *)(&DAT_18022a270 + (ulonglong)uVar2 * 4);
      lVar10 = uVar12 * 0x20;
      if (uVar11 == 0x18) {
        uVar11 = 0x20;
      }
      if (*(longlong *)(lVar9 + lVar10) == 0) {
        uVar2 = *(uint *)(param_1 + -0xdc) >> (ulonglong)(param_2 & 0x1f);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        uVar3 = *(uint *)(param_1 + -0xd8) >> (ulonglong)(param_2 & 0x1f);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        *(uint *)((longlong *)(lVar9 + lVar10) + 1) = uVar2 * uVar11 >> 3;
        uVar7 = thunk_FUN_1800ffaf8(*(int *)(*(longlong *)(param_1 + -0x2c) + lVar10 + 8) * uVar3);
        *(undefined8 *)(*(longlong *)(param_1 + -0x2c) + lVar10) = uVar7;
      }
      *param_6 = *(longlong *)(*(longlong *)(param_1 + -0x2c) + lVar10);
      lVar10 = lVar10 + *(longlong *)(param_1 + -0x2c);
      uVar11 = uVar11 >> 3;
    }
    else {
      lVar10 = uVar12 * 0x20;
      puVar1 = (uint *)(lVar9 + lVar10);
      local_68 = (ulonglong)*puVar1;
      local_70 = 0;
      local_60 = (ulonglong)(puVar1[1] + *puVar1);
      iVar5 = (**(code **)(**(longlong **)(param_1 + -0x3c) + 0x40))
                        (*(longlong **)(param_1 + -0x3c),0,&local_68,&local_70);
      if (iVar5 < 0) goto LAB_180096914;
      *param_6 = local_70 + (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x2c) + lVar10);
      lVar10 = lVar10 + *(longlong *)(param_1 + -0x2c);
    }
    *param_7 = *(int *)(lVar10 + 8);
  }
LAB_180096914:
  if (*param_6 != 0) {
    lVar9 = *(longlong *)(param_1 + -0x7c) + uVar12 * 0x20;
    iVar5 = (*__imp_USER32_dll_IsRectEmpty)(lVar9 + 0x10);
    local_68._0_4_ = *(int *)(lVar9 + 0x10);
    local_68._4_4_ = *(int *)(lVar9 + 0x14);
    local_60 = (ulonglong)*(uint *)(lVar9 + 0x18) << 0x20;
    local_58 = *(undefined4 *)(lVar9 + 0x1c);
    uStack_54 = 1;
    (*(code *)**(undefined8 **)(param_1 + -0x100))(param_1 + -0x100,param_2,param_3);
    uVar13 = 0;
    if ((iVar5 == 0) &&
       (uVar12 = FUN_1800e78c8(*(undefined8 *)(*(longlong *)(param_1 + -0xa8) + 0x1548),
                               *(undefined8 *)(lVar6 + 0x14),uVar12,
                               param_2 + (*(int *)(param_1 + -0xcc) + param_3) *
                                         *(int *)(param_1 + -0xc4),
                               *(longlong *)(param_1 + -0xa8) + 0x17a0,&local_68,
                               (ulonglong)(uint)(*param_7 * local_68._4_4_) +
                               (ulonglong)((int)local_68 * uVar11) + *param_6,*param_7,0),
       (uVar12 & 1) == 0)) {
      uVar13 = 2;
    }
  }
  return uVar13;
}

