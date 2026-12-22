/*
 * FUN_18002edbc at 18002edbc
 * undefined8 __fastcall FUN_18002edbc(uint * param_1, ulonglong param_2, undefined4 param_3, int param_4, char param_5, longlong * param_6, uint * param_7, uint * param_8)
 * Address ranges: 18002edbc-18002f01e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18002edbc(uint *param_1,ulonglong param_2,undefined4 param_3,int param_4,char param_5,
                       longlong *param_6,uint *param_7,uint *param_8)

{
  longlong *plVar1;
  bool bVar2;
  longlong *plVar3;
  uint *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint uVar10;
  uint local_c8 [12];
  undefined8 local_98;
  ulonglong local_90;
  undefined4 local_88;
  undefined4 local_84;
  uint local_80;
  int local_7c;
  undefined8 local_78;
  undefined4 local_70;
  uint local_68 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if ((param_5 == '\0') || (param_1[4] == 5)) {
    local_80 = 0x2c;
    bVar2 = false;
    uVar10 = 0x2d;
  }
  else {
    bVar2 = true;
    local_80 = 0x35;
    uVar10 = 0x37;
  }
  param_1[0x42] = local_80;
  local_90 = param_2 & 0xffffffff;
  local_c8[10] = 3;
  local_98 = 0;
  local_84 = 0x10001;
  local_78 = 0;
  local_70 = 2;
  local_88 = param_3;
  local_7c = param_4;
  lVar6 = FUN_180044d30(*(longlong *)(param_1 + 0x30) + 0x6d0,(ulonglong)*param_1,local_c8 + 10);
  plVar3 = param_6;
  *param_6 = lVar6;
  uVar8 = 0;
  if (lVar6 != 0) {
    uVar5 = FUN_180045680(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980),1);
    puVar4 = param_8;
    *param_8 = uVar5;
    if (uVar5 != 0xffffffff) {
      if (bVar2) {
LAB_18002ef61:
        param_1[0x42] = uVar10;
        local_c8[1] = 5;
        local_c8[2] = 0;
        local_c8[3] = 0;
        local_c8[4] = 0;
        local_c8[5] = 0;
        local_c8[0] = uVar10;
        FUN_180045c80(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980),(longlong *)&param_6,
                      *puVar4,0);
        plVar1 = *(longlong **)((ulonglong)*param_1 * 0x20 + 0x6d0 + *(longlong *)(param_1 + 0x30));
        uVar7 = (**(code **)(*plVar1 + 0xa8))(plVar1,*plVar3,local_c8,param_6);
        return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
      }
      uVar5 = FUN_180045680(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),1);
      *param_7 = uVar5;
      if (uVar5 != 0xffffffff) {
        local_c8[2] = 0x1249;
        local_68[2] = 0x1249;
        local_c8[0] = 0x2f;
        local_48 = 0;
        local_68[0] = 0x2f;
        local_c8[1] = 4;
        local_c8[8] = 0;
        local_c8[9] = 0;
        local_c8[4] = 0;
        local_c8[5] = 0xffffffff;
        local_c8[6] = 1;
        local_c8[7] = 0;
        local_68[1] = 6;
        local_58 = 0;
        uStack_50 = 0;
        FUN_180045c80(*(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1970),(longlong *)&param_6,
                      uVar5,0);
        puVar9 = local_68;
        if (param_4 == 1) {
          puVar9 = local_c8;
        }
        plVar1 = *(longlong **)((ulonglong)*param_1 * 0x20 + 0x6d0 + *(longlong *)(param_1 + 0x30));
        (**(code **)(*plVar1 + 0x90))(plVar1,*plVar3,puVar9);
        goto LAB_18002ef61;
      }
      uVar10 = *puVar4;
      if (uVar10 != 0xffffffff) {
        lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x32) + 0x1980);
        EnterCriticalSection((LPCRITICAL_SECTION)(lVar6 + 0x28));
        FUN_180045428(lVar6,uVar10,1);
        LeaveCriticalSection((LPCRITICAL_SECTION)(lVar6 + 0x28));
      }
    }
    uVar8 = (**(code **)(*(longlong *)*plVar3 + 0x10))();
  }
  return uVar8 & 0xffffffffffffff00;
}

