/*
 * FUN_18016ca28 at 18016ca28
 * undefined FUN_18016ca28(void)
 * Address ranges: 18016ca28-18016ca7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18016ca28(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xe9c) == 2) {
      *(undefined1 *)(param_1 + 0xf688) = 1;
      goto LAB_18016ca48;
    }
  }
  else {
    if (1 < param_2 - 1U) goto LAB_18016ca48;
    *(undefined1 *)(param_1 + 0xf688) = 1;
  }
  *(undefined1 *)(param_1 + 0xf68c) = 1;
LAB_18016ca48:
  *(int *)(param_1 + 0xe9c) = param_2;
  *(ulonglong *)(param_1 + 0xfe0) =
       *(ulonglong *)(param_1 + 0xfe0) & 0xfffeffffffffffff | (ulonglong)(param_2 == 2) << 0x30;
  return;
}

