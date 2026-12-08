/*
 * FUN_100150f8 at 100150f8
 * undefined FUN_100150f8(void)
 * Address ranges: 100150f8-100152c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100150f8(int param_1,undefined4 param_2,int param_3,longlong param_4)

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
  uVar4 = FUN_100148c0(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       uVar5,*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_10014d38(param_1,uVar4 & 0xffffffff);
  uVar2 = FUN_10014868(param_1,param_2,*(undefined2 *)(param_3 + 0x11),
                       *(undefined1 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 0x13));
  FUN_10014d38(param_1,uVar2);
  uVar3 = FUN_100146d8(param_1,param_2,0xffff);
  FUN_10002470(param_2,param_4,uVar2,uVar4 & 0xffffffff,uVar4 >> 0x20,0);
  FUN_10002470(param_2,0x290200100100,uVar3,uVar2,0,0);
  puVar1 = (uint *)(param_1 + 4);
  FUN_10002470(param_2,0x540200100700,uVar3,*puVar1 | 0x80000000,0x100,0);
  FUN_10002470(param_2,0xc20200130700,uVar3,*puVar1 | 0x80000000,0x150,4);
  FUN_10002470(param_2,0x540200100700,uVar2,uVar3,0,0);
  FUN_10002470(param_2,0x550200100700,uVar3,*puVar1 | 0x80000000,0x160,0);
  FUN_10002470(param_2,0x560200100700,uVar2,uVar3,0,0);
  FUN_10014d08(param_1,uVar2);
  FUN_10014d08(param_1,uVar4 & 0xffffffff);
  return uVar2;
}

