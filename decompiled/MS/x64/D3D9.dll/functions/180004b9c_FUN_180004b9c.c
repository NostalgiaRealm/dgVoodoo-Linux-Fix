/*
 * FUN_180004b9c at 180004b9c
 * int __fastcall FUN_180004b9c(longlong * param_1, uint param_2, longlong param_3)
 * Address ranges: 180004b9c-180004d6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180004b9c(longlong *param_1,uint param_2,longlong param_3)

{
  int iVar1;
  LPVOID lpParameter;
  HANDLE hHandle;
  int iVar2;
  undefined8 *puVar3;
  HANDLE pvVar4;
  uint uVar5;
  ulonglong uVar6;
  
  FUN_1800f9cf0((LPVOID)param_1[0x1c6]);
  uVar5 = 0;
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  if (param_2 != 0) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)((longlong)param_1 + 0xe3c);
      if (iVar2 == iVar1) {
        uVar6 = 0x10;
        if (iVar1 != 0) {
          uVar6 = (ulonglong)(uint)(iVar1 * 2);
        }
        puVar3 = (undefined8 *)thunk_FUN_1800f9ccc(uVar6 * 8);
        if (puVar3 == (undefined8 *)0x0) {
          return -0x7fffbffb;
        }
        FUN_1800fa6b0(puVar3,(undefined8 *)param_1[0x1c6],
                      (ulonglong)*(uint *)((longlong)param_1 + 0xe3c) << 3);
        FUN_1800f9cf0((LPVOID)param_1[0x1c6]);
        param_1[0x1c6] = (longlong)puVar3;
        *(int *)((longlong)param_1 + 0xe3c) = (int)uVar6;
      }
      uVar5 = uVar5 + 1;
      *(undefined8 *)(param_1[0x1c6] + (ulonglong)*(uint *)(param_1 + 0x1c7) * 8) = 0;
      iVar2 = (int)param_1[0x1c7] + 1;
      *(int *)(param_1 + 0x1c7) = iVar2;
    } while (uVar5 < param_2);
  }
  iVar2 = FUN_1800050c8(param_1,param_2,param_3,param_1[0x1c6],0,1);
  lpParameter = DAT_18010fd20;
  if (-1 < iVar2) {
    param_1[0x1d4] = *(longlong *)(&DAT_1801106f0 + (ulonglong)*(uint *)(param_1 + 0x1d5) * 0x260);
    iVar2 = *(int *)((longlong)lpParameter + 0x370);
    *(int *)((longlong)lpParameter + 0x370) = iVar2 + 1;
    if (iVar2 == 0) {
      *(undefined1 *)((longlong)lpParameter + 0x7e8) = 0;
      DAT_180115360 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCWSTR)0x0);
      if (DAT_180115360 != (HANDLE)0x0) {
        InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)lpParameter + 0x388));
        pvVar4 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_1800f6aa8,lpParameter,0,
                              (LPDWORD)((longlong)lpParameter + 0x374));
        hHandle = DAT_180115360;
        *(HANDLE *)((longlong)lpParameter + 0x378) = pvVar4;
        WaitForSingleObject(hHandle,0xffffffff);
      }
    }
    (**(code **)(*param_1 + 0x18))
              (param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    iVar2 = 0;
  }
  return iVar2;
}

