/*
 * FUN_1002637b at 1002637b
 * int __fastcall FUN_1002637b(undefined4 * param_1)
 * Address ranges: 1002637b-1002644e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1002637b(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_1[0x2f] + -1;
  param_1[0x2f] = iVar2;
  if (iVar2 == 0) {
    for (uVar3 = 0; uVar3 < (uint)param_1[0x16]; uVar3 = uVar3 + 1) {
      (**(code **)(**(int **)(param_1[0x15] + uVar3 * 4) + 0x10))();
    }
    thunk_FUN_100ae36c((LPVOID)param_1[0x15]);
    piVar1 = param_1 + 0x2d;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    if (((uint)param_1[0xd] >> 3 & 1) == 0) {
      FUN_100256da(param_1,*piVar1,param_1[4] * 0x40 + 0xfffU & 0xfffff000);
    }
    FUN_10025ec3((int)(param_1 + 0x13));
    if (((param_1[0x1b] == 0) && (param_1[0x1c] == 0)) && ((int *)param_1[0x14] != (int *)0x0)) {
      (**(code **)(*(int *)param_1[0x14] + 0x10))();
    }
    if ((*piVar1 != -1) && (*piVar1 != 0)) {
      CloseHandle((HANDLE)*piVar1);
    }
    *piVar1 = -1;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = &PTR_LAB_100b31f4;
      thunk_FUN_100ae36c((LPVOID)param_1[0x15]);
      FUN_100ae36c(param_1);
    }
  }
  return iVar2;
}

