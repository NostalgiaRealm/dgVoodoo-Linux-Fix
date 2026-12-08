/*
 * FUN_10008e0d at 10008e0d
 * undefined4 __fastcall FUN_10008e0d(int param_1)
 * Address ranges: 10008e0d-10008e82
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10008e0d(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1 + 0xdd0) >> 2) & 1);
  uVar2 = 0x8876086c;
  if (*(char *)(param_1 + 0xcc5) == '\0') {
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
      uVar2 = 0x88760868;
      if (cVar1 == '\0') goto LAB_10008e75;
    }
    if (*(int **)(param_1 + 0x28) != (int *)0x0) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
      uVar2 = 0x88760868;
      if (cVar1 == '\0') goto LAB_10008e75;
    }
    *(undefined1 *)(param_1 + 0xcc5) = 1;
    uVar2 = 0;
  }
LAB_10008e75:
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return uVar2;
}

