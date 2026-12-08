/*
 * FUN_10054320 at 10054320
 * undefined FUN_10054320(void)
 * Address ranges: 10054320-10054373
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054320(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar1 = FUN_100531f8((undefined4 *)(param_1 + 4));
    }
    else {
      uVar1 = FUN_100443b0(*(undefined4 *)(param_1 + 4),param_2);
    }
  }
  return uVar1;
}

