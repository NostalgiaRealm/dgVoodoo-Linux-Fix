/*
 * FUN_100187a0 at 100187a0
 * undefined FUN_100187a0(void)
 * Address ranges: 100187a0-10018897
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100187a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                       *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_10016af8(param_1,uVar2 & 0xffffffff);
  uVar1 = FUN_10016660(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                       *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),1,0);
  FUN_100024a0(param_2,0xc20200130700,uVar1,uVar2 & 0xffffffff,uVar2 >> 0x20,
               (&DAT_10185aef)[*(byte *)(param_3 + 9)]);
  FUN_10016ac8(param_1,uVar2 & 0xffffffff);
  return uVar1;
}

