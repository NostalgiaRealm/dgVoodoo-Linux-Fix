/*
 * FUN_10017f18 at 10017f18
 * undefined FUN_10017f18(void)
 * Address ranges: 10017f18-1001807f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10017f18(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),1,0);
  FUN_10016af8(param_1,uVar1);
  uVar2 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 5),*(undefined1 *)(param_3 + 9),
                       *(undefined1 *)(param_3 + 0xc),*(undefined1 *)(param_3 + 0xf),0,0);
  FUN_10016af8(param_1,uVar2 & 0xffffffff);
  FUN_100024a0(param_2,0x5c0200100700,uVar1,uVar2 & 0xffffffff,uVar2 >> 0x20,0);
  uVar3 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_100024a0(param_2,0x590200100700,uVar1,uVar3 & 0xffffffff,uVar3 >> 0x20,0);
  FUN_100024a0(param_2,0x580200100700,uVar1,uVar2 & 0xffffffff,uVar2 >> 0x20,0);
  FUN_10016ac8(param_1,uVar2 & 0xffffffff);
  FUN_10016ac8(param_1,uVar1);
  return uVar1;
}

