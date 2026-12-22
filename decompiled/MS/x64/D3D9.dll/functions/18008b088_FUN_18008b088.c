/*
 * FUN_18008b088 at 18008b088
 * undefined8 __fastcall FUN_18008b088(longlong * param_1, int * param_2, longlong param_3, uint param_4)
 * Address ranges: 18008b088-18008b3f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18008b088(longlong *param_1,int *param_2,longlong param_3,uint param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  int *piVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 extraout_RAX;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined4 local_res8 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  
  param_1[1] = (longlong)param_2;
  param_1[2] = param_3;
  lVar6 = FUN_1800dc868(DAT_1801101b0,&PTR_s_DGD3D11ROOT_18010e708,0);
  param_1[0x39ec] = lVar6;
  uVar8 = 0;
  if (lVar6 != 0) {
    uVar8 = (ulonglong)param_4;
    param_1[0xc] = lVar6;
    param_1[1] = (longlong)param_2;
    param_1[2] = param_3;
    FUN_1800a8bdc((longlong)param_1,param_4);
    FUN_1800de1fc(param_1[0x39ec],uVar8,(longlong)param_1);
    piVar7 = FUN_1800d669c((undefined4 *)&local_60,param_2);
    uVar8 = FUN_1800db1b8((longlong *)param_1[0x39ec],(ulonglong)*(uint *)(param_1 + 0xd),*piVar7,
                          *(undefined8 *)(piVar7 + 2),piVar7[1],(char)piVar7[4]);
    if ((char)uVar8 != '\0') {
      uVar8 = (ulonglong)*(uint *)(param_1 + 0xd);
      lVar6 = param_1[0x39ec];
      param_1[0xe] = lVar6 + uVar8 * 0x28 + 0x18;
      param_1[0x39ed] = lVar6 + 0x6b0 + uVar8 * 0x18c0;
      cVar4 = FUN_1800d9598(lVar6,uVar8,DAT_1801101b0,0x28,0x18010ddb0,(LPCWSTR)(param_1 + 0x39ee));
      if (cVar4 != '\0') {
        puVar11 = (undefined8 *)(ulonglong)*(uint *)(param_1 + 0xd);
        plVar10 = (longlong *)param_1[0x39ec];
        cVar4 = FUN_1800d9708((longlong)plVar10,(ulonglong)puVar11,DAT_1801101b0,1,0x18010dda0,
                              0x18010dd90,(LPCWSTR)(param_1 + 0x3a16),(longlong)(param_1 + 0x3a17));
        if (cVar4 != '\0') {
          local_70 = 4;
          local_78 = 0xd0;
          plVar1 = param_1 + 0x3aa2;
          local_64 = 0xd0;
          puVar11 = &local_78;
          local_68 = 0;
          plVar10 = *(longlong **)param_1[0x39ed];
          iVar5 = (**(code **)(*plVar10 + 0x18))(plVar10,puVar11,0,plVar1);
          if (-1 < iVar5) {
            plVar10 = param_1 + 0x3aa1;
            local_60 = 0x4000;
            puVar11 = &local_60;
            local_58 = 1;
            local_50 = 0;
            local_4c = 0x40;
            iVar5 = (**(code **)(**(longlong **)param_1[0x39ed] + 0x18))
                              (*(longlong **)param_1[0x39ed],puVar11,0,plVar10);
            if (-1 < iVar5) {
              uVar9 = FUN_1800a9284(param_1);
              if ((char)uVar9 != '\0') {
                FUN_1800a9414((longlong)param_1);
                local_res8[0] = 0;
                (**(code **)(**(longlong **)param_1[0x39ed] + 0xe8))
                          (*(longlong **)param_1[0x39ed],0x1e,local_res8);
                uVar2 = *(uint *)(param_1 + 0xd);
                lVar6 = param_1[0x39ec];
                param_1[0x3aa5] = lVar6;
                *(uint *)(param_1 + 0x3aa6) = uVar2;
                param_1[0x3aa7] = lVar6 + 0x6b0 + (ulonglong)uVar2 * 0x18c0;
                param_1[0x3a1b] = lVar6;
                *(uint *)(param_1 + 0x3a1c) = uVar2;
                cVar4 = *(char *)(param_1[1] + 0x1f8);
                lVar3 = param_1[0x39ed];
                param_1[0x3a1f] = lVar3;
                *(undefined1 *)(param_1 + 0x3a20) = 0;
                if (((cVar4 == '\0') && (*(int *)(lVar3 + 0x20) == 0x1002)) &&
                   (((iVar5 = *(int *)(lVar3 + 0x24), iVar5 == 0x15dd ||
                     (((iVar5 == 0x15d8 || (iVar5 == 0x1636)) || (iVar5 == 0x67df)))) ||
                    (iVar5 == 0x1638)))) {
                  *(undefined1 *)(param_1 + 0x3a20) = 1;
                }
                uVar9 = FUN_1800ec714(FUN_1800ec8e4);
                if ((char)uVar9 == '\0') {
                  *(undefined8 *)(lVar6 + 0x38 + (ulonglong)uVar2 * 0x28) = 0;
                }
                LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x39ec] + 0x620));
                return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),1);
              }
              FUN_180089254((longlong)param_1);
              (**(code **)(*(longlong *)*plVar10 + 0x10))();
              *plVar10 = 0;
            }
            plVar10 = (longlong *)*plVar1;
            (**(code **)(*plVar10 + 0x10))();
            *plVar1 = 0;
          }
          FUN_1800d98a8(plVar10,puVar11,1,(longlong)(param_1 + 0x3a16),(longlong)(param_1 + 0x3a17))
          ;
        }
        FUN_1800d96c8(plVar10,puVar11,0x28,(longlong)(param_1 + 0x39ee));
      }
      FUN_1800db550(param_1[0x39ec],(ulonglong)*(uint *)(param_1 + 0xd));
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x39ec] + 0x620));
    param_1[0xc] = 0;
    uVar8 = FUN_1800dc8c0((longlong *)param_1[0x39ec]);
    param_1[0x39ec] = 0;
  }
  return uVar8 & 0xffffffffffffff00;
}

