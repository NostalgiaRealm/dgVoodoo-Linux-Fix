/*
 * FUN_18005d1c0 at 18005d1c0
 * undefined __cdecl FUN_18005d1c0(longlong param_1, longlong param_2, uint param_3, int param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined8 * param_8, uint param_9, undefined8 * param_10, uint param_11)
 * Address ranges: 18005d1c0-18005d51f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005d1c0(longlong param_1,longlong param_2,uint param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,undefined4 param_7,undefined8 *param_8,uint param_9,
                  undefined8 *param_10,uint param_11)

{
  undefined8 *puVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *local_e0;
  int local_d8 [7];
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  int local_88 [2];
  undefined8 local_80;
  ulonglong uStack_78;
  int local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  
  uVar4 = *(uint *)(param_2 + 0x10);
  lVar8 = param_1 + 0x6d0;
  puVar1 = (undefined8 *)(param_2 + 0xdb8);
  lVar7 = 0;
  local_d8[6] = param_5;
  uStack_bc = param_6;
  local_b8 = param_7;
  do {
    if (puVar1[lVar7] != 0) {
      FUN_18005f5e0((longlong *)(param_1 + (ulonglong)uVar4 * 0x1b00 + 0x21f8),puVar1[lVar7]);
      puVar1[lVar7] = 0;
    }
    lVar7 = lVar7 + 1;
  } while (lVar7 != 2);
  uVar4 = *(uint *)(param_2 + 0xdc8);
  if (uVar4 != 0xffffffff) {
    lVar7 = *(longlong *)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x2270);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
    FUN_1800485a8(lVar7,uVar4,2);
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
    *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
  }
  if (((param_3 != 0) && (param_4 != 0)) && (param_8 != (undefined8 *)0x0)) {
    local_80 = 0;
    uStack_64 = 1;
    local_6c = 0x1b00010001;
    lVar7 = param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00;
    local_5c = 0;
    local_88[0] = 3;
    uStack_78 = (ulonglong)param_3;
    local_70 = param_4;
    uVar4 = FUN_1800486e8(*(longlong *)(lVar7 + 0x2270),2);
    *(uint *)(param_2 + 0xdc8) = uVar4;
    if (uVar4 != 0xffffffff) {
      local_d8[3] = 0;
      local_d8[4] = 0;
      lVar2 = (ulonglong)*(uint *)(param_2 + 0x10) * 0x20;
      bVar3 = *(char *)(lVar2 + param_1 + 0x6e8) != '\0';
      local_d8[0] = 4;
      if (!bVar3) {
        local_d8[0] = 1;
      }
      local_d8[1] = 2;
      if (!bVar3) {
        local_d8[1] = 0;
      }
      local_d8[2] = (int)bVar3;
      plVar5 = FUN_18005b280(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x21f8,
                             (undefined8 *)local_d8,0,local_88);
      if (plVar5 == (longlong *)0x0) {
        plVar5 = *(longlong **)(lVar8 + lVar2);
        local_e0 = (longlong *)0x0;
        (**(code **)(*plVar5 + 0xd8))(plVar5,local_d8,0,local_88,0,0,&DAT_180063ba8,&local_e0);
        plVar5 = local_e0;
      }
      *puVar1 = plVar5;
      if (plVar5 != (longlong *)0x0) {
        local_b0 = 0x40000001c;
        local_a8 = 0x1688;
        local_a0 = 0xffffffff00000000;
        uStack_98 = 0;
        local_90 = 0;
        plVar5 = FUN_180049030(*(longlong *)(lVar7 + 0x2270),(longlong *)&local_e0,
                               *(uint *)(param_2 + 0xdc8),0);
        plVar6 = *(longlong **)(lVar8 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
        (**(code **)(*plVar6 + 0x90))(plVar6,*puVar1,&local_b0,*plVar5);
        local_d8[0] = 0;
        local_d8[1] = 0;
        local_d8[2] = 0;
        local_d8[4] = param_4;
        local_d8[3] = param_3;
        local_d8[5] = 1;
        uVar4 = FUN_18004c200(*(ulonglong *)(lVar7 + 0x1e48),(longlong *)*puVar1,0,
                              (longlong *)(lVar7 + 0x2010),local_d8,param_8,param_9,0);
        if ((uVar4 & 1) != 0) {
          *(int *)(param_2 + 0xc48) = local_d8[6];
          *(undefined4 *)(param_2 + 0xc4c) = uStack_bc;
          *(undefined4 *)(param_2 + 0xc50) = local_b8;
          if (param_10 == (undefined8 *)0x0) {
            return;
          }
          plVar5 = FUN_18005d650(param_1,(ulonglong)*(uint *)(param_2 + 0x10),local_88);
          *(longlong **)(param_2 + 0xdc0) = plVar5;
          if (plVar5 != (longlong *)0x0) {
            plVar5 = FUN_180049030(*(longlong *)(lVar7 + 0x2270),(longlong *)&local_e0,
                                   *(uint *)(param_2 + 0xdc8),1);
            plVar6 = *(longlong **)(lVar8 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x20);
            (**(code **)(*plVar6 + 0x90))(plVar6,*(undefined8 *)(param_2 + 0xdc0),&local_b0,*plVar5)
            ;
            uVar4 = FUN_18004c200(*(ulonglong *)(lVar7 + 0x1e48),*(longlong **)(param_2 + 0xdc0),0,
                                  (longlong *)(lVar7 + 0x2010),local_d8,param_10,param_11,0);
            if ((uVar4 & 1) != 0) {
              return;
            }
            (**(code **)(**(longlong **)(param_2 + 0xdc0) + 0x10))();
            *(undefined8 *)(param_2 + 0xdc0) = 0;
          }
        }
        (**(code **)(*(longlong *)*puVar1 + 0x10))();
        *puVar1 = 0;
      }
      uVar4 = *(uint *)(param_2 + 0xdc8);
      if (uVar4 != 0xffffffff) {
        lVar8 = *(longlong *)(lVar7 + 0x2270);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x28));
        FUN_1800485a8(lVar8,uVar4,2);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar8 + 0x28));
      }
      *(undefined4 *)(param_2 + 0xdc8) = 0xffffffff;
    }
  }
  return;
}

