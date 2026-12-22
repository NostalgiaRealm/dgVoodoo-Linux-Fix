/*
 * FUN_1800993a4 at 1800993a4
 * undefined8 __fastcall FUN_1800993a4(longlong * param_1, longlong param_2, longlong param_3, longlong param_4, longlong param_5, uint param_6, uint param_7, char param_8)
 * Address ranges: 1800993a4-180099710
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800993a4(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,longlong param_5,
             uint param_6,uint param_7,char param_8)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong extraout_RAX;
  ulonglong extraout_RAX_00;
  uint uVar6;
  longlong lVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  ulonglong local_res8;
  longlong local_res10 [2];
  longlong local_res20;
  undefined4 extraout_var;
  
  uVar8 = 1;
  if (param_2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_1800dfb00(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),
                          (param_3 != 0) + 1);
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar3;
  if (param_4 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_1800dfb00(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1978),
                          param_6 * param_7);
  }
  uVar10 = param_6 * param_7;
  *(uint *)(param_1 + 6) = uVar3;
  if (param_5 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    uVar3 = FUN_1800dfb00(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1980),uVar10);
    uVar5 = CONCAT44(extraout_var,uVar3);
  }
  *(int *)((longlong)param_1 + 0x34) = (int)uVar5;
  if (((param_4 == 0) || ((int)param_1[6] != -1)) && ((param_5 == 0 || ((int)uVar5 != -1)))) {
    if (param_2 != 0) {
      FUN_1800e0100(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),
                    (longlong *)&local_res8,*(uint *)((longlong)param_1 + 0x2c),0);
      lVar7 = *(longlong *)((longlong)param_1 + 0x1c);
      if ((lVar7 == 0) || (param_8 == '\0')) {
        lVar7 = *(longlong *)((longlong)param_1 + 0x14);
      }
      plVar1 = *(longlong **)((ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x6d0 + *param_1);
      (**(code **)(*plVar1 + 0x90))(plVar1,lVar7,param_2,local_res8);
    }
    if (param_3 != 0) {
      FUN_1800e0100(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1970),
                    (longlong *)&local_res8,*(uint *)((longlong)param_1 + 0x2c),1);
      lVar7 = *(longlong *)((longlong)param_1 + 0x1c);
      if ((lVar7 == 0) || (param_8 == '\0')) {
        lVar7 = *(longlong *)((longlong)param_1 + 0x14);
      }
      plVar1 = *(longlong **)((ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x6d0 + *param_1);
      (**(code **)(*plVar1 + 0x90))(plVar1,lVar7,param_3,local_res8);
    }
    if ((((int)param_1[6] != -1) || (uVar5 = 0xffffffff, *(int *)((longlong)param_1 + 0x34) != -1))
       && ((param_4 != 0 || (uVar5 = 0xffffffff, param_5 != 0)))) {
      uVar2 = *(ulonglong *)((longlong)param_1 + 0x1c);
      uVar5 = 0xffffffff;
      local_res8 = uVar2;
      if (uVar2 == 0) {
        uVar5 = *(ulonglong *)((longlong)param_1 + 0x14);
        local_res8 = *(ulonglong *)((longlong)param_1 + 0x14);
      }
      for (uVar3 = 0; uVar3 < param_7; uVar3 = uVar3 + 1) {
        uVar10 = 0;
        if (param_6 != 0) {
          do {
            iVar9 = param_6 * uVar3 + uVar10;
            if (param_4 == 0) {
              if (uVar2 == 0) {
                *(undefined4 *)(param_5 + 0x14) = 1;
                uVar6 = uVar10;
                uVar4 = uVar3;
              }
              else {
                uVar6 = uVar3;
                uVar4 = 1;
              }
              *(uint *)(param_5 + 0xc) = uVar6;
              *(uint *)(param_5 + 0x10) = uVar4;
              FUN_1800e0100(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1980),
                            &local_res20,*(uint *)((longlong)param_1 + 0x34),iVar9);
              plVar1 = *(longlong **)(*param_1 + 0x6d0 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
              (**(code **)(*plVar1 + 0xa8))(plVar1,local_res8,param_5,local_res20);
            }
            else {
              if (uVar2 == 0) {
                *(undefined8 *)(param_4 + 0x10) = 1;
                uVar6 = uVar10;
                uVar4 = uVar3;
              }
              else {
                uVar6 = uVar3;
                uVar4 = 1;
              }
              *(uint *)(param_4 + 8) = uVar6;
              *(uint *)(param_4 + 0xc) = uVar4;
              FUN_1800e0100(*(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1978),
                            local_res10,*(uint *)(param_1 + 6),iVar9);
              plVar1 = *(longlong **)(*param_1 + 0x6d0 + (ulonglong)*(uint *)(param_1 + 1) * 0x20);
              (**(code **)(*plVar1 + 0xa0))(plVar1,local_res8,param_4,local_res10[0]);
            }
            uVar5 = (ulonglong)(param_6 * uVar3);
            uVar10 = uVar10 + 1;
          } while (uVar10 < param_6);
        }
      }
    }
  }
  else {
    uVar3 = *(uint *)(param_1 + 6);
    uVar8 = 0;
    if (uVar3 != 0xffffffff) {
      lVar7 = *(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1978);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
      FUN_1800df8a8(lVar7,uVar3,uVar10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
      uVar5 = extraout_RAX;
    }
    uVar3 = *(uint *)((longlong)param_1 + 0x34);
    if (uVar3 != 0xffffffff) {
      lVar7 = *(longlong *)(*(longlong *)((longlong)param_1 + 0xc) + 0x1980);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
      FUN_1800df8a8(lVar7,uVar3,uVar10);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
      uVar5 = extraout_RAX_00;
    }
    *(undefined4 *)((longlong)param_1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 6) = 0xffffffff;
    *(undefined4 *)((longlong)param_1 + 0x34) = 0xffffffff;
  }
  return CONCAT71((int7)(uVar5 >> 8),uVar8);
}

