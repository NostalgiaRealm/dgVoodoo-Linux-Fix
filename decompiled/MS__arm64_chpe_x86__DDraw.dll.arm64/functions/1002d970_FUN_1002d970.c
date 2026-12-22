/*
 * FUN_1002d970 at 1002d970
 * undefined FUN_1002d970(void)
 * Address ranges: 1002d970-1002d997
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1002d970(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x1002d990);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x10) / uVar1;
  }
  return uVar2;
}

