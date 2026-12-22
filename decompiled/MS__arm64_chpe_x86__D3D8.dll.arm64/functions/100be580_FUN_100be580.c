/*
 * FUN_100be580 at 100be580
 * undefined FUN_100be580(void)
 * Address ranges: 100be580-100be5d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100be580(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x100bc) != 0) {
    uVar2 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x100b8) + uVar2 * 0x28);
      if (param_2 == *(int *)*puVar1) {
        return puVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0x100bc));
  }
  return (undefined4 *)0x0;
}

