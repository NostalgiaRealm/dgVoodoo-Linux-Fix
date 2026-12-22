/*
 * FUN_10021f50 at 10021f50
 * undefined FUN_10021f50(void)
 * Address ranges: 10021f50-100220c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_10021f50(int param_1,int param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong local_50;
  int local_48;
  
  piVar1 = (int *)(param_1 + 0x1d54);
  FUN_1007b900(param_2 + 0x38,&local_50,param_5 + 1,
               *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938));
  if (local_48 == 0) {
    lVar3 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
      FUN_10089700(local_48,param_3,param_4);
    }
    if (*(int *)(param_2 + 0x2c) != 0) {
      *(int *)(param_2 + 0x2c) = 0;
    }
    lVar3 = local_50;
    if (local_50 != 0) {
      return local_50;
    }
  }
  iVar2 = *(int *)(*piVar1 + 0x1344);
  if (*(ulonglong *)(iVar2 + 0x940) < *(ulonglong *)(iVar2 + 0x938)) {
    FUN_1007b1f0(*(undefined4 *)(*piVar1 + 0x1340));
    FUN_1007b900(param_2 + 0x38,&local_50,param_5 + 1,
                 *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
                 *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938));
    if (local_48 == 0) {
      lVar3 = 0;
    }
    else {
      if ((param_5 & 1) != 0) {
        FUN_10089700(local_48,param_3,param_4);
      }
      lVar3 = local_50;
      if (*(int *)(param_2 + 0x2c) != 0) {
        *(int *)(param_2 + 0x2c) = 0;
      }
    }
  }
  return lVar3;
}

