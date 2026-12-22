/*
 * FUN_1003c200 at 1003c200
 * undefined FUN_1003c200(void)
 * Address ranges: 1003c200-1003c2b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003c200(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x88760082;
  if (((*(char *)(param_1 + 0x5c) != '\0') && (uVar2 = 0x80070057, param_2 == 0)) &&
     ((param_3 == 0 || (iVar1 = (*(code *)PTR_FUN_100c9260)(param_3), iVar1 != 0)))) {
    FUN_1009ed30(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(int *)(param_1 + 0x4c) = param_3;
    uVar2 = 0;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

