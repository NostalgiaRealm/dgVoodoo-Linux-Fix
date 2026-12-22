/*
 * FUN_1009f060 at 1009f060
 * undefined FUN_1009f060(void)
 * Address ranges: 1009f060-1009f087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009f060(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xac) + 0x1c);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x1009f080);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xac) + 0x14) / uVar1;
  }
  return uVar2;
}

