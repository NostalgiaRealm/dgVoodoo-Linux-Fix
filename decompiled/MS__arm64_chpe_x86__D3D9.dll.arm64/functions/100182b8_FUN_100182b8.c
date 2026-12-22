/*
 * FUN_100182b8 at 100182b8
 * undefined FUN_100182b8(void)
 * Address ranges: 100182b8-1001854b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100182b8(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10016af8(param_1,uVar4 & 0xffffffff);
  uVar5 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_10016af8(param_1,uVar5 & 0xffffffff);
  uVar1 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar2);
  FUN_100024a0(param_2,0x290200100100,uVar1,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
  FUN_100024a0(param_2,0x290200100100,uVar2,uVar5 & 0xffffffff,uVar5 >> 0x20,0);
  FUN_100024a0(param_2,0xc60200130700,uVar1,uVar1,0,0xd8);
  FUN_100024a0(param_2,0xc60200130700,uVar2,uVar2,0,0xe3);
  FUN_100024a0(param_2,0x590200100700,uVar1,uVar2,0,0);
  uVar3 = FUN_10016478(param_1,param_2,0xffff);
  FUN_100024a0(param_2,0x290200100100,uVar2,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
  FUN_100024a0(param_2,0x290200100100,uVar3,uVar5 & 0xffffffff,uVar5 >> 0x20,0);
  FUN_100024a0(param_2,0xc60200130700,uVar2,uVar2,0,0xe3);
  FUN_100024a0(param_2,0xc60200130700,uVar3,uVar3,0,0xd8);
  FUN_100024a0(param_2,0x590200100700,uVar2,uVar3,0,0);
  FUN_100024a0(param_2,0x5c0200100700,uVar1,uVar2,0,0);
  FUN_10016ac8(param_1,uVar2);
  FUN_10016ac8(param_1,uVar1);
  FUN_10016ac8(param_1,uVar5 & 0xffffffff);
  FUN_10016ac8(param_1,uVar4 & 0xffffffff);
  return uVar1;
}

