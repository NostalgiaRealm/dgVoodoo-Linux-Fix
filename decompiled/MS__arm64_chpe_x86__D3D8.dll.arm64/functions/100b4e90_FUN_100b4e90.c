/*
 * FUN_100b4e90 at 100b4e90
 * undefined FUN_100b4e90(void)
 * Address ranges: 100b4e90-100b4eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100b4e90(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x18);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar3 = SoftwareBreakpoint(0xf004,0x100b4eb0);
    (*(code *)uVar3)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xe4) + 0x10) / uVar1;
  }
  return uVar2;
}

