/*
 * FUN_10030e10 at 10030e10
 * undefined FUN_10030e10(void)
 * Address ranges: 10030e10-10030e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030e10(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = FUN_10060b40(*(int *)(*(int *)(param_1 + 0x1e8) + 0x3688) + 0x1680,
                         *(undefined4 *)(param_1 + 0x1f8 + uVar2 * 4));
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  FUN_100667f8(uVar1,2,param_1 + 0x1f8);
  return;
}

