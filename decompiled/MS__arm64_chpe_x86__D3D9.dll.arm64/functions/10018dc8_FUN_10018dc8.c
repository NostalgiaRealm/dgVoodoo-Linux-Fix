/*
 * FUN_10018dc8 at 10018dc8
 * undefined FUN_10018dc8(void)
 * Address ranges: 10018dc8-10019267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10018dc8(int param_1,undefined4 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 extraout_x1;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 auVar10 [16];
  ulonglong local_50;
  ulonglong local_48;
  
  uVar3 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),1,0);
  FUN_10016af8(param_1,uVar3);
  uVar4 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar4);
  uVar5 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar5);
  uVar6 = FUN_10016478(param_1,param_2,0xffff);
  uVar9 = 1;
  uVar8 = 0xffffffff;
  auVar10 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  uVar7 = auVar10._0_8_;
  local_50 = uVar7;
  uVar8 = FUN_10016b38(param_1,auVar10._8_8_,uVar8 & 0xffffffff,uVar9 & 0xffffffff);
  local_48 = uVar8;
  FUN_100024a0(param_2,0x290200100100,uVar4,uVar3,0,0);
  FUN_100024a0(param_2,0x890200000210,uVar8 & 0xffffffff,*(uint *)(param_1 + 8) | 0x80000000,8,0);
  FUN_100024a0(param_2,0x2d0201300700,uVar7 & 0xffffffff,uVar3,0,0);
  puVar1 = (uint *)(param_1 + 4);
  FUN_100024a0(param_2,0xc60200130700,uVar4,*puVar1 | 0x80000000,0x170,0);
  FUN_100024a0(param_2,0x2a0201300700,uVar5,uVar7 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x5c0201300700,uVar4,uVar5,0,0);
  FUN_100024a0(param_2,0x570200100700,uVar5,uVar5,0,0);
  FUN_100024a0(param_2,0xc20201330700,uVar5,uVar3,0,6);
  FUN_100024a0(param_2,0x540200100700,uVar3,*puVar1 | 0x80000000,0x100,0);
  FUN_100024a0(param_2,0x2d0201300700,uVar7 & 0xffffffff,uVar3,0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar4,uVar4,0,0xe1);
  FUN_100024a0(param_2,0xf8810200012010,uVar7 & 0xffffffff,0xffffffff,0,0x400);
  FUN_100024a0(param_2,0x2a0201300700,uVar4,uVar7 & 0xffffffff,0,0);
  FUN_100024a0(param_2,0x470200100000,uVar7 & 0xffffffff,*puVar1 | 0x80000000,0x1d0,0);
  FUN_100024a0(param_2,0x5c0201300700,uVar3,uVar4,0,0);
  uVar2 = (uint)uVar8 & 0xff | (auVar10._0_4_ & 0xff | 0xffc00200) << 8;
  FUN_100024a0(param_2,0x110201300100,uVar6,uVar2,0,0);
  FUN_100024a0(param_2,0x110201300100,uVar4,uVar6,0,0);
  FUN_100024a0(param_2,0x590201300700,uVar3,*puVar1 | 0x80000000,0x1a0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar4,uVar4,0,0xc4);
  FUN_100024a0(param_2,0x2d0201300700,uVar7 & 0xffffffff,uVar3,0,0);
  FUN_100024a0(param_2,0x890200000210,uVar8 & 0xffffffff,*(uint *)(param_1 + 8) | 0x80000000,4,0);
  FUN_100024a0(param_2,0x590201300700,uVar4,uVar2,0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar4,uVar4,0,0xc6);
  FUN_100024a0(param_2,0x530200100700,uVar3,uVar4,0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar5,uVar5,0,0x44);
  FUN_100024a0(param_2,0x540200100700,uVar3,uVar5,0,0);
  FUN_100024a0(param_2,0x550200100700,uVar5,uVar4,0,0);
  FUN_100024a0(param_2,0x560200100700,uVar4,uVar5,0,0);
  FUN_10016c48(param_1,param_2,&local_50);
  FUN_10016c48(param_1,param_2,&local_48);
  FUN_10016ac8(param_1,uVar4);
  FUN_10016ac8(param_1,uVar5);
  FUN_10016ac8(param_1,uVar3);
  return uVar4;
}

