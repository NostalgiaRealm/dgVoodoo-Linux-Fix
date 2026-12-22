/*
 * FUN_180089704 at 180089704
 * undefined8 __fastcall FUN_180089704(longlong param_1, longlong * param_2, longlong * param_3, longlong * param_4, undefined8 * param_5, byte param_6, undefined4 param_7, RECT * param_8)
 * Address ranges: 180089704-18008995d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180089704(longlong param_1,longlong *param_2,longlong *param_3,longlong *param_4,
                       undefined8 *param_5,byte param_6,undefined4 param_7,RECT *param_8)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 local_b8;
  undefined4 local_b0;
  uint local_ac;
  uint local_a8;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  undefined4 local_98;
  uint local_90;
  uint local_8c;
  int local_84;
  uint local_80;
  uint local_7c;
  int local_78;
  RECT local_70;
  tagRECT local_60;
  uint local_50 [6];
  
  (**(code **)(*param_2 + 0x50))(param_2,&local_a0);
  uVar4 = local_a0 >> (param_6 & 0x1f);
  uVar7 = local_a0 >> (param_6 & 0x1f);
  local_70.left = 0;
  local_70.top = 0;
  local_a0 = 1;
  if (uVar7 != 0) {
    local_a0 = uVar4;
  }
  uVar7 = 1;
  if (local_9c >> (param_6 & 0x1f) != 0) {
    uVar7 = local_9c >> (param_6 & 0x1f);
  }
  local_70.right = local_a0;
  local_70.bottom = uVar7;
  IntersectRect(&local_60,param_8,&local_70);
  local_a4 = 1;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = local_a0;
  local_a8 = uVar7;
  if ((local_80 & 0x40) == 0) {
    uVar4 = local_a0 - 1 | local_a0 - 1 >> 1;
    uVar4 = uVar4 | uVar4 >> 2;
    uVar4 = uVar4 | uVar4 >> 4;
    local_a0 = (uVar4 >> 8 | uVar4) + 1;
    uVar7 = uVar7 - 1 | uVar7 - 1 >> 1;
    uVar7 = uVar7 | uVar7 >> 2;
    uVar7 = uVar7 | uVar7 >> 4;
    local_b8 = CONCAT44(local_60.top,local_60.left);
    uVar7 = (uVar7 >> 8 | uVar7) + 1;
    local_ac = local_60.right;
    local_a8 = local_60.bottom;
  }
  local_98 = 1;
  local_9c = uVar7;
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x40))(param_3,local_50);
    local_90 = local_50[0];
  }
  plVar1 = (longlong *)(param_1 + 0x1d518);
  uVar7 = *(uint *)(param_1 + 0x1d524);
  uVar6 = 0;
  uVar10 = (ulonglong)
           ((((local_80 | local_78 << 10) << 6 | local_8c) << 2 | local_7c & 0xffff0000) << 5 |
           local_84 << 0xb) | ((ulonglong)local_a0 << 0x10 | (ulonglong)local_9c) << 0x20 |
           (ulonglong)local_90;
  uVar4 = 0;
  if (uVar7 != 0) {
    uVar8 = uVar7;
    do {
      uVar9 = uVar8 + uVar4 >> 1;
      uVar6 = (ulonglong)uVar9;
      uVar2 = *(ulonglong *)(*plVar1 + uVar6 * 0x48);
      if (uVar2 <= uVar10) {
        if (uVar10 <= uVar2) break;
        uVar4 = uVar9 + 1;
        uVar6 = (ulonglong)uVar4;
        uVar9 = uVar8;
      }
      uVar8 = uVar9;
    } while (uVar8 != uVar4);
    if (((uint)uVar6 != uVar7) && (*(ulonglong *)(*plVar1 + uVar6 * 0x48) == uVar10))
    goto LAB_1800898ca;
  }
  FUN_18008d01c(plVar1,(uint)uVar6,uVar10,(undefined8 *)&local_a0);
LAB_1800898ca:
  lVar3 = *(longlong *)(*plVar1 + 0x38 + uVar6 * 0x48);
  if (lVar3 == 0) {
    uVar6 = FUN_18008cd88(plVar1,&local_a0);
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    uVar5 = *(undefined8 *)(*plVar1 + 0x40 + uVar6 * 0x48);
    if (param_4 != (longlong *)0x0) {
      *param_4 = lVar3;
    }
    if (param_5 != (undefined8 *)0x0) {
      *param_5 = uVar5;
    }
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
    uVar5 = (**(code **)(*plVar1 + 0x170))
                      (plVar1,lVar3,0,local_b8 & 0xffffffff,local_b8._4_4_,0,param_2,param_7,
                       &local_b8);
    uVar6 = CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
  }
  return uVar6;
}

