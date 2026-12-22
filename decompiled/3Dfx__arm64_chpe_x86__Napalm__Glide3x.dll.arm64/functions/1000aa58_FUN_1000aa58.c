/*
 * FUN_1000aa58 at 1000aa58
 * undefined FUN_1000aa58(void)
 * Address ranges: 1000aa58-1000aaef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000aa58(int param_1,ulonglong param_2)

{
  if (*(int *)(param_1 + 0x330) != 0) {
    *(int *)(param_1 + 0x330) = 0;
    *(undefined4 *)(param_1 + 0x334) = 0;
    (*(code *)PTR_FUN_100b200c)(*(undefined4 *)(param_1 + 0x338));
    (*(code *)PTR_FUN_100b200c)(*(undefined4 *)(param_1 + 0x33c));
    *(undefined8 *)(param_1 + 0x338) = 0;
    if ((param_2 & 1) != 0) {
      FUN_1008d9a0(param_1 + 0x54c,param_1 + 0x340,0x20c);
      *(undefined1 *)(param_1 + 0x759) = 1;
      return 1;
    }
  }
  return 0;
}

