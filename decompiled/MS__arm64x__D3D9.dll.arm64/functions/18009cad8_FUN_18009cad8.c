/*
 * FUN_18009cad8 at 18009cad8
 * undefined FUN_18009cad8(void)
 * Address ranges: 18009cad8-18009cc2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009cad8(longlong *param_1)

{
  undefined8 uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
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
  undefined8 local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  uVar2 = *(uint *)(param_1 + 1);
  lVar3 = *(longlong *)(*param_1 + 0x38);
  uVar1 = *(undefined8 *)(*param_1 + 0x40);
  lVar4 = *(longlong *)(lVar3 + 0x1cf60) + (ulonglong)*(uint *)(lVar3 + 0x68) * 0x1b00;
  lVar3 = *(longlong *)(lVar4 + 0x1e48);
  FUN_1800ed3e0(*(undefined8 *)(lVar3 + 0xb18),*(undefined8 *)((longlong)param_1 + 0x14),0,1,
                *(undefined8 *)(lVar3 + 0xb10),lVar3,0x800,*(undefined8 *)(lVar3 + 0xb78));
  FUN_1800e4968(lVar3,uVar1,(ulonglong)uVar2,0,0x400);
  FUN_1800ec2c0(lVar4 + 0x2010,*(undefined4 *)((longlong)param_1 + 0x2c),
                *(undefined8 *)((longlong)param_1 + 0x1c),*(undefined8 *)((longlong)param_1 + 0x24),
                *(undefined8 *)(*(longlong *)(lVar3 + 0xb10) + 0x18),*(undefined8 *)(lVar3 + 0xb78))
  ;
  local_98 = *(undefined8 *)((longlong)param_1 + 0x14);
  local_60 = 0;
  local_90 = 1;
  uStack_48 = 0;
  local_50 = 0;
  local_40 = 0;
  local_b0 = 0;
  local_88 = *(longlong *)((longlong)param_1 + 0x1c) - *(longlong *)((longlong)param_1 + 0x24);
  iStack_a4 = (int)param_1[9] - *(int *)((longlong)param_1 + 0x3c);
  local_70 = (undefined4)param_1[6];
  local_80 = *(undefined4 *)((longlong)param_1 + 0x34);
  local_a8 = 0;
  uStack_6c = 0;
  local_a0 = *(int *)((longlong)param_1 + 0x4c) - (int)param_1[8];
  iStack_9c = (int)param_1[10] - *(int *)((longlong)param_1 + 0x44);
  iStack_7c = iStack_a4;
  local_78 = local_a0;
  iStack_74 = iStack_9c;
  local_68 = uVar1;
  local_58 = (ulonglong)uVar2;
  FUN_1800e3df0(lVar3);
  FUN_1800e3e90(lVar3);
  (**(code **)(**(longlong **)(lVar3 + 0x688) + 0x80))
            (*(longlong **)(lVar3 + 0x688),&local_68,*(undefined4 *)((longlong)param_1 + 0x3c),
             (int)param_1[8],*(undefined4 *)((longlong)param_1 + 0x44),&local_98,&local_b0);
  FUN_1800e3e40(lVar3);
  return;
}

