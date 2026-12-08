/*
 * FUN_1000ce00 at 1000ce00
 * undefined FUN_1000ce00(void)
 * Address ranges: 1000ce00-1000ce4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1000ce00(int param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_1000b658(param_1);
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

