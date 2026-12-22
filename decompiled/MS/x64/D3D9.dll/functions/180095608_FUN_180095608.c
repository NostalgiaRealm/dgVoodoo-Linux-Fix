/*
 * FUN_180095608 at 180095608
 * undefined8 __fastcall FUN_180095608(longlong * param_1, int * param_2, longlong param_3, uint param_4)
 * Address ranges: 180095608-18009598a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180095608(longlong *param_1,int *param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  HMODULE pHVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  HANDLE pvVar7;
  undefined8 extraout_RAX;
  ulonglong uVar8;
  longlong *plVar9;
  int iVar10;
  
  param_1[1] = (longlong)param_2;
  param_1[2] = param_3;
  uVar8 = (ulonglong)param_4;
  lVar4 = FUN_1800dc868(DAT_1801101b0,&PTR_s_DGD3D12ROOT_18010e758,0);
  param_1[0x39ec] = lVar4;
  if (lVar4 != 0) {
    param_1[0xc] = lVar4;
    param_1[1] = (longlong)param_2;
    param_1[2] = param_3;
    FUN_1800a8bdc((longlong)param_1,param_4);
    FUN_1800de1fc(param_1[0x39ec],uVar8,(longlong)param_1);
    iVar10 = 0xb000;
    if ((*param_2 != 5) && (*param_2 == 6)) {
      iVar10 = 0xc000;
    }
    uVar5 = FUN_1800ef878(param_1[0x39ec],*(uint *)(param_1 + 0xd),iVar10);
    pHVar2 = DAT_1801101b0;
    if ((char)uVar5 != '\0') {
      param_1[0xe] = param_1[0x39ec] + (ulonglong)*(uint *)(param_1 + 0xd) * 0x28 + 0x18;
      plVar9 = (longlong *)(param_1[0x39ec] + 0x900 + (ulonglong)*(uint *)(param_1 + 0xd) * 0x1b00);
      param_1[0x39ed] = (longlong)plVar9;
      cVar3 = FUN_1800e4740(plVar9,pHVar2,1,0x18010de90,(longlong)(param_1 + 0x3a2d));
      if (cVar3 != '\0') {
        cVar3 = FUN_1800e4740(plVar9,DAT_1801101b0,0x28,0x18010de40,(longlong)(param_1 + 0x3a05));
        if (cVar3 != '\0') {
          plVar9 = param_1;
          lVar4 = FUN_1800936ec((longlong)param_1);
          param_1[0x39ef] = lVar4;
          if (lVar4 != 0) {
            *(undefined4 *)(param_1 + 0x39f7) = 0xffffffff;
            *(undefined4 *)(param_1 + 0x39fb) = 0;
            param_1[0x3a02] = 1;
            *(undefined4 *)((longlong)param_1 + 0x1cfdc) = 3;
            puVar6 = (undefined8 *)FUN_1800f9ccc(0x10);
            param_1[0x3a2e] = (longlong)puVar6;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = &PTR_s_POSITION_18010fad0;
              *(undefined4 *)(param_1[0x3a2e] + 8) = 2;
              uVar5 = FUN_1800937fc(param_1);
              if ((char)uVar5 != '\0') {
                puVar6 = FUN_1800e62ec(-(ulonglong)(param_1[0x39ec] != 0) & param_1[0x39ec] + 0x6d0U
                                       ,(int)param_1[0xd],param_1[0x39ed] + 0x1560,0xc0,0);
                param_1[0x3a04] = (longlong)puVar6;
                if (puVar6 != (undefined8 *)0x0) {
                  lVar4 = param_1[0x39ec];
                  puVar6 = FUN_1800e62ec(-(ulonglong)(lVar4 != 0) & lVar4 + 0x6d0U,(int)param_1[0xd]
                                         ,param_1[0x39ed] + 0x15f0,0x4000,
                                         -(ulonglong)(lVar4 != 0) & lVar4 + 0x6a8U);
                  param_1[0x3a03] = (longlong)puVar6;
                  if (puVar6 != (undefined8 *)0x0) {
                    FUN_1800a9414((longlong)param_1);
                    param_1[0x3a32] = param_1[0x39ec];
                    *(int *)(param_1 + 0x3a33) = (int)param_1[0xd];
                    *(undefined4 *)((longlong)param_1 + 0x1d1bc) = 0;
                    pvVar7 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,0,0,(LPCSTR)0x0);
                    lVar4 = param_1[0x39ec];
                    uVar1 = *(uint *)(param_1 + 0xd);
                    param_1[0x3a38] = (longlong)pvVar7;
                    uVar5 = FUN_1800ec714(FUN_1800ec8e4);
                    if ((char)uVar5 == '\0') {
                      *(undefined8 *)(lVar4 + 0x38 + (ulonglong)uVar1 * 0x28) = 0;
                    }
                    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x39ec] + 0x620));
                    return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
                  }
                  if ((undefined8 *)param_1[0x3a04] != (undefined8 *)0x0) {
                    FUN_1800423f0((undefined8 *)param_1[0x3a04],1);
                  }
                  param_1[0x3a04] = 0;
                }
              }
              FUN_1800f9cf0((LPVOID)param_1[0x39ee]);
              param_1[0x39ee] = 0;
            }
            plVar9 = (longlong *)param_1[0x39ef];
            (**(code **)(*plVar9 + 0x10))();
            param_1[0x39ef] = 0;
          }
        }
        FUN_1800e482c(plVar9,1,(longlong)(param_1 + 0x3a2d));
        FUN_1800e482c(plVar9,0x28,(longlong)(param_1 + 0x3a05));
      }
      FUN_1800efc3c(param_1[0x39ec],*(uint *)(param_1 + 0xd));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x39ec] + 0x620));
  }
  param_1[0xc] = 0;
  uVar8 = FUN_1800dc8c0((longlong *)param_1[0x39ec]);
  param_1[0x39ec] = 0;
  return uVar8 & 0xffffffffffffff00;
}

