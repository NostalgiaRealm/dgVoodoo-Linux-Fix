/*
 * FUN_100e1410 at 100e1410
 * undefined FUN_100e1410(void)
 * Address ranges: 100e1410-100e1463
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100e1410(int param_1,int param_2)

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

