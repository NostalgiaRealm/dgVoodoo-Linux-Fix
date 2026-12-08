/*
 * FUN_1801fd390 at 1801fd390
 * undefined FUN_1801fd390(void)
 * Address ranges: 1801fd390-1801fd49b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801fd390(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1801fed28(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180238630,0,
                0xffffffff,0);
  FUN_1801ff488(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_1802387d0,0);
  FUN_1801ff780(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_1802387a8);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_180200060(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(undefined8 *)(lVar1 + 0x7d8),*(undefined8 *)(lVar1 + 0x7c8),
                *(undefined8 *)(lVar1 + 0x678),0);
  FUN_1801ffdc0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  FUN_1801fff00(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10));
  FUN_1801fffe8(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

