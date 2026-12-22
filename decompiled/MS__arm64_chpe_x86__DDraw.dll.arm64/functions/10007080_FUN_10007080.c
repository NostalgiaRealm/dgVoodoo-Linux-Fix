/*
 * FUN_10007080 at 10007080
 * undefined FUN_10007080(void)
 * Address ranges: 10007080-100070c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10007080(int param_1)

{
  byte bVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 8);
  if (*(int *)(param_1 + 0x18) != 0) {
    bVar1 = *(byte *)(param_1 + 0x1c);
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      uVar2 = SoftwareBreakpoint(0xf004,0x100070b4);
      (*(code *)uVar2)();
    }
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = (((uint)bVar1 + (uint)*(ushort *)(param_1 + 8)) - 1 & -(uint)bVar1) / uVar4;
    }
  }
  return uVar3;
}

