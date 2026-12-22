/*
 * FUN_1801fcf40 at 1801fcf40
 * undefined FUN_1801fcf40(void)
 * Address ranges: 1801fcf40-1801fcfc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fcf40(longlong param_1,longlong *param_2)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if ((int)param_2[1] != 0) {
    do {
      FUN_1801fe4f0(*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(*param_2 + uVar2 * 8));
      FUN_18021c0c0(**(undefined8 **)(*param_2 + uVar2 * 8));
      FUN_18021c0c0(*(undefined8 *)(*param_2 + uVar2 * 8));
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_2 + 1));
  }
  if (param_2 != (longlong *)0x0) {
    FUN_18021c0c0(*param_2);
    FUN_18021c0c0(param_2,0x10);
  }
  return;
}

