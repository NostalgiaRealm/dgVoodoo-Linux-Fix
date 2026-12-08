/*
 * FUN_100c44b0 at 100c44b0
 * undefined FUN_100c44b0(void)
 * Address ranges: 100c44b0-100c44d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100c44b0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x100c44d0);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x10) / uVar1;
  }
  return uVar2;
}

