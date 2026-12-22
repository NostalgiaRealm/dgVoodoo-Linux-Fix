/*
 * FUN_1003bda0 at 1003bda0
 * undefined FUN_1003bda0(void)
 * Address ranges: 1003bda0-1003be27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003bda0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) != '\0') && (uVar2 = 0x80070057, param_2 != (undefined4 *)0x0)) {
    uVar2 = 0;
    *param_2 = *(undefined4 *)(param_1 + 0x4c);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

