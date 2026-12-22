/*
 * FUN_18006336c at 18006336c
 * undefined __fastcall FUN_18006336c(longlong param_1, int param_2)
 * Address ranges: 18006336c-1800633c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18006336c(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0xe9c) == 2) {
      *(undefined1 *)(param_1 + 0xf688) = 1;
      goto LAB_18006338a;
    }
  }
  else {
    if ((param_2 != 1) && (param_2 != 2)) goto LAB_18006338a;
    *(undefined1 *)(param_1 + 0xf688) = 1;
  }
  *(undefined1 *)(param_1 + 0xf68c) = 1;
LAB_18006338a:
  *(int *)(param_1 + 0xe9c) = param_2;
  *(ulonglong *)(param_1 + 0xfe0) = *(ulonglong *)(param_1 + 0xfe0) & 0xfffeffffffffffff;
  *(ulonglong *)(param_1 + 0xfe0) =
       *(ulonglong *)(param_1 + 0xfe0) | (ulonglong)(param_2 == 2) << 0x30;
  return;
}

