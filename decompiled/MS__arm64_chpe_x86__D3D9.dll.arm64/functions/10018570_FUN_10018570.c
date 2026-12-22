/*
 * FUN_10018570 at 10018570
 * undefined FUN_10018570(void)
 * Address ranges: 10018570-1001877b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10018570(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10016af8(param_1,uVar4 & 0xffffffff);
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar2);
  uVar3 = FUN_10016478(param_1,param_2,0xffff);
  FUN_10016af8(param_1,uVar3);
  FUN_100024a0(param_2,0x570200100700,uVar2,uVar2,0,0);
  FUN_100024a0(param_2,0x570200100700,uVar3,uVar3,0,0);
  FUN_100024a0(param_2,0xc20200130700,uVar2,uVar4 & 0xffffffff,uVar4 >> 0x20,6);
  FUN_100024a0(param_2,0xc20200130700,uVar3,uVar4 & 0xffffffff,uVar4 >> 0x20,1);
  FUN_100024a0(param_2,0x540200100700,uVar2,*(uint *)(param_1 + 4) | 0x80000000,0x130,0);
  FUN_100024a0(param_2,0x540200100700,uVar3,*(uint *)(param_1 + 4) | 0x80000000,0x120,0);
  FUN_100024a0(param_2,0x560200100700,uVar2,uVar3,0,0);
  FUN_10016ac8(param_1,uVar3);
  FUN_10016ac8(param_1,uVar2);
  FUN_10016ac8(param_1,uVar1);
  FUN_10016ac8(param_1,uVar4 & 0xffffffff);
  return uVar2;
}

