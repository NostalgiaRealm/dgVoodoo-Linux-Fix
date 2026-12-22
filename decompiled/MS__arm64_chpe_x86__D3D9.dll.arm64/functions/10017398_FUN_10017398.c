/*
 * FUN_10017398 at 10017398
 * undefined FUN_10017398(void)
 * Address ranges: 10017398-10017583
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10017398(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10016af8(param_1,uVar3 & 0xffffffff);
  uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_10016af8(param_1,uVar4 & 0xffffffff);
  uVar1 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_10016478(param_1,param_2,0xffff);
  FUN_100024a0(param_2,0x290200100100,uVar1,uVar3 & 0xffffffff,uVar3 >> 0x20,0);
  FUN_100024a0(param_2,0xc60200130700,uVar1,*(uint *)(param_1 + 4) | 0x80000000,0x170,0x19);
  FUN_100024a0(param_2,0x290200100100,uVar2,uVar1,0,0);
  FUN_100024a0(param_2,0xc60200130700,uVar1,uVar1,0,0xe2);
  FUN_100024a0(param_2,0xc60200130700,uVar2,uVar2,0,0x9b);
  FUN_100024a0(param_2,0x590200100700,uVar1,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
  FUN_100024a0(param_2,0x580200100700,uVar1,uVar2,0,0);
  FUN_10016ac8(param_1,uVar1);
  FUN_10016ac8(param_1,uVar4 & 0xffffffff);
  FUN_10016ac8(param_1,uVar3 & 0xffffffff);
  return uVar1;
}

