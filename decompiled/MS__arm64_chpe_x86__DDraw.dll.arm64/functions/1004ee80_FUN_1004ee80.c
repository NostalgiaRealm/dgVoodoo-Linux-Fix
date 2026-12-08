/*
 * FUN_1004ee80 at 1004ee80
 * undefined FUN_1004ee80(void)
 * Address ranges: 1004ee80-1004ef0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004ee80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100ba150)(DAT_100c2958);
  if (iVar1 == 0) {
    FUN_10001c10(0);
  }
  uVar2 = 0x887601c2;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = FUN_1004deb8(param_1,param_2);
    *(undefined1 *)(*(int *)(param_1 + 4) + 0xae) = 0;
  }
  (*(code *)PTR_FUN_100ba0f0)(DAT_100c2958);
  return uVar2;
}

