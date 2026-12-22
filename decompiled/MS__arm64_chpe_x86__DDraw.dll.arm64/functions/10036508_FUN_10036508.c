/*
 * FUN_10036508 at 10036508
 * undefined FUN_10036508(void)
 * Address ranges: 10036508-10036553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10036508(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0xbc) != 0) {
    uVar2 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xb8) + uVar2 * 0x28);
      if (param_2 == *(int *)*puVar1) {
        return puVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xbc));
  }
  return (undefined4 *)0x0;
}

