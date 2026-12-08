/*
 * FUN_18005f170 at 18005f170
 * undefined FUN_18005f170(void)
 * Address ranges: 18005f170-18005f1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005f170(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x218) == 0) {
    uVar1 = FUN_1800f4500(param_2,4,1);
    *(undefined4 *)(param_2 + 0x218) = uVar1;
    if (*(byte *)(param_2 + 0x20a) != 0xf) {
      FUN_1800f60d8(*(undefined1 *)(param_2 + 0x20e),*(byte *)(param_2 + 0x20a) ^ 0xf);
      FUN_1800f5960(param_2,param_3,0x2036);
    }
  }
  return;
}

