/*
 * FUN_1801f4be8 at 1801f4be8
 * undefined FUN_1801f4be8(void)
 * Address ranges: 1801f4be8-1801f4c43;1801f4c4c-1801f4c6f;1801f4c90-1801f4ca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801f4be8(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c) + param_3;
  if (*(uint *)(param_1 + 0x78) < iVar1 + 1U) {
    iVar1 = iVar1 * 2 + 2;
    lVar2 = FUN_180222c88(iVar1);
    if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180104c48(lVar2,*(undefined8 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x7c));
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(int *)(param_1 + 0x78) = iVar1;
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180104c48(*(longlong *)(param_1 + 0x70) + (ulonglong)*(uint *)(param_1 + 0x7c),param_2
                        ,param_3);
  }
  return 0xffffffff;
}

