/*
 * FUN_10020af8 at 10020af8
 * undefined FUN_10020af8(void)
 * Address ranges: 10020af8-10020bcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020af8(int param_1,int param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  
  if (param_2 != 0) {
    uVar3 = (ulonglong)(uint)(*(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x20));
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x10020b8c);
      (*(code *)uVar2)();
    }
    iVar1 = 0;
    if (uVar3 != 0) {
      iVar1 = (int)(((ulonglong)
                     (uint)((*(int *)(param_1 + 0x2b48) - *(int *)(&DAT_00002b40 + param_1)) *
                           (*(int *)(param_1 + 0x2b44) - *(int *)(&DAT_00002b3c + param_1))) *
                    (ulonglong)(uint)(*(int *)(param_2 + 0x2c) * *(int *)(param_2 + 0x28))) / uVar3)
      ;
    }
    *(int *)(param_1 + 0x2d64) = iVar1 + *(int *)(param_1 + 0x2d64);
    if (param_4 != '\0') {
      FUN_100294f8(param_2);
    }
  }
  if (((param_3 != 0) && (param_5 != '\0')) && (*(char *)(param_3 + 0x48) != '\0')) {
    FUN_100294f8(param_3);
  }
  return;
}

