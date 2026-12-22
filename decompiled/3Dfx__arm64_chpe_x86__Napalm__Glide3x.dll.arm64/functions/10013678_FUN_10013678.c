/*
 * FUN_10013678 at 10013678
 * undefined FUN_10013678(void)
 * Address ranges: 10013678-100136e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013678(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_3 = 0;
  *param_4 = 0;
  if (param_2 < 3) {
    *param_3 = *(undefined4 *)(param_1 + 0x98);
    puVar1 = (undefined4 *)(param_1 + 0x9c);
  }
  else if (param_2 == 6) {
    *param_3 = *(undefined4 *)(param_1 + 0x1b9);
    puVar1 = (undefined4 *)(param_1 + 0x1bd);
  }
  else {
    if (param_2 != 7) {
      return;
    }
    *param_3 = *(undefined4 *)(param_1 + 0x1cd);
    puVar1 = (undefined4 *)(param_1 + 0x1d1);
  }
  *param_4 = *puVar1;
  return;
}

