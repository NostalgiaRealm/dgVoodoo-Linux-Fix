/*
 * FUN_180061268 at 180061268
 * undefined FUN_180061268(void)
 * Address ranges: 180061268-1800612df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061268(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x218) == 0) {
    uVar1 = FUN_1800eff78(param_2,4,1);
    *(undefined4 *)(param_2 + 0x218) = uVar1;
    if (*(byte *)(param_2 + 0x20a) != 0xf) {
      FUN_1800f1a98(*(undefined1 *)(param_2 + 0x20e),*(byte *)(param_2 + 0x20a) ^ 0xf);
      FUN_1800f1318(param_2,param_3,0x2036);
    }
  }
  return;
}

