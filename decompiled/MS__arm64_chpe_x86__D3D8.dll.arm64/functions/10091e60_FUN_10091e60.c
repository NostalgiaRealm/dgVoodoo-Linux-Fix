/*
 * FUN_10091e60 at 10091e60
 * undefined FUN_10091e60(void)
 * Address ranges: 10091e60-10091e87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10091e60(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xac) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x10091e80);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xac) + 0x10) / uVar1;
  }
  return uVar2;
}

