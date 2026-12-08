/*
 * FUN_10020530 at 10020530
 * undefined FUN_10020530(void)
 * Address ranges: 10020530-100205df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020530(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_10020480(param_1,param_2,param_3,param_4,param_5);
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
    if (*(ulonglong *)(iVar1 + 0x940) < *(ulonglong *)(iVar1 + 0x938)) {
      FUN_10056b68(*(undefined4 *)(*(int *)(param_1 + 0x3188) + 0x1340));
      FUN_10020480(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

