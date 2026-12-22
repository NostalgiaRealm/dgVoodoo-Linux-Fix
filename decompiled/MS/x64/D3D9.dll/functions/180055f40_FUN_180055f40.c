/*
 * FUN_180055f40 at 180055f40
 * ulonglong __fastcall FUN_180055f40(LPVOID param_1, longlong param_2, uint param_3)
 * Address ranges: 180055f40-180056141
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180055f40(LPVOID param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  BOOL BVar5;
  longlong *plVar6;
  HANDLE pvVar7;
  undefined8 *puVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar9;
  
  *(ulonglong *)((longlong)param_1 + 8) = param_2 + 0x900 + (ulonglong)param_3 * 0x1b00;
  uVar11 = -(ulonglong)(param_2 != 0) & param_2 + 0x6d0U;
  plVar6 = FUN_1800ea568(uVar11,param_3,0);
  *(longlong **)((longlong)param_1 + 0x18) = plVar6;
  uVar10 = 0;
  if (plVar6 != (longlong *)0x0) {
    plVar6 = FUN_1800ea568(uVar11,param_3,1);
    *(longlong **)((longlong)param_1 + 0x20) = plVar6;
    uVar10 = 0;
    if (plVar6 != (longlong *)0x0) {
      pvVar7 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
      *(HANDLE *)((longlong)param_1 + 0xb0) = pvVar7;
      uVar10 = 0;
      if (pvVar7 != (HANDLE)0x0) {
        pvVar7 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_18005628c,param_1,0,(LPDWORD)0x0);
        *(HANDLE *)((longlong)param_1 + 0xa8) = pvVar7;
        if (pvVar7 != (HANDLE)0x0) {
          InitializeCriticalSection((LPCRITICAL_SECTION)((longlong)param_1 + 0x80));
          lVar1 = *(longlong *)(*(longlong *)((longlong)param_1 + 8) + 0x1548);
          iVar4 = *(int *)(lVar1 + 0xbac);
          if (*(int *)(lVar1 + 0xba8) == iVar4) {
            uVar3 = 0x10;
            if (iVar4 != 0) {
              uVar3 = iVar4 * 2;
            }
            puVar8 = (undefined8 *)thunk_FUN_1800f9ccc((ulonglong)uVar3 * 8);
            lVar9 = 0;
            if (puVar8 == (undefined8 *)0x0) goto LAB_1800560a6;
            FUN_1800fa6b0(puVar8,*(undefined8 **)(lVar1 + 0xba0),
                          (ulonglong)*(uint *)(lVar1 + 0xbac) << 3);
            FUN_1800f9cf0(*(LPVOID *)(lVar1 + 0xba0));
            *(undefined8 **)(lVar1 + 0xba0) = puVar8;
            *(uint *)(lVar1 + 0xbac) = uVar3;
          }
          lVar9 = *(longlong *)(lVar1 + 0xba0);
          *(LPVOID *)(lVar9 + (ulonglong)*(uint *)(lVar1 + 0xba8) * 8) = param_1;
          *(int *)(lVar1 + 0xba8) = *(int *)(lVar1 + 0xba8) + 1;
LAB_1800560a6:
          if ((*(byte *)((ulonglong)param_3 * 0x20 + 0x6e4 + param_2) & 1) == 0) {
            *(undefined8 *)((longlong)param_1 + 0x10) = 0;
          }
          else {
            iVar4 = FUN_1800e14b4(*(longlong *)(*(longlong *)((longlong)param_1 + 8) + 0x1548),
                                  &DAT_1800fb870,(longlong *)((longlong)param_1 + 0x10));
            lVar9 = CONCAT44(extraout_var,iVar4);
          }
          return CONCAT71((int7)((ulonglong)lVar9 >> 8),1);
        }
        BVar5 = CloseHandle(*(HANDLE *)((longlong)param_1 + 0xb0));
        uVar10 = CONCAT44(extraout_var_00,BVar5);
      }
      pvVar2 = *(LPVOID *)((longlong)param_1 + 0x20);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_1800ea1fc((longlong)pvVar2);
        uVar10 = FUN_1800f9cf0(pvVar2);
      }
      *(undefined8 *)((longlong)param_1 + 0x20) = 0;
    }
    pvVar2 = *(LPVOID *)((longlong)param_1 + 0x18);
    if (pvVar2 != (LPVOID)0x0) {
      FUN_1800ea1fc((longlong)pvVar2);
      uVar10 = FUN_1800f9cf0(pvVar2);
    }
    *(undefined8 *)((longlong)param_1 + 0x18) = 0;
  }
  return uVar10 & 0xffffffffffffff00;
}

