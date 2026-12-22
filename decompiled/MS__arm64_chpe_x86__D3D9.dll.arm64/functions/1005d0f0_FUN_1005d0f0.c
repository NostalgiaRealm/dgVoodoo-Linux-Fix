/*
 * FUN_1005d0f0 at 1005d0f0
 * undefined FUN_1005d0f0(void)
 * Address ranges: 1005d0f0-1005d263
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1005d0f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int iVar1;
  longlong lVar2;
  longlong local_50;
  int local_48;
  
  FUN_1013b210(param_2 + 0x38,&local_50,param_5 + 1,
               *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344) + 0x938));
  if (local_48 == 0) {
    lVar2 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
      FUN_10156540(local_48,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      *(int *)(param_2 + 0x2c) = 0;
    }
    lVar2 = local_50;
    if (local_50 != 0) {
      return local_50;
    }
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344);
  if (*(ulonglong *)(iVar1 + 0x940) < *(ulonglong *)(iVar1 + 0x938)) {
    FUN_1013af88(*(undefined4 *)(*(int *)(param_1 + 0xf6b8) + 0x1340));
    FUN_1013b210(param_2 + 0x38,&local_50,param_5 + 1,
                 *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344) + 0x938));
    if (local_48 == 0) {
      lVar2 = 0;
    }
    else {
      if ((param_5 & 1) != 0) {
        FUN_10156540(local_48,param_3,param_4);
      }
      lVar2 = local_50;
      if (*(int *)(param_2 + 0x2c) != 0) {
        *(int *)(param_2 + 0x2c) = 0;
      }
    }
  }
  return lVar2;
}

