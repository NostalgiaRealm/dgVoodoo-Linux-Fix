/*
 * FUN_10011370 at 10011370
 * undefined FUN_10011370(void)
 * Address ranges: 10011370-100113db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011370(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_3 = 0;
  *param_4 = 0;
  if (param_2 < 3) {
    *param_3 = *(undefined4 *)(param_1 + 0x98);
    puVar1 = (undefined4 *)(param_1 + 0x9c);
  }
  else if (param_2 == 6) {
    *param_3 = *(undefined4 *)(param_1 + 0x156);
    puVar1 = (undefined4 *)(param_1 + 0x15a);
  }
  else {
    if (param_2 != 7) {
      return;
    }
    *param_3 = *(undefined4 *)(param_1 + 0x16a);
    puVar1 = (undefined4 *)(param_1 + 0x16e);
  }
  *param_4 = *puVar1;
  return;
}

