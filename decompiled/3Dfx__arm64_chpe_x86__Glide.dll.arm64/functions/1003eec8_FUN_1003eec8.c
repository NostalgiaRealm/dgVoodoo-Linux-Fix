/*
 * FUN_1003eec8 at 1003eec8
 * undefined FUN_1003eec8(void)
 * Address ranges: 1003eec8-1003ef83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003eec8(int param_1,byte param_2,byte param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_40 [8];
  int local_38;
  
  FUN_100588a0(*(int *)(param_1 + 0x54) + 0x38,auStack_40,param_2 + 1,0,0);
  iVar2 = local_38;
  if (local_38 != 0) {
    FUN_100588a0(*(int *)(param_1 + 0x58) + 0x38,auStack_40,param_3 + 1,0,0);
    if (local_38 != 0) {
      FUN_100487b8(param_1,iVar2,local_38,(uint)param_2,(uint)param_3);
      return 1;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x54) + 0x2c);
    if (*piVar1 != 0) {
      *piVar1 = 0;
    }
  }
  return 0;
}

