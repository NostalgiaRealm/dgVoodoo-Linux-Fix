/*
 * FUN_1800612e8 at 1800612e8
 * undefined FUN_1800612e8(void)
 * Address ranges: 1800612e8-180061347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800612e8(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x228) == 0) {
    uVar1 = FUN_1800eff78(param_2,4,1);
    *(undefined4 *)(param_2 + 0x228) = uVar1;
    FUN_1800f1318(param_2,param_3,0x2036,uVar1,0xf,0x410103,*(undefined1 *)(param_2 + 0x20f),0);
  }
  return;
}

