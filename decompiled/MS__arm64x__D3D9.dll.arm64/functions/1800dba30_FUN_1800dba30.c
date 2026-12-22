/*
 * FUN_1800dba30 at 1800dba30
 * undefined FUN_1800dba30(void)
 * Address ranges: 1800dba30-1800dbb43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800dba30(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1800dd588(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_18022afe0,0,
                0xffffffff,0);
  FUN_1800ddc18(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_18022b180,0);
  FUN_1800ddee0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_18022b158);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_1800de6f8(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(undefined8 *)(lVar1 + 0x7d8),*(undefined8 *)(lVar1 + 0x7c8),
                *(undefined8 *)(lVar1 + 0x678),0);
  FUN_1800de4e0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  FUN_1800de5e0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10));
  FUN_1800de6a0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

