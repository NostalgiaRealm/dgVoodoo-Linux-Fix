/*
 * FUN_100371d8 at 100371d8
 * undefined FUN_100371d8(void)
 * Address ranges: 100371d8-1003724b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100371d8(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_100679d8(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 0x1680,
                         *(undefined4 *)(param_1 + uVar2 * 4 + 0x1f8));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  FUN_1006da78(uVar1,2,param_1 + 0x1f8);
  return;
}

