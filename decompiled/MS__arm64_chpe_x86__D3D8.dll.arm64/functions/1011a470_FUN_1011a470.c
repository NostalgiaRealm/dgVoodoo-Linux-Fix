/*
 * FUN_1011a470 at 1011a470
 * undefined FUN_1011a470(void)
 * Address ranges: 1011a470-1011a507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011a470(int param_1,ulonglong param_2)

{
  if (*(int *)(param_1 + 0x330) != 0) {
    *(int *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    (*(code *)PTR_FUN_10154048)(*(undefined4 *)(param_1 + 0x338));
    (*(code *)PTR_FUN_10154048)(*(undefined4 *)(param_1 + 0x33c));
    *(undefined8 *)(param_1 + 0x338) = 0;
    if ((param_2 & 1) != 0) {
      FUN_1011ec30(param_1 + 0x54c,param_1 + 0x340,0x20c);
      *(undefined1 *)(param_1 + 0x759) = 1;
      return 1;
    }
  }
  return 0;
}

