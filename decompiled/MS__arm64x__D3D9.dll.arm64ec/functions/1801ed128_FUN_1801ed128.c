/*
 * FUN_1801ed128 at 1801ed128
 * undefined FUN_1801ed128(void)
 * Address ranges: 1801ed128-1801ed183;1801ed18c-1801ed1af;1801ed1d0-1801ed1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801ed128(longlong param_1,undefined8 param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c) + param_3;
  if (*(uint *)(param_1 + 0x78) < iVar1 + 1U) {
    iVar1 = iVar1 * 2 + 2;
    lVar2 = FUN_18021c090(iVar1);
    if (lVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(lVar2,*(undefined8 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x7c));
    }
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(int *)(param_1 + 0x78) = iVar1;
  }
  if (*(longlong *)(param_1 + 0x70) != 0) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(*(longlong *)(param_1 + 0x70) + (ulonglong)*(uint *)(param_1 + 0x7c),param_2
                        ,param_3);
  }
  return 0xffffffff;
}

