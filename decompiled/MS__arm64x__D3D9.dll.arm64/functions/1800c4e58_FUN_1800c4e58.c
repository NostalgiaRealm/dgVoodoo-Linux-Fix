/*
 * FUN_1800c4e58 at 1800c4e58
 * undefined FUN_1800c4e58(void)
 * Address ranges: 1800c4e58-1800c4edf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c4e58(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = func_0x00018021ccb0(param_2,&DAT_18022ac80 + uVar3 * 0x10,0x10);
    if (iVar2 == 0) {
      FUN_180001330(param_1 + 8);
      *param_3 = *(undefined8 *)(param_1 + 0x10);
      FUN_1800c60d8(*(longlong *)(param_1 + -0x38) + 0x118);
      return 0;
    }
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 2);
  return 0x80004002;
}

