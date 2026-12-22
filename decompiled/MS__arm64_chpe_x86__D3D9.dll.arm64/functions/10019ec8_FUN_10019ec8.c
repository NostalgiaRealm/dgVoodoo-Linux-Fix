/*
 * FUN_10019ec8 at 10019ec8
 * undefined FUN_10019ec8(void)
 * Address ranges: 10019ec8-1001a0b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10019ec8(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),1,0);
  FUN_10016af8(param_1,uVar2);
  uVar3 = FUN_10016478(param_1,param_2,0xffff);
  FUN_100024a0(param_2,0x110201300100,0x80000004,uVar2,0xfffffffc,0);
  pbVar1 = (byte *)(param_3 + 0x10);
  if ((*pbVar1 & 1) != 0) {
    FUN_100024a0(param_2,0xd90200000000,0x80000004,0xffffffff,0xfffffffc,0);
  }
  if ((*pbVar1 >> 1 & 1) != 0) {
    FUN_100024a0(param_2,0xd90200000000,0x80000004,0xffffffff,0xfffffffc,0);
    FUN_100024a0(param_2,0xfed90200000000,0xffffffff,0xffffffff,0,0);
    FUN_100024a0(param_2,0x18d90200000000,0x80000004,0xffffffff,0xfffffffc,0);
    FUN_100024a0(param_2,0x110201300100,uVar2,0x80000004,0xfffffffc,0);
    FUN_100024a0(param_2,0xc60200130700,uVar2,uVar2,0,0xe0);
  }
  if ((*pbVar1 & 1) != 0) {
    FUN_100024a0(param_2,0xffd90200000000,0xffffffff,0xffffffff,0,0);
    FUN_100024a0(param_2,0x18d90200000000,0x80000004,0xffffffff,0xfffffffc,0);
    FUN_100024a0(param_2,0x110201300100,uVar3,0x80000004,0xfffffffc,0);
    FUN_100024a0(param_2,0x110201300100,uVar2,uVar3,0,0);
  }
  FUN_10016ac8(param_1,uVar2);
  return uVar2;
}

