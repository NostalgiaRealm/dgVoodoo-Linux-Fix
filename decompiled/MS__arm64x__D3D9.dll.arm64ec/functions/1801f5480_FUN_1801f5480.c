/*
 * FUN_1801f5480 at 1801f5480
 * undefined FUN_1801f5480(void)
 * Address ranges: 1801f5480-1801f558b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f5480(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1801f7470(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180231d40,0,
                0xffffffff,0);
  FUN_1801f7b90(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180231ee0,0);
  FUN_1801f7e80(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180231eb8);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_1801f8770(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(undefined8 *)(lVar1 + 0x7d8),*(undefined8 *)(lVar1 + 0x7c8),
                *(undefined8 *)(lVar1 + 0x678),0);
  FUN_1801f84d8(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  FUN_1801f8618(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10));
  FUN_1801f86f8(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

