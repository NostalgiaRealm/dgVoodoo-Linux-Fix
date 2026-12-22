/*
 * FUN_10034068 at 10034068
 * undefined FUN_10034068(void)
 * Address ranges: 10034068-100340db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10034068(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_10062228(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3308) + 0x1680,
                         *(undefined4 *)(param_1 + uVar2 * 4 + 0x1f8));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  FUN_100682d8(uVar1,2,param_1 + 0x1f8);
  return;
}

