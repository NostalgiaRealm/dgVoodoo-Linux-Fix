/*
 * FUN_1000f890 at 1000f890
 * undefined FUN_1000f890(void)
 * Address ranges: 1000f890-1000f93f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1000f890(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_1000f7e0(param_1,param_2,param_3,param_4,param_5);
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x3308) + 0x1344);
    if (*(ulonglong *)(iVar1 + 0x940) < *(ulonglong *)(iVar1 + 0x938)) {
      FUN_1005a388(*(undefined4 *)(*(int *)(param_1 + 0x3308) + 0x1340));
      FUN_1000f7e0(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}

