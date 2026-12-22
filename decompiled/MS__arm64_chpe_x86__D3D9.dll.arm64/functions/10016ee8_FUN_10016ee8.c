/*
 * FUN_10016ee8 at 10016ee8
 * undefined FUN_10016ee8(void)
 * Address ranges: 10016ee8-100170b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10016ee8(int param_1,undefined4 param_2,int param_3,longlong param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  
  if (param_4 == 0x530200100700) {
    uVar5 = *(undefined1 *)(param_3 + 10);
  }
  else {
    uVar5 = 2;
  }
  uVar4 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       uVar5,*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10016af8(param_1,uVar4 & 0xffffffff);
  uVar2 = FUN_10016608(param_1,param_2,*(undefined2 *)(param_3 + 0x11),
                       *(undefined1 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 0x13));
  FUN_10016af8(param_1,uVar2);
  uVar3 = FUN_10016478(param_1,param_2,0xffff);
  FUN_100024a0(param_2,param_4,uVar2,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
  FUN_100024a0(param_2,0x290200100100,uVar3,uVar2,0,0);
  puVar1 = (uint *)(param_1 + 4);
  FUN_100024a0(param_2,0x540200100700,uVar3,*puVar1 | 0x80000000,0x100,0);
  FUN_100024a0(param_2,0xc20200130700,uVar3,*puVar1 | 0x80000000,0x150,4);
  FUN_100024a0(param_2,0x540200100700,uVar2,uVar3,0,0);
  FUN_100024a0(param_2,0x550200100700,uVar3,*puVar1 | 0x80000000,0x160,0);
  FUN_100024a0(param_2,0x560200100700,uVar2,uVar3,0,0);
  FUN_10016ac8(param_1,uVar2);
  FUN_10016ac8(param_1,uVar4 & 0xffffffff);
  return uVar2;
}

