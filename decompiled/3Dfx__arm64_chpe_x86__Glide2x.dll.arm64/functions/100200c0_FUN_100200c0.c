/*
 * FUN_100200c0 at 100200c0
 * undefined FUN_100200c0(void)
 * Address ranges: 100200c0-1002016f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100200c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_10020010(param_1,param_2,param_3,param_4,param_5);
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
    if (*(ulonglong *)(iVar1 + 0x940) < *(ulonglong *)(iVar1 + 0x938)) {
      FUN_100566f8(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1340));
      FUN_10020010(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

