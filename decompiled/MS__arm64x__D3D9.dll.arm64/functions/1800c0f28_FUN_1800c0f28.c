/*
 * FUN_1800c0f28 at 1800c0f28
 * undefined FUN_1800c0f28(void)
 * Address ranges: 1800c0f28-1800c0fdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c0f28(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  do {
    iVar2 = func_0x00018021ccb0(param_2,&DAT_18022aba8 + uVar3 * 0x10,0x10);
    if (iVar2 == 0) {
      iVar2 = FUN_180001330(param_1 + 0x28);
      *param_3 = *(undefined8 *)(param_1 + 0x30);
      if (*(longlong **)(param_1 + 0x40) == (longlong *)0x0) {
        if (iVar2 != 1) {
          return 0;
        }
        FUN_180001330(*(longlong *)(param_1 + 0x38) + 0x6844);
      }
      else {
        (**(code **)(**(longlong **)(param_1 + 0x40) + 8))();
      }
      return 0;
    }
    uVar1 = (int)uVar3 + 1;
    uVar3 = (ulonglong)uVar1;
  } while (uVar1 < 3);
  return 0x80004002;
}

