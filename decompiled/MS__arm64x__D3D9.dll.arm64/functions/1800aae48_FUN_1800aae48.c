/*
 * FUN_1800aae48 at 1800aae48
 * undefined FUN_1800aae48(void)
 * Address ranges: 1800aae48-1800aaecf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800aae48(longlong param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x128))();
    *(undefined4 *)(param_1 + 0x6814) = 0;
    *(undefined4 *)(param_1 + 0x680c) = 0;
    *(undefined4 *)(param_1 + 0x6810) = 0;
  }
  FUN_180005f10(param_1,param_2);
  return;
}

