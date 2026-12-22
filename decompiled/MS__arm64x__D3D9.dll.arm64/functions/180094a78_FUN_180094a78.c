/*
 * FUN_180094a78 at 180094a78
 * undefined FUN_180094a78(void)
 * Address ranges: 180094a78-180094bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180094a78(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 local_b0;
  undefined4 local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  longlong local_88;
  undefined4 local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  longlong local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  uVar3 = *(uint *)(param_1 + 2);
  uVar4 = *(undefined8 *)((longlong)param_1 + 0x14);
  FUN_1800ed3e0(*(undefined8 *)(lVar1 + 0xb18),*(undefined8 *)((longlong)param_1 + 0x24),0,1,
                *(undefined8 *)(lVar1 + 0xb10),lVar1,0x800,*(undefined8 *)(lVar1 + 0xb78));
  FUN_1800e4968(lVar1,lVar2,(ulonglong)uVar3,0,0x400);
  FUN_1800ec2c0(uVar4,*(undefined4 *)((longlong)param_1 + 0x3c),
                *(undefined8 *)((longlong)param_1 + 0x2c),*(undefined8 *)((longlong)param_1 + 0x34),
                *(undefined8 *)(*(longlong *)(lVar1 + 0xb10) + 0x18),*(undefined8 *)(lVar1 + 0xb78))
  ;
  local_98 = *(undefined8 *)((longlong)param_1 + 0x24);
  local_60 = 0;
  local_90 = 1;
  uStack_48 = 0;
  local_50 = 0;
  local_40 = 0;
  local_b0 = 0;
  local_88 = *(longlong *)((longlong)param_1 + 0x2c) - *(longlong *)((longlong)param_1 + 0x34);
  iStack_a4 = (int)param_1[0xb] - *(int *)((longlong)param_1 + 0x4c);
  local_70 = (undefined4)param_1[8];
  local_80 = *(undefined4 *)((longlong)param_1 + 0x44);
  local_a8 = 0;
  uStack_6c = 0;
  local_a0 = *(int *)((longlong)param_1 + 0x5c) - (int)param_1[10];
  iStack_9c = (int)param_1[0xc] - *(int *)((longlong)param_1 + 0x54);
  iStack_7c = iStack_a4;
  local_78 = local_a0;
  iStack_74 = iStack_9c;
  local_68 = lVar2;
  local_58 = (ulonglong)uVar3;
  FUN_1800e3df0(lVar1);
  FUN_1800e3e90(lVar1);
  (**(code **)(**(longlong **)(lVar1 + 0x688) + 0x80))
            (*(longlong **)(lVar1 + 0x688),&local_68,*(undefined4 *)((longlong)param_1 + 0x4c),
             (int)param_1[10],*(undefined4 *)((longlong)param_1 + 0x54),&local_98,&local_b0);
  FUN_1800e3e40(lVar1);
  return;
}

