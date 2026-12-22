/*
 * FUN_10089f58 at 10089f58
 * undefined FUN_10089f58(void)
 * Address ranges: 10089f58-10089fe3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089f58(undefined8 param_1,undefined4 param_2,int param_3)

{
  if ((*(uint *)(param_3 + 0x20) >> 3 & 1) != 0) {
    FUN_1010c210(*(undefined4 *)(param_3 + 0x18),param_2,3,2,0xa0,0);
  }
  if ((*(uint *)(param_3 + 0x20) >> 4 & 1) != 0) {
    FUN_1010c210(*(undefined4 *)(param_3 + 0x18),param_2,4,2,*(undefined4 *)(param_3 + 0xc4),
                 *(undefined1 *)(*(int *)(param_3 + 0x10) + 0x44e));
  }
  return;
}

