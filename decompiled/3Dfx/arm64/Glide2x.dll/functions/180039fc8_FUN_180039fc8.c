/*
 * FUN_180039fc8 at 180039fc8
 * undefined __cdecl FUN_180039fc8(longlong * param_1, uint param_2)
 * Address ranges: 180039fc8-18003a03f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039fc8(longlong *param_1,uint param_2)

{
  if (*(int *)((longlong)param_1 + 0x298c) != 0) {
    (**(code **)(*param_1 + 0x2a0))();
    *(undefined1 *)(param_1 + 0x62e) = 1;
  }
  *(float *)(param_1 + 0x58e) = (float)(param_2 >> 0x18) / 255.0;
  *(float *)((longlong)param_1 + 0x2c74) = (float)(param_2 >> 0x10 & 0xff) / 255.0;
  *(float *)(param_1 + 0x58f) = (float)(param_2 >> 8 & 0xff) / 255.0;
  return;
}

