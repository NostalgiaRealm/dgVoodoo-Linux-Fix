/*
 * FUN_1801b1c30 at 1801b1c30
 * undefined FUN_1801b1c30(void)
 * Address ranges: 1801b1c30-1801b1d9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b1c30(longlong *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  code *extraout_x11;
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
  
  uVar1 = *(uint *)(param_1 + 1);
  lVar3 = *(longlong *)(*param_1 + 0x38);
  uVar2 = *(undefined8 *)(*param_1 + 0x40);
  lVar4 = *(longlong *)(lVar3 + 0x1cf60) + (ulonglong)*(uint *)(lVar3 + 0x68) * 0x1b00;
  lVar3 = *(longlong *)(lVar4 + 0x1e48);
  FUN_1802067e0(*(undefined8 *)(lVar3 + 0xb18),*(undefined8 *)((longlong)param_1 + 0x14),0,1,
                *(undefined8 *)(lVar3 + 0xb10),lVar3,0x800,*(undefined8 *)(lVar3 + 0xb78));
  FUN_180200648(lVar3,uVar2,(ulonglong)uVar1,0,0x400);
  FUN_180208a18(lVar4 + 0x2010,*(undefined4 *)((longlong)param_1 + 0x2c),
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
  local_68 = uVar2;
  local_58 = (ulonglong)uVar1;
  FUN_1801ff8c0(lVar3);
  FUN_1801ff978(lVar3);
  uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar2,&local_68,*(undefined4 *)((longlong)param_1 + 0x3c),(int)param_1[8],
                  *(undefined4 *)((longlong)param_1 + 0x44),&local_98,&local_b0);
  FUN_1801ff928(lVar3);
  return;
}

