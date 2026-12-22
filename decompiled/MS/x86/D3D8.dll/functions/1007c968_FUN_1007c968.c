/*
 * FUN_1007c968 at 1007c968
 * undefined4 __stdcall FUN_1007c968(int param_1, uint param_2)
 * Address ranges: 1007c968-1007c9d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1007c968(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2;
  FUN_100038a1((void *)((int)&param_2 + 3),(byte)(*(uint *)(param_1 + -0x4dd4) >> 2) & 1);
  uVar2 = 0x8876086c;
  if ((((*(char *)(param_1 + -0x56c0) == '\0') && (uVar1 != 0)) &&
      (uVar1 <= *(uint *)(param_1 + -0x56cc))) &&
     (*(int *)(*(int *)(param_1 + -0x56d0) + -4 + uVar1 * 4) != 0)) {
    FUN_100060cb((void *)(param_1 + -0x58e0),uVar1 - 1);
    uVar2 = 0;
  }
  FUN_100038ea((char *)((int)&param_2 + 3));
  return uVar2;
}

