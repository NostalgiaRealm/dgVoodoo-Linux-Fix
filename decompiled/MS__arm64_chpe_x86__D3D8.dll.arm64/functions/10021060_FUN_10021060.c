/*
 * FUN_10021060 at 10021060
 * undefined FUN_10021060(void)
 * Address ranges: 10021060-100210ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021060(int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  FUN_100ff690(*(int *)(param_1 + 0xabc),0,0x87b0);
  uVar2 = 0;
  do {
    puVar1 = (undefined8 *)(*(int *)(param_1 + 0xabc) + uVar2 * 0x40);
    puVar1[1] = 0;
    *puVar1 = 0x3f800000;
    puVar1[3] = 0;
    puVar1[2] = 0x3f80000000000000;
    puVar1[5] = 0x3f800000;
    puVar1[4] = 0;
    puVar1[7] = 0x3f80000000000000;
    puVar1[6] = 0;
    FUN_10022c90(param_1,uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10a);
  return;
}

