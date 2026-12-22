/*
 * FUN_180110440 at 180110440
 * undefined FUN_180110440(void)
 * Address ranges: 180110440-180110503
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180110440(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 3),*(undefined1 *)(param_3 + 8),
                        *(undefined1 *)(param_3 + 0xb),*(undefined1 *)(param_3 + 0xe),0,0);
  FUN_18010ea88(param_1,uVar2 & 0xffffffff);
  uVar1 = FUN_18010e618(param_1,param_2,*(undefined2 *)(param_3 + 1),*(undefined1 *)(param_3 + 7),
                        *(undefined1 *)(param_3 + 10),*(undefined1 *)(param_3 + 0xd),1,0);
  FUN_1801030c8(param_2,0xc20200130700,uVar1,uVar2 & 0xffffffff,(longlong)uVar2 >> 0x20,
                (&DAT_180222d2f)[*(byte *)(param_3 + 9)]);
  FUN_18010ea58(param_1,uVar2 & 0xffffffff);
  return uVar1;
}

