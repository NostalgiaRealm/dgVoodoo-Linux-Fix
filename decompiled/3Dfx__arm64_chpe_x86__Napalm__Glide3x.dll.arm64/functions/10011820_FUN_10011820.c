/*
 * FUN_10011820 at 10011820
 * undefined FUN_10011820(void)
 * Address ranges: 10011820-100118cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011820(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_10011770(param_1,param_2,param_3,param_4,param_5);
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3688) + 0x1344);
    if (*(ulonglong *)(iVar1 + 0x940) < *(ulonglong *)(iVar1 + 0x938)) {
      FUN_1005fa28(*(undefined4 *)(*(int *)(param_1 + 0x3688) + 0x1340));
      FUN_10011770(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

