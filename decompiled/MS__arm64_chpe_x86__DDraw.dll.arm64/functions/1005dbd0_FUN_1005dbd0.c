/*
 * FUN_1005dbd0 at 1005dbd0
 * undefined FUN_1005dbd0(void)
 * Address ranges: 1005dbd0-1005dc3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005dbd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0x80070057;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = *(int *)(param_1 + 4);
    if ((*(uint *)(iVar1 + 0x1b8) & 0x210) == 0x200) {
      uVar2 = 0;
    }
    else if (*(int *)(*(int *)(iVar1 + 4) + 0xb0) == 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x1dc);
    }
    else {
      uVar2 = 0;
    }
    *param_2 = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}

