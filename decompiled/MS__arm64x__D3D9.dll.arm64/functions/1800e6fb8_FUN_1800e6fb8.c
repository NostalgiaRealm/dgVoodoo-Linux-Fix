/*
 * FUN_1800e6fb8 at 1800e6fb8
 * undefined FUN_1800e6fb8(void)
 * Address ranges: 1800e6fb8-1800e726b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1800e6fb8(longlong param_1,longlong *param_2,undefined8 param_3,uint param_4,uint param_5,
                  undefined8 param_6,uint param_7,char param_8)

{
  ulonglong uVar1;
  byte bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStack_c0 [8];
  longlong local_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  int local_a0 [8];
  undefined8 local_80;
  longlong lStack_78;
  longlong local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = (ulonglong)param_4;
  iVar3 = (**(code **)(*param_2 + 0x70))(param_2,local_a0,auStack_c0);
  if (iVar3 < 0) {
    return 0;
  }
  if (local_a0[0] != 4 || param_8 != '\0') {
    lStack_78 = 0;
    local_80 = 0;
    lStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    if (*(longlong *)(param_1 + 0xb10) == 0) {
LAB_1800e71bc:
      iVar3 = (int)local_60;
    }
    else {
      iVar3 = param_5 - param_4;
      uVar4 = FUN_1800ebff8(param_3,iVar3,&local_80);
      if ((uVar4 & 1) == 0) goto LAB_1800e71bc;
      thunk_FUN_1800013f0(local_80,param_6,iVar3);
    }
    lVar7 = lStack_68;
    lVar6 = local_70;
    lVar5 = lStack_78;
    if (lStack_78 == 0) {
      return 0;
    }
    FUN_1800ec2c0(param_3,iVar3,local_70,lStack_68,
                  *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                  *(undefined8 *)(param_1 + 0xb78));
    FUN_1800e4968(param_1,param_2,0,1,0x400);
    FUN_1800e3df0(param_1);
    FUN_1800e3e90(param_1);
    goto LAB_1800e721c;
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_b8 = 0;
  iVar3 = (**(code **)(*param_2 + 0x40))(param_2,0,&local_b0,&local_b8);
  if (-1 < iVar3) {
    bVar2 = FUN_1800edc50(*(undefined8 *)(param_1 + 0xb18),param_2,0);
    if ((bVar2 & 1) != 0) {
      thunk_FUN_1800013f0(uVar1 + local_b8,param_6,param_5 - param_4);
    }
    local_b0 = uVar1;
    uStack_a8 = (ulonglong)param_5;
    (**(code **)(*param_2 + 0x48))(param_2,0,&local_b0);
    if ((param_7 & 1) != 0) {
      (**(code **)(*param_2 + 0x48))(param_2,0,0);
    }
    FUN_1800e4968(param_1,param_2,0,1,0);
    if ((bVar2 & 1) != 0) {
      return bVar2;
    }
  }
  lStack_78 = 0;
  local_80 = 0;
  lStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  if (*(longlong *)(param_1 + 0xb10) == 0) {
LAB_1800e7118:
    iVar3 = (int)local_60;
  }
  else {
    iVar3 = param_5 - param_4;
    uVar4 = FUN_1800ebff8(param_3,iVar3,&local_80);
    if ((uVar4 & 1) == 0) goto LAB_1800e7118;
    thunk_FUN_1800013f0(local_80,param_6,iVar3);
  }
  lVar7 = lStack_68;
  lVar6 = local_70;
  lVar5 = lStack_78;
  if (lStack_78 == 0) {
    return 0;
  }
  FUN_1800ec2c0(param_3,iVar3,local_70,lStack_68,
                *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                *(undefined8 *)(param_1 + 0xb78));
  FUN_1800e4968(param_1,param_2,0,1,0x400);
  FUN_1800e3df0(param_1);
  FUN_1800e3e90(param_1);
LAB_1800e721c:
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x78))
            (*(longlong **)(param_1 + 0x688),param_2,uVar1,lVar5,lVar6 - lVar7,iVar3);
  FUN_1800e3e40(param_1);
  return 1;
}

