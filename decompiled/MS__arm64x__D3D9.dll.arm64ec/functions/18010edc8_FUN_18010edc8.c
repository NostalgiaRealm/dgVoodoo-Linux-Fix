/*
 * FUN_18010edc8 at 18010edc8
 * undefined FUN_18010edc8(void)
 * Address ranges: 18010edc8-18010ef87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_18010edc8(longlong param_1,undefined8 param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  
  if (param_4 == 0x530200100700) {
    uVar6 = *(undefined1 *)(param_3 + 10);
  }
  else {
    uVar6 = 2;
  }
  uVar3 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                        uVar6,*(undefined1 *)(param_3 + 0xd),0,0);
  FUN_18010ea88(param_1,uVar3 & 0xffffffff);
  if ((*(char *)(param_3 + 0x13) == -0x3d) &&
     (*(char *)(param_3 + 0x10) == '\0' || *(char *)(param_3 + 0x10) == '\x0f')) {
    uVar5 = *(undefined2 *)(param_3 + 0x11);
  }
  else {
    uVar5 = 0xffff;
  }
  uVar1 = FUN_18010e4d8(param_1,param_2,uVar5);
  FUN_18010ea88(param_1,uVar1);
  uVar2 = FUN_18010e4d8(param_1,param_2,0xffff);
  FUN_1801030c8(param_2,param_4,uVar1,uVar3 & 0xffffffff,(longlong)uVar3 >> 0x20,0);
  FUN_1801030c8(param_2,0x290200100100,uVar2,uVar1,0,0);
  FUN_1801030c8(param_2,0x540200100700,uVar2,*(uint *)(param_1 + 4) | 0x80000000,0x100,0);
  FUN_1801030c8(param_2,0xc20200130700,uVar2,*(uint *)(param_1 + 4) | 0x80000000,0x150,4);
  FUN_1801030c8(param_2,0x540200100700,uVar1,uVar2,0,0);
  FUN_1801030c8(param_2,0x550200100700,uVar2,*(uint *)(param_1 + 4) | 0x80000000,0x160,0);
  FUN_1801030c8(param_2,0x560200100700,uVar1,uVar2,0,0);
  uVar4 = FUN_18010ea58(param_1,uVar1);
  FUN_18010ea58(uVar4,uVar3 & 0xffffffff);
  return uVar1;
}

