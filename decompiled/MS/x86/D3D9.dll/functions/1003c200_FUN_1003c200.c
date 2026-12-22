/*
 * FUN_1003c200 at 1003c200
 * undefined4 * __fastcall FUN_1003c200(undefined4 * param_1)
 * Address ranges: 1003c200-1003c2d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __fastcall FUN_1003c200(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  
  *param_1 = &PTR_FUN_100da1e0;
  if (param_1[4] != 0) {
    iVar1 = param_1[3];
    iVar4 = param_1[6] * 0x20;
    piVar2 = *(int **)(iVar4 + 0x14 + iVar1);
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x20))(piVar2);
      uVar3 = (uint)((ulonglong)uVar6 >> 0x20);
      uVar5 = *(uint *)(iVar4 + 0x1c + iVar1);
      if ((uVar3 <= uVar5) && ((uVar3 < uVar5 || ((uint)uVar6 < *(uint *)(iVar4 + 0x18 + iVar1)))))
      {
        iVar1 = param_1[3];
        piVar2 = *(int **)(iVar4 + 0x14 + iVar1);
        (**(code **)(*piVar2 + 0x24))
                  (piVar2,*(undefined4 *)(iVar4 + 0x18 + iVar1),
                   *(undefined4 *)(iVar4 + 0x1c + iVar1),param_1[0xb]);
        WaitForSingleObject((HANDLE)param_1[0xb],0xffffffff);
      }
    }
    uVar5 = 0;
    if (param_1[4] != 0) {
      do {
        piVar2 = *(int **)(param_1[3] + 0xc + uVar5 * 0x20);
        (**(code **)(*piVar2 + 8))(piVar2);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_1[4]);
    }
    thunk_FUN_100d0aac((LPVOID)param_1[3]);
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    CloseHandle((HANDLE)param_1[0xb]);
    param_1[0xb] = 0;
  }
  thunk_FUN_100d0aac((LPVOID)param_1[3]);
  FUN_100d0aac(param_1);
  return param_1;
}

