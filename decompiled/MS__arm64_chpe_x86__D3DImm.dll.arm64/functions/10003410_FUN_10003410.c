/*
 * FUN_10003410 at 10003410
 * undefined FUN_10003410(void)
 * Address ranges: 10003410-1000349f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10003410(int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  FUN_10089730(*(int *)(param_1 + 0x9cc),0,0x9b0);
  uVar2 = 0;
  do {
    puVar1 = (undefined8 *)(*(int *)(param_1 + 0x9cc) + uVar2 * 0x40);
    puVar1[1] = 0;
    *puVar1 = 0x3f800000;
    puVar1[3] = 0;
    puVar1[2] = 0x3f80000000000000;
    puVar1[5] = 0x3f800000;
    puVar1[4] = 0;
    puVar1[7] = 0x3f80000000000000;
    puVar1[6] = 0;
    FUN_10004ea0(param_1,uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0xe);
  return;
}

