/*
 * FUN_100d0f80 at 100d0f80
 * undefined FUN_100d0f80(void)
 * Address ranges: 100d0f80-100d152f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_100d0f80(int param_1,uint param_2,int param_3,undefined8 param_4,undefined8 param_5,int *param_6
            ,int *param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  code *pcVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int *piVar13;
  longlong lVar14;
  undefined8 uVar15;
  int *local_90;
  uint local_8c;
  int iStack_88;
  int *local_84;
  int *local_80;
  int *local_7c;
  int local_78;
  int local_74;
  int local_70;
  uint local_6c;
  int local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  int *local_50;
  int local_48;
  int local_44;
  
  piVar6 = (int *)(param_1 + -0x7c);
  local_8c = param_2;
  iStack_88 = param_3;
  local_80 = param_7;
  FUN_10154e60(*piVar6 + 0x11c0);
  iVar7 = param_1 + -0xc0;
  uVar15 = 2;
  if (*(char *)(param_1 + -0x83) == '\x01') {
    FUN_10154e60(*piVar6 + 0x11c0);
  }
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_7c = (int *)(*extraout_w11)(iVar7,1);
  if (local_7c == (int *)0x0) {
    return 2;
  }
  local_90 = (int *)(param_1 + -0xa4);
  if ((*local_90 - 0x24U & 0xfffffffa) == 0) {
    piVar13 = (int *)(param_1 + -0x28);
    if (*piVar13 == 0) {
      *(undefined1 *)(param_1 + -4) = 1;
      FUN_100cb560(param_1 + -0x3c,*(undefined4 *)(param_1 + -0xa0),*(undefined4 *)(param_1 + -0x9c)
                  );
LAB_100d10e0:
      FUN_100ce510(iVar7);
    }
  }
  else {
    piVar13 = (int *)(param_1 + -0x30);
    if (*piVar13 == 0) {
      FUN_100e3dd0(iVar7,&local_68);
      FUN_100cbf38(param_1 + -0x3c,*(undefined4 *)(param_1 + -0xac),*(undefined4 *)(param_1 + -0xa8)
                   ,*(undefined4 *)(param_1 + -0xa0),*(undefined4 *)(param_1 + -0x9c),1,local_68,
                   local_64,0);
      goto LAB_100d10e0;
    }
  }
  if (*piVar13 == 0) {
    return 2;
  }
  local_50 = (int *)(param_1 + -0x94);
  piVar13 = (int *)(param_1 + -0x28);
  iVar5 = local_8c + *local_50 * iStack_88;
  iVar11 = *local_90;
  local_84 = piVar13;
  local_78 = iVar5;
  if ((iVar11 - 0x24U & 0xfffffffa) != 0) {
    (*pcVar8)();
    (*extraout_w11_02)(iVar7,local_8c,iStack_88);
    local_7c = (int *)(param_1 + -0x80);
    uVar12 = FUN_1013f518(*(undefined4 *)(*local_7c + 0x176c0),*(undefined4 *)(param_1 + -0x30));
    if ((uVar12 & 1) == 0) {
      lVar14 = *(longlong *)(param_1 + 0x28);
      if (lVar14 == 0) {
        lVar14 = FUN_101330c0(*(undefined4 *)(*piVar6 + 0x1344));
      }
      cVar9 = FUN_10131db0(*(int *)(*piVar6 + 0x1344) + 4,0);
      if (cVar9 == '\0' || (cVar9 == '\0' || lVar14 == 0)) {
        FUN_1013f208(*(undefined4 *)(*local_7c + 0x176c0),*(undefined4 *)(param_1 + -0x30),0);
      }
      else {
        FUN_101331c0(*(undefined4 *)(*piVar6 + 0x1344),lVar14);
      }
    }
    iVar7 = local_78;
    piVar13 = local_84;
    local_90 = (int *)0x0;
    piVar6 = (int *)(*local_84 + local_78 * 0x20);
    local_78 = *piVar6;
    local_74 = piVar6[1] + *piVar6;
    uVar10 = (*pcVar8)();
    (*extraout_w11_03)(uVar10,0,&local_78,&local_90);
    *param_6 = *(int *)(*piVar13 + iVar7 * 0x20) + (int)local_90;
    *local_80 = *(int *)(*piVar13 + iVar7 * 0x20 + 8);
    return 0;
  }
  iVar2 = *piVar13;
  local_6c = 0;
  if (iVar2 != 0) {
    if ((iVar11 - 0x24U & 0xfffffffa) == 0) {
      piVar1 = (int *)(iVar2 + iVar5 * 0x20);
      local_90 = *(int **)(&DAT_10187d30 + iVar11 * 4);
      if (local_90 == (int *)&DAT_00000018) {
        local_90 = (int *)&DAT_00000020;
      }
      if (*piVar1 == 0) {
        uVar3 = *(uint *)(param_1 + -0xac) >> (ulonglong)(local_8c & 0x1f);
        uVar4 = *(uint *)(param_1 + -0xa8) >> (ulonglong)(local_8c & 0x1f);
        if (uVar3 == 0) {
          uVar3 = 1;
        }
        piVar1[1] = uVar3 * (int)local_90 >> 3;
        if (uVar4 == 0) {
          uVar4 = 1;
        }
        uVar10 = FUN_10156250(*(int *)(*piVar13 + iVar5 * 0x20 + 4) * uVar4);
        *(undefined4 *)(*piVar13 + iVar5 * 0x20) = uVar10;
      }
      local_6c = (uint)local_90 >> 3;
      *param_6 = *(int *)(*local_84 + local_78 * 0x20);
      piVar13 = (int *)(*local_84 + local_78 * 0x20 + 4);
    }
    else {
      piVar13 = (int *)(iVar2 + iVar5 * 0x20);
      local_48 = *piVar13;
      local_70 = 0;
      local_44 = piVar13[1] + *piVar13;
      uVar10 = (*pcVar8)();
      iVar11 = (*extraout_w11_00)(uVar10,0,&local_48,&local_70);
      if (iVar11 < 0) goto LAB_100d12a0;
      *param_6 = *(int *)(*local_84 + iVar5 * 0x20) + local_70;
      piVar13 = (int *)(*local_84 + iVar5 * 0x20 + 8);
    }
    *local_80 = *piVar13;
  }
LAB_100d12a0:
  iVar11 = local_78;
  if (*param_6 != 0) {
    iVar5 = *(int *)(param_1 + -100) + local_78 * 0x20;
    local_90 = (int *)(*(code *)PTR_FUN_10191214)((int *)(iVar5 + 0x10));
    local_68 = *(int *)(iVar5 + 0x10);
    local_64 = *(int *)(iVar5 + 0x14);
    uStack_60 = 0;
    local_5c = *(undefined4 *)(iVar5 + 0x18);
    local_58 = *(undefined4 *)(iVar5 + 0x1c);
    uStack_54 = 1;
    (*pcVar8)();
    (*extraout_w11_01)(iVar7,local_8c,iStack_88);
    uVar15 = 0;
    if ((local_90 == (int *)0x0) &&
       (uVar12 = FUN_10136f18(*(undefined4 *)(*piVar6 + 0x1344),*(undefined4 *)((int)local_7c + 0xc)
                              ,iVar11,local_8c + (*(int *)(param_1 + -0x9c) + iStack_88) * *local_50
                              ,*piVar6 + 0x14d0,&local_68,
                              *param_6 + *local_80 * local_64 + local_68 * local_6c,*local_80,0),
       (uVar12 & 1) == 0)) {
      uVar15 = 2;
    }
  }
  return uVar15;
}

