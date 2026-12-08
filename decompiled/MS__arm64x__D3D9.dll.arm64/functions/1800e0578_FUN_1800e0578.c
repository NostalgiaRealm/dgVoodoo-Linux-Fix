/*
 * FUN_1800e0578 at 1800e0578
 * undefined FUN_1800e0578(void)
 * Address ranges: 1800e0578-1800e068b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800e0578(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  *(uint *)(param_2 + 0x28) =
       (uint)(*(longlong *)(param_2 + 0x20) == *(longlong *)(*(longlong *)(param_2 + 0x10) + 0xda8))
  ;
  FUN_1800e1b60(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180232c60,0,
                0xffffffff,0);
  FUN_1800e2208(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180232e00,0);
  FUN_1800e24e0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),&DAT_180232dd8);
  lVar1 = *(longlong *)(param_2 + 8);
  FUN_1800e2ce8(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),5,
                *(undefined8 *)(lVar1 + 0x7d8),*(undefined8 *)(lVar1 + 0x7c8),
                *(undefined8 *)(lVar1 + 0x678),0);
  FUN_1800e2ad0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),1,1,
                *(longlong *)(param_2 + 8) + 0x7e0);
  FUN_1800e2bd0(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10));
  FUN_1800e2c90(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x10),0,0);
  return 1;
}

