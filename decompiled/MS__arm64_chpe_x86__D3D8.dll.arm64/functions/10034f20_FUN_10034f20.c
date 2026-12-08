/*
 * FUN_10034f20 at 10034f20
 * undefined FUN_10034f20(void)
 * Address ranges: 10034f20-10034f4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10034f20(uint param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_3 != 0) {
    iVar1 = param_1 + param_2;
    if (param_2 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x10034f3c);
      (*(code *)uVar2)();
    }
    param_1 = 0;
    if (param_2 != 0) {
      param_1 = (iVar1 - 1U & -param_2) / param_2;
    }
  }
  return param_1;
}

