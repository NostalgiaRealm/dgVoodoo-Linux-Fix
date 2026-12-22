/*
 * FUN_100175a8 at 100175a8
 * undefined FUN_100175a8(void)
 * Address ranges: 100175a8-100176bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100175a8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10016af8(param_1,uVar2 & 0xffffffff);
  uVar1 = FUN_10016478(param_1,param_2,0xffff);
  FUN_100024a0(param_2,0x5b0201400700,uVar1,uVar2 & 0xffffffff,uVar2 >> 0x20,0);
  FUN_100024a0(param_2,0x5b0200100700,uVar1,uVar1,0,0);
  FUN_100024a0(param_2,0x5c0200100700,uVar1,uVar2 & 0xffffffff,uVar2 >> 0x20,0);
  FUN_100024a0(param_2,0x570200100700,uVar1,*(uint *)(param_1 + 4) | 0x80000000,0x110,0);
  FUN_10016ac8(param_1,uVar2 & 0xffffffff);
  return uVar1;
}

