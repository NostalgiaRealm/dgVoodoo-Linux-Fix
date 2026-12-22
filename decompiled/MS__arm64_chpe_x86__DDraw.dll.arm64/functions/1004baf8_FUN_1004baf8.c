/*
 * FUN_1004baf8 at 1004baf8
 * undefined FUN_1004baf8(void)
 * Address ranges: 1004baf8-1004bbd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004baf8(int param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x80070057;
  if (((((param_2 & 0xffffffe1) == 0) && (param_2 = param_2 & 0x1e, param_2 < 0x11)) &&
      ((0x10114U >> (ulonglong)param_2 & 1) != 0 && param_3 != (undefined8 *)0x0)) &&
     (((uVar2 = 0x887600dc, param_2 != 2 && (uVar2 = 0x80004001, param_2 == 8)) &&
      ((uVar2 = 0x887601c2, *(char *)(param_1 + 8) == '\0' &&
       (uVar2 = 0x887600d7, (*(uint *)(param_1 + 0x154) >> 0x10 & 1) != 0)))))) {
    uVar2 = 0;
    *param_3 = *(undefined8 *)(param_1 + 400);
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

