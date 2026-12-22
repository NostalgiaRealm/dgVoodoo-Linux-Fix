/*
 * FUN_1800bf3c0 at 1800bf3c0
 * undefined FUN_1800bf3c0(void)
 * Address ranges: 1800bf3c0-1800bf45b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800bf3c0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  do {
    iVar3 = func_0x00018021ccb0(param_2,&DAT_18022ab18 + uVar4 * 0x10,0x10);
    if (iVar3 == 0) {
      iVar3 = FUN_180001330(param_1 + 8);
      *param_3 = *(undefined8 *)(param_1 + 0x10);
      if (iVar3 == 1) {
        lVar2 = 0x6844;
        if (*(longlong *)(param_1 + -0x38) != 0) {
          lVar2 = *(longlong *)(param_1 + -0x38) + 0xc;
        }
        FUN_180001330(lVar2);
      }
      return 0;
    }
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar1;
  } while (uVar1 < 2);
  return 0x80004002;
}

