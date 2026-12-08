/*
 * FUN_10030028 at 10030028
 * undefined FUN_10030028(void)
 * Address ranges: 10030028-100300e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030028(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    FUN_10057c80(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1680,
                 *(undefined4 *)(param_1 + 0x4fc + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  uVar2 = 0;
  do {
    uVar1 = FUN_10057c80(*(int *)(*(int *)(param_1 + 0x138) + 0x3188) + 0x1680,
                         *(undefined4 *)(param_1 + 0x4a0 + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x17);
  uVar1 = FUN_1005d948(uVar1,3,param_1 + 0x4fc);
  FUN_1005d948(uVar1,0x17,param_1 + 0x4a0);
  return;
}

