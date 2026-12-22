/*
 * FUN_10003738 at 10003738
 * undefined FUN_10003738(void)
 * Address ranges: 10003738-100037ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10003738(undefined8 param_1,int param_2,int *param_3)

{
  undefined8 uVar1;
  
  if ((((*param_3 != *(int *)(&DAT_100cd2cc + param_2 * 0x46)) ||
       (param_3[1] != *(int *)((int)&DAT_100cd2cc + param_2 * 0x230 + 4))) ||
      (*(int *)((int)&DAT_100cd2dc + param_2 * 0x230 + 4) != param_3[5])) ||
     (uVar1 = 1,
     param_3[6] != (&DAT_100cd2e4)[param_2 * 0x8c] && (&DAT_100cd2e4)[param_2 * 0x8c] != 0x1c)) {
    uVar1 = 0;
  }
  return uVar1;
}

