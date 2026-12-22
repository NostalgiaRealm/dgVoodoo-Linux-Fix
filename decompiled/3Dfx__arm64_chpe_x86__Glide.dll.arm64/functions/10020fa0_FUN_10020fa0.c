/*
 * FUN_10020fa0 at 10020fa0
 * undefined FUN_10020fa0(void)
 * Address ranges: 10020fa0-10020feb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10020fa0(int param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_1001fd58(param_1);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x1c) + 0x78b);
    uVar2 = 4;
    if (uVar1 < 6) {
      uVar2 = uVar1;
    }
  }
  return uVar2;
}

