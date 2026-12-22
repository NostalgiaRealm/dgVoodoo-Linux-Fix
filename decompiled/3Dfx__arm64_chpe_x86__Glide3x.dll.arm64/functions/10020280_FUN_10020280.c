/*
 * FUN_10020280 at 10020280
 * undefined FUN_10020280(void)
 * Address ranges: 10020280-10020357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020280(int param_1,int param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (param_2 != 0) {
    uVar3 = (ulonglong)(uint)(*(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x20));
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x10020314);
      (*(code *)uVar2)();
    }
    iVar1 = 0;
    if (uVar3 != 0) {
      iVar1 = (int)(((ulonglong)
                     (uint)((*(int *)(param_1 + 0x2a0c) - *(int *)(&DAT_00002a04 + param_1)) *
                           (*(int *)(param_1 + 0x2a08) - *(int *)(&DAT_00002a00 + param_1))) *
                    (ulonglong)(uint)(*(int *)(param_2 + 0x2c) * *(int *)(param_2 + 0x28))) / uVar3)
      ;
    }
    *(int *)(param_1 + 0x2c1c) = iVar1 + *(int *)(param_1 + 0x2c1c);
    if (param_4 != '\0') {
      FUN_10028778(param_2);
    }
  }
  if (((param_3 != 0) && (param_5 != '\0')) && (*(char *)(param_3 + 0x48) != '\0')) {
    FUN_10028778(param_3);
  }
  return;
}

