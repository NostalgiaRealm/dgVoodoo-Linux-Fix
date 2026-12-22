/*
 * FUN_10019aa0 at 10019aa0
 * undefined FUN_10019aa0(void)
 * Address ranges: 10019aa0-10019e6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10019aa0(int param_1,int *param_2,int param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  ulonglong local_48;
  
  uVar7 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),1,0);
  FUN_10016af8(param_1,uVar7);
  uVar8 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar8);
  uVar9 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar9);
  FUN_1001bee0(param_1,param_2,0);
  uVar11 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  local_48 = uVar11;
  FUN_100024a0(param_2,0x570200100700,uVar9,uVar9,0,0);
  puVar1 = (uint *)(param_1 + 4);
  FUN_100024a0(param_2,0x290200100100,uVar8,*puVar1 | 0x80000000,0x170,0);
  FUN_100024a0(param_2,0xc20201330700,uVar9,uVar7,0,1);
  FUN_100024a0(param_2,0x500200100700,uVar11 & 0xffffffff,uVar9,0,0);
  FUN_100024a0(param_2,0x290200100100,uVar9,uVar7,0,0);
  FUN_100024a0(param_2,0xf70200010010,uVar11 & 0xffffffff,0xffffffff,0,1);
  FUN_100024a0(param_2,0xc60200130700,uVar9,uVar9,0,0xff);
  FUN_100024a0(param_2,0x840100110000,0xffffffff,0xffffffff,0,0);
  piVar2 = param_2 + 1;
  iVar3 = *param_2;
  iVar4 = *piVar2;
  FUN_100024a0(param_2,0x110201300100,uVar8,uVar7,0,0);
  FUN_100024a0(param_2,0xf70200010010,uVar11 & 0xffffffff,0xffffffff,0,2);
  FUN_100024a0(param_2,0xc60200130700,uVar8,uVar8,0,0xe3);
  FUN_100024a0(param_2,0x840100110000,0xffffffff,0xffffffff,0,0);
  iVar5 = *param_2;
  iVar6 = *piVar2;
  FUN_100024a0(param_2,0x5f0200100700,uVar9,*puVar1 | 0x80000000,400,0);
  FUN_100024a0(param_2,0x5d0200100700,uVar9,*puVar1 | 0x80000000,0x180,0);
  FUN_100024a0(param_2,0xc60200130700,uVar7,uVar7,0,0x55);
  FUN_10016c48(param_1,param_2,&local_48);
  uVar10 = FUN_100192f0(param_1,param_2,uVar7);
  FUN_10016af8(param_1,uVar10);
  FUN_100024a0(param_2,0x590200100700,uVar10,uVar9,0,0);
  FUN_10016ac8(param_1,uVar9);
  FUN_10018a08(param_1,param_2,uVar10);
  FUN_10016ac8(param_1,uVar10);
  FUN_100024a0(param_2,0x110201300100,uVar8);
  FUN_100024a0(param_2,0xc60200130700,uVar8,uVar8,0,199);
  *(int *)(*param_2 + (iVar4 - iVar3) + -4) = (*piVar2 - *param_2) - (iVar4 - iVar3);
  *(int *)(*param_2 + (iVar6 - iVar5) + -4) = (*piVar2 - *param_2) - (iVar6 - iVar5);
  FUN_10016ac8(param_1,uVar8);
  FUN_10016ac8(param_1,uVar7);
  return uVar8;
}

