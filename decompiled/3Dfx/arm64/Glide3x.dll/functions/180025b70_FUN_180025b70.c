/*
 * FUN_180025b70 at 180025b70
 * undefined8 __cdecl FUN_180025b70(uint * param_1, ulonglong param_2, undefined4 param_3, int param_4, uint param_5, longlong * param_6, uint * param_7, uint * param_8)
 * Address ranges: 180025b70-180025df7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180025b70(uint *param_1,ulonglong param_2,undefined4 param_3,int param_4,uint param_5,
             longlong *param_6,uint *param_7,uint *param_8)

{
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  longlong local_e0;
  uint local_d8 [12];
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  uint local_90;
  int iStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  uint local_70 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  if (((param_5 & 1) == 0) || (param_1[4] == 5)) {
    bVar3 = false;
    local_90 = 0x2c;
    uVar9 = 0x2d;
  }
  else {
    bVar3 = true;
    local_90 = 0x35;
    uVar9 = 0x37;
  }
  param_1[0x42] = local_90;
  local_d8[10] = 3;
  uStack_a0 = param_2 & 0xffffffff;
  local_a8 = 0;
  uStack_94 = 0x10001;
  local_80 = 2;
  local_88 = 0;
  local_98 = param_3;
  iStack_8c = param_4;
  lVar5 = FUN_18004b390(*(longlong *)(param_1 + 0x30) + 0x6d0,(ulonglong)*param_1,local_d8 + 10);
  *param_6 = lVar5;
  if (lVar5 != 0) {
    uVar4 = FUN_18004bd18(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980),1);
    *param_8 = uVar4;
    if (uVar4 != 0xffffffff) {
      if (bVar3) {
LAB_180025cd0:
        param_1[0x42] = uVar9;
        local_d8[1] = 5;
        local_d8[2] = 0;
        local_d8[3] = 0;
        local_d8[4] = 0;
        local_d8[5] = 0;
        local_d8[0] = uVar9;
        FUN_18004c660(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980),&local_e0,*param_8,0);
        plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
        (**(code **)(*plVar6 + 0xa8))(plVar6,*param_6,local_d8,local_e0);
        return 1;
      }
      uVar4 = FUN_18004bd18(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),1);
      *param_7 = uVar4;
      if (uVar4 != 0xffffffff) {
        local_d8[0] = 0x2f;
        local_d8[1] = 4;
        local_d8[8] = 0;
        local_d8[9] = 0;
        local_d8[4] = 0;
        local_d8[5] = 0xffffffff;
        local_d8[6] = 1;
        local_d8[7] = 0;
        local_70[0] = 0x2f;
        local_70[1] = 6;
        local_d8[2] = 0x1249;
        local_70[2] = 0x1249;
        uStack_58 = 0;
        local_60 = 0;
        local_50 = 0;
        FUN_18004c660(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),&local_e0,uVar4,0);
        plVar6 = *(longlong **)(*(longlong *)(param_1 + 0x30) + (ulonglong)*param_1 * 0x20 + 0x6d0);
        puVar2 = local_70;
        if (param_4 == 1) {
          puVar2 = local_d8;
        }
        (**(code **)(*plVar6 + 0x90))(plVar6,*param_6,puVar2,local_e0);
        goto LAB_180025cd0;
      }
      uVar9 = *param_8;
      if (uVar9 != 0xffffffff) {
        lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
        uVar1 = uVar9 & 0xffff;
        uVar4 = uVar1 + 1;
        if (uVar1 < uVar4) {
          lVar8 = *(longlong *)(*(longlong *)(lVar5 + 0x50) + (ulonglong)(uVar9 >> 0x10) * 0x10 + 8)
          ;
          do {
            uVar7 = -1L << ((ulonglong)uVar1 & 0x3f);
            uVar9 = (uVar1 & 0xffffffc0) + 0x40;
            if (uVar4 < uVar9) {
              uVar7 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar4 & 0x3f) & uVar7;
            }
            *(ulonglong *)(lVar8 + (ulonglong)(uVar1 >> 6) * 8) =
                 *(ulonglong *)(lVar8 + (ulonglong)(uVar1 >> 6) * 8) & (uVar7 ^ 0xffffffffffffffff);
            uVar1 = uVar9;
          } while (uVar9 < uVar4);
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar5 + 0x28));
      }
    }
    (**(code **)(*(longlong *)*param_6 + 0x10))();
  }
  return 0;
}

