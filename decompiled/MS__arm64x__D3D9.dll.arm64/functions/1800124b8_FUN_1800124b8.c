/*
 * FUN_1800124b8 at 1800124b8
 * undefined FUN_1800124b8(void)
 * Address ranges: 1800124b8-18001250b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800124b8(longlong param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = param_2 * param_3;
  if (*(uint *)(param_1 + 0xdf0) < uVar1) {
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0xde8));
    *(undefined8 *)(param_1 + 0xde8) = 0;
    *(uint *)(param_1 + 0xdf0) = uVar1;
    uVar2 = thunk_FUN_180103390(uVar1);
    *(undefined8 *)(param_1 + 0xde8) = uVar2;
  }
  return *(longlong *)(param_1 + 0xde8) != 0;
}

