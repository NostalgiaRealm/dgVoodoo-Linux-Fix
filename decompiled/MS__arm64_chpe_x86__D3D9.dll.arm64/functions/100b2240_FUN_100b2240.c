/*
 * FUN_100b2240 at 100b2240
 * undefined FUN_100b2240(void)
 * Address ranges: 100b2240-100b2267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b2240(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xac) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x100b2260);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xac) + 0x10) / uVar1;
  }
  return uVar2;
}

