/*
 * FUN_1001a998 at 1001a998
 * undefined FUN_1001a998(void)
 * Address ranges: 1001a998-1001ab23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a998(undefined4 param_1,undefined4 param_2,int param_3,ulonglong param_4)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 extraout_x1;
  ulonglong extraout_x13;
  ulonglong local_40 [2];
  
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 0x10),*(undefined1 *)(param_3 + 8),
                       0,0,1,0);
  FUN_10016af8(param_1,uVar1);
  FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 0x12),0xe4,0,0,0,0);
  uVar2 = FUN_10016b38(param_1,extraout_x1,0xffffffff,1);
  local_40[0] = uVar2;
  FUN_100024a0(param_2,0xc20200130700,uVar1,extraout_x13 & 0xffffffff,extraout_x13 >> 0x20,
               (&DAT_10185aef)[*(byte *)(param_3 + 2)]);
  FUN_100024a0(param_2,0x500200100700,uVar2 & 0xffffffff,uVar1,0,0);
  FUN_100024a0(param_2,0x20810200012010,uVar2 & 0xffffffff,0xffffffff,0,
               1 << (ulonglong)(*(uint *)(param_3 + 0xc) & 3));
  FUN_10016c48(param_1,param_2,local_40);
  FUN_10016ac8(param_1,uVar1);
  FUN_1001bee0(param_1,param_2,0);
  FUN_100024a0(param_2,(param_4 & 0xff) << 0x28 ^ 0x10000000000 | 0x840100110000,0xffffffff,
               0xffffffff,0,0);
  return;
}

