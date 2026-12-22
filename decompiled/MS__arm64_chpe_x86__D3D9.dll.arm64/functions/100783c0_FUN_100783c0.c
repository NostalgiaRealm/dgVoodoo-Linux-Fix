/*
 * FUN_100783c0 at 100783c0
 * undefined FUN_100783c0(void)
 * Address ranges: 100783c0-100783e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100783c0(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_10183b38;
    FUN_10156200(puVar1,0x40);
    return;
  }
  return;
}

