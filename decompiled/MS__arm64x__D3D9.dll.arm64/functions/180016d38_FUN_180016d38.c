/*
 * FUN_180016d38 at 180016d38
 * undefined FUN_180016d38(void)
 * Address ranges: 180016d38-180016d8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180016d38(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xdf0) < uVar1) {
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xde8));
    *(undefined8 *)(param_1 + 0xde8) = 0;
    *(uint *)(param_1 + 0xdf0) = uVar1;
    uVar2 = thunk_FUN_1800ffaf8(uVar1);
    *(undefined8 *)(param_1 + 0xde8) = uVar2;
  }
  return *(longlong *)(param_1 + 0xde8) != 0;
}

