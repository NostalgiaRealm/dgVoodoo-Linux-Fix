/*
 * FUN_1800f47d0 at 1800f47d0
 * undefined FUN_1800f47d0(void)
 * Address ranges: 1800f47d0-1800f4ba7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800f47d0(longlong param_1,ulonglong param_2,int param_3)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined1 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *local_230;
  longlong *local_228;
  undefined8 local_220;
  undefined8 local_218;
  int local_210;
  int local_20c;
  undefined8 local_208;
  longlong local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined1 auStack_180 [256];
  undefined4 local_80;
  int local_58;
  int local_54;
  
  param_2 = param_2 & 0xffffffff;
  lVar2 = param_1 + 0x28;
  lVar13 = param_2 * 0x28;
  iVar7 = *(int *)(lVar2 + lVar13);
  local_200 = lVar13 + param_1;
  lVar3 = param_1 + 0x6d0;
  lVar4 = param_1 + 0x18;
  *(int *)(lVar2 + lVar13) = iVar7 + 1;
  if (iVar7 != 0) {
    return 1;
  }
  lVar12 = param_2 * 0x20;
  lVar5 = lVar12 + param_1;
  iVar7 = (**(code **)(param_1 + 0x2e0))
                    (*(undefined8 *)(lVar4 + lVar13),param_3,&DAT_180235c30,lVar5 + 0x6d0);
  if (-1 < iVar7) {
    lVar14 = param_1 + param_2 * 0x1b00;
    (**(code **)**(undefined8 **)(lVar4 + lVar13))
              (*(undefined8 **)(lVar4 + lVar13),&DAT_1802225d8,lVar5 + 0x6d8);
    *(undefined1 *)(lVar5 + 0x6ed) = 0;
    local_228 = (longlong *)0x0;
    (**(code **)**(undefined8 **)(param_1 + 0x2e8))
              (*(undefined8 **)(param_1 + 0x2e8),&DAT_1802225c8,&local_228);
    local_230 = (longlong *)0x0;
    iVar7 = (**(code **)(*local_228 + 0xd8))(local_228,&DAT_180235c40,&local_230);
    if (-1 < iVar7) {
      (**(code **)(*local_230 + 0x40))(local_230,auStack_180);
      (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x158))
                (*(longlong **)(lVar3 + lVar12),&local_210);
      if ((local_210 != local_58) || (uVar11 = 1, local_20c != local_54)) {
        uVar11 = 0;
      }
      *(undefined1 *)(lVar5 + 0x6ed) = uVar11;
      (**(code **)(*local_230 + 0x10))();
    }
    (**(code **)(*local_228 + 0x10))();
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x38))();
    uStack_1e8 = 0;
    local_1f0 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
              (*(longlong **)(lVar3 + lVar12),1,&local_1f0,0x10);
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_198 = 0;
    local_1a0 = 0;
    local_190 = 0;
    local_188 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
              (*(longlong **)(lVar3 + lVar12),0,&local_1c0,0x3c);
    local_208 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
              (*(longlong **)(lVar3 + lVar12),0x12,&local_208,8);
    uStack_1d8 = 0;
    local_1e0 = 0;
    local_1d0 = 0;
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
              (*(longlong **)(lVar3 + lVar12),0x15,&local_1e0,0x14);
    local_218 = 0;
    iVar7 = (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
                      (*(longlong **)(lVar3 + lVar12),0x2c,&local_218,8);
    if (iVar7 < 0) {
      local_218 = 0;
    }
    local_220 = 0;
    iVar8 = (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x68))
                      (*(longlong **)(lVar3 + lVar12),0x2d,&local_220,8);
    iVar7 = 0;
    if (-1 < iVar8) {
      iVar7 = local_220._4_4_;
    }
    local_220 = CONCAT44(iVar7,(undefined4)local_220);
    if (((int)uStack_1e8 == 0) || (uStack_1e8._4_4_ == 0)) {
      uVar11 = 0;
    }
    else {
      uVar11 = 1;
    }
    *(undefined1 *)(lVar5 + 0x6e8) = uVar11;
    *(bool *)(lVar5 + 0x6e9) = uStack_1b0._4_4_ != 0;
    *(bool *)(lVar5 + 0x6ea) = 0 < local_208._4_4_;
    *(bool *)(lVar5 + 0x6eb) = 0xbfff < param_3 && (int)local_218 != 0;
    *(undefined4 *)(lVar5 + 0x6e4) = (undefined4)uStack_1d8;
    *(bool *)(lVar5 + 0x6ec) = iVar7 != 0;
    uVar9 = FUN_1800fe680(lVar14 + 0x1bc0);
    if ((uVar9 & 1) != 0) {
      uVar9 = FUN_1800f4010(param_1,param_2);
      if ((uVar9 & 1) != 0) {
        if ((*(longlong *)(param_1 + 0x2d8) == 0) ||
           (uVar9 = FUN_1800f1c90(FUN_1800f1d70), (uVar9 & 1) == 0)) {
          *(undefined8 *)(local_200 + 0x30) = 0;
        }
        (**(code **)(**(longlong **)(lVar4 + lVar13) + 0x40))
                  (*(longlong **)(lVar4 + lVar13),auStack_180);
        *(int *)(lVar14 + 0x900) = param_3;
        *(undefined4 *)(lVar14 + 0x904) = local_80;
        cVar6 = '\x01';
        uVar9 = 0;
        if (*(int *)(param_1 + 0x6c8) == 0) {
          return 1;
        }
        do {
          if (cVar6 == '\0') goto LAB_1800f4b40;
          plVar10 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar9 * 8);
          cVar6 = (**(code **)(*plVar10 + 0x10))(plVar10,param_2);
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar1;
        } while (uVar1 < *(uint *)(param_1 + 0x6c8));
        if (cVar6 != '\0') {
          return 1;
        }
LAB_1800f4b40:
        FUN_1800f4510(param_1,param_2);
        FUN_1800f46e8(param_1,param_2);
      }
      FUN_1800fdda0(lVar14 + 0x1bc0);
    }
    (**(code **)(**(longlong **)(lVar3 + lVar12) + 0x10))();
    *(undefined8 *)(lVar3 + lVar12) = 0;
  }
  *(int *)(lVar2 + lVar13) = *(int *)(lVar2 + lVar13) + -1;
  return 0;
}

