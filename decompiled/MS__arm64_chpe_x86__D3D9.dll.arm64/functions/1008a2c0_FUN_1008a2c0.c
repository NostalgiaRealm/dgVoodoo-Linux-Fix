/*
 * FUN_1008a2c0 at 1008a2c0
 * undefined FUN_1008a2c0(void)
 * Address ranges: 1008a2c0-1008a323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a2c0(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xe7c) == 2) {
      *(undefined1 *)(param_1 + 0xf668) = 1;
      goto LAB_1008a2e0;
    }
  }
  else {
    if (1 < param_2 - 1U) goto LAB_1008a2e0;
    *(undefined1 *)(param_1 + 0xf668) = 1;
  }
  *(undefined1 *)(param_1 + 0xf66c) = 1;
LAB_1008a2e0:
  *(int *)(param_1 + 0xe7c) = param_2;
  *(ulonglong *)(param_1 + 0xfc0) =
       *(ulonglong *)(param_1 + 0xfc0) & 0xfffeffffffffffff | (ulonglong)(param_2 == 2) << 0x30;
  return;
}

