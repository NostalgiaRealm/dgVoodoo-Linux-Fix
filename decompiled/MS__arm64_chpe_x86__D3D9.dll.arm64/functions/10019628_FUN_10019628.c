/*
 * FUN_10019628 at 10019628
 * undefined FUN_10019628(void)
 * Address ranges: 10019628-1001990b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10019628(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong local_50;
  ulonglong local_48;
  
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),2,
                       *(undefined1 *)(param_3 + 0xd),1,0);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar2);
  uVar4 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  local_48 = uVar4;
  FUN_100024a0(param_2,0x570200100700,uVar2,uVar2,0,0);
  FUN_100024a0(param_2,0x7e0201400500,uVar4 & 0xffffffff,uVar1,0,0);
  FUN_100024a0(param_2,0xc20200130700,uVar2,uVar1,0,1);
  uVar3 = FUN_100192f0(param_1,param_2,uVar1);
  FUN_10016ac8(param_1,uVar1);
  uVar5 = FUN_10016b38(param_1,extraout_x1_00,0xffffffff,1);
  local_50 = uVar5;
  FUN_100024a0(param_2,0xc60200130700,uVar3,*(uint *)(param_1 + 4) | 0x80000000,0x170,0x10);
  FUN_100024a0(param_2,0x890200000210,uVar5 & 0xffffffff,uVar4 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x28c10200030010,uVar4 & 0xffffffff,0xffffffff,0,0x17);
  FUN_100024a0(param_2,0x20810200012010,uVar5 & 0xffffffff,0xffffffff,0,0x7fffff);
  FUN_100024a0(param_2,0x28810200012010,uVar4 & 0xffffffff,0xffffffff,0,0x7f);
  FUN_100024a0(param_2,0x8810200012010,uVar5 & 0xffffffff,0xffffffff,0,0x3f800000);
  FUN_100024a0(param_2,0xc60200130700,uVar3,uVar3,0,0xda);
  FUN_100024a0(param_2,0x6e0201400700,uVar3,uVar5 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar3,uVar3,0,0xe1);
  FUN_100024a0(param_2,0x2a0201300700,uVar3,uVar4 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x540200100700,uVar3,uVar2,0,0);
  FUN_100024a0(param_2,0x550200100700,uVar2,*(uint *)(param_1 + 4) | 0x80000000,0x140,0);
  FUN_100024a0(param_2,0x560200100700,uVar2,uVar3,0,0);
  FUN_10016c48(param_1,param_2,&local_50);
  FUN_10016c48(param_1,param_2,&local_48);
  FUN_10016ac8(param_1,uVar2);
  return uVar2;
}

