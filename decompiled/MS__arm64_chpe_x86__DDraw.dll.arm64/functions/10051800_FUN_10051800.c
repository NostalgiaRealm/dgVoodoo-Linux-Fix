/*
 * FUN_10051800 at 10051800
 * undefined FUN_10051800(void)
 * Address ranges: 10051800-10051db3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10051800(int param_1,undefined1 (*param_2) [16],int param_3,undefined8 *param_4,
                 uint param_5,undefined4 param_6)

{
  int *piVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auVar9 [16];
  undefined1 local_a0 [16];
  uint local_90;
  uint local_8c;
  undefined1 (*local_88) [16];
  undefined8 local_80;
  undefined8 uStack_78;
  uint *local_70;
  undefined4 *local_6c;
  int *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  uint local_50;
  undefined1 auStack_4c [12];
  
  local_88 = param_2;
  local_90 = FUN_1004e300(param_1,param_5,param_6);
  iVar6 = param_1;
  if (param_3 != 0) {
    iVar6 = param_3;
  }
  local_90 = local_90 & 0xff;
  if ((local_90 == 0) && (param_3 == 0)) {
    return 0x80070057;
  }
  local_50 = *(uint *)(iVar6 + 0x1b8);
  (*(code *)PTR_FUN_100c92d0)(&local_80);
  (*(code *)PTR_FUN_100c92d0)(&local_60);
  if (param_3 != 0) {
    (*(code *)PTR_FUN_100c92cc)
              (&local_60,0,0,*(undefined4 *)(param_3 + 0x15c),*(undefined4 *)(param_3 + 0x158));
    (*(code *)PTR_FUN_100c92cc)
              (&local_80,0,0,*(undefined4 *)(param_3 + 0x15c),*(undefined4 *)(param_3 + 0x158));
  }
  if (param_4 != (undefined8 *)0x0) {
    uStack_78 = param_4[1];
    local_80 = *param_4;
  }
  (*(code *)PTR_FUN_100c9258)(&local_60,&local_60,&local_80);
  if (param_3 == 0) {
    bVar4 = false;
  }
  else {
    bVar4 = (*(uint *)(param_3 + 0x1b8) & 0x210) == 0x200;
  }
  if (local_90 == 0 && !bVar4) {
    iVar6 = (*(code *)PTR_FUN_100c91ec)(&local_60,&local_80);
    if (iVar6 == 0) {
      return 0x88760096;
    }
    iVar6 = (*(code *)PTR_FUN_100c925c)(&local_60);
    if (iVar6 != 0) {
      return 0x88760096;
    }
  }
  local_68 = (int *)(param_1 + 0xfc);
  local_6c = &DAT_100cd150;
  piVar1 = (int *)(*local_68 + 0x11c);
  if (((&DAT_100cd342)[*piVar1 * 0x230] == '\0') && ((*(uint *)(*local_68 + 0x104) >> 4 & 1) == 0))
  {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  local_70 = (uint *)(param_1 + 0x1b8);
  local_a0._0_8_ = 0;
  local_8c = *local_70 & 0x210;
  local_a0._12_4_ = *(undefined4 *)(param_1 + 0x158);
  local_a0._8_4_ = *(undefined4 *)(param_1 + 0x15c);
  if (local_8c == 0x200 && bVar3) {
    iVar6 = *piVar1 * 0x230;
    local_a0._8_8_ = *(undefined8 *)(iVar6 + 0x100cd318);
    local_a0._0_8_ = *(undefined8 *)(&DAT_100cd310 + iVar6);
  }
  auVar9._8_8_ = local_a0._8_8_;
  auVar9._0_8_ = local_a0._0_8_;
  local_60 = local_a0._0_8_;
  uStack_58 = local_a0._8_8_;
  if (local_88 != (undefined1 (*) [16])0x0) {
    if (bVar3) {
      auVar9 = *local_88;
    }
    else {
      auVar9 = FUN_1005dff0(param_1);
    }
  }
  local_a0 = auVar9;
  (*(code *)PTR_FUN_100c9258)(&local_60,&local_60,local_a0);
  if (*(int *)(param_1 + 0x104) == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = *(int *)(*(int *)(param_1 + 0x104) + 0x4c) == 0;
  }
  iVar6 = (*(code *)PTR_FUN_100c91ec)(&local_60,local_a0);
  if ((iVar6 == 0 && !bVar5) && (local_8c != 0x200 || !bVar3)) {
    return 0x88760096;
  }
  FUN_100b7c10(auStack_4c);
  iVar6 = 0;
  if (local_90 == 0) {
    iVar6 = param_3;
  }
  FUN_1004e750(param_1,iVar6);
  if (local_90 == 0) {
    uVar7 = 0x887602bb;
    if (local_6c[*(int *)(*(int *)(param_3 + 0xfc) + 0x11c) * 0x8c] !=
        local_6c[*(int *)(*local_68 + 0x11c) * 0x8c]) goto LAB_10051d70;
    local_88 = (undefined1 (*) [16])(param_3 + 8);
    if ((*local_88)[0] != '\0') {
      FUN_10057290(param_3);
    }
    uVar7 = 0x887601c2;
    if ((*local_88)[0] != '\0') goto LAB_10051d70;
    if ((local_50 >> 0x11 & 1) != 0) {
      if (local_a0._8_4_ - local_a0._0_4_ == (int)uStack_78 - (int)local_80) {
        if (local_a0._12_4_ - local_a0._4_4_ == uStack_78._4_4_ - local_80._4_4_) {
          uVar8 = FUN_10054720(param_3 + 0x198,param_1 + 0x198,0);
          if ((uVar8 & 1) != 0) goto LAB_10051c34;
        }
      }
      uVar7 = 0x80004001;
      goto LAB_10051d70;
    }
LAB_10051c34:
    bVar2 = (local_8c == 0x200 && bVar3) | (bVar4 && bVar3) << 1;
    if (bVar2 == 0) {
      if ((*(int *)(*(int *)(*(int *)(param_3 + 4) + 0x50) + 4) == 2) &&
         (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x50) + 4) != 2)) {
        uVar8 = FUN_1003e940(*local_68);
        if ((uVar8 & 1) == 0) {
          FUN_10052e40(param_1,param_1);
        }
      }
      uVar7 = FUN_10050610(param_1,local_a0,param_3,&local_80,param_5,param_6,0,0,1);
      goto LAB_10051d70;
    }
    if (bVar2 != 1) {
      if (bVar2 == 2) {
        uVar7 = FUN_100515c0(param_1,local_a0,param_3,&local_80,param_5,param_6);
      }
      else if (bVar2 == 3) {
        uVar7 = FUN_10051670(param_1,local_a0,param_3,&local_80,param_5,param_6);
      }
      else {
        uVar7 = 0;
      }
      goto LAB_10051d70;
    }
  }
  else {
    if (((((param_5 & 0x20400) == 0) || ((*local_70 >> 0x11 & 1) != 0)) &&
        ((uVar7 = 0x80070057, (param_5 >> 0x19 & 1) == 0 || ((*local_70 >> 0x11 & 1) == 0)))) ||
       (uVar7 = 0x80004001, (*(uint *)(param_1 + 0x19c) >> 2 & 1) != 0)) goto LAB_10051d70;
    param_3 = 0;
    if (local_8c != 0x200 || !bVar3) {
      uVar7 = FUN_10050610(param_1,local_a0,0,&local_80,param_5,param_6,0,0,1);
      goto LAB_10051d70;
    }
  }
  uVar7 = FUN_10050e00(param_1,local_a0,param_3,&local_80,param_5,param_6);
LAB_10051d70:
  FUN_1004e840(param_1,~uVar7 >> 0x1f);
  FUN_100b7b60(auStack_4c);
  return uVar7;
}

