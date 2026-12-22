/*
 * FUN_1009f030 at 1009f030
 * undefined FUN_1009f030(void)
 * Address ranges: 1009f030-1009f057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009f030(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xac) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x1009f050);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xac) + 0x10) / uVar1;
  }
  return uVar2;
}

