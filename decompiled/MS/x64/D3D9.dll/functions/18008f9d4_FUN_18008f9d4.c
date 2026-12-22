/*
 * FUN_18008f9d4 at 18008f9d4
 * ulonglong __fastcall FUN_18008f9d4(longlong param_1, ulonglong param_2, int param_3, longlong param_4, uint param_5, uint * param_6)
 * Address ranges: 18008f9d4-18008fd3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18008f9d4(longlong param_1,ulonglong param_2,int param_3,longlong param_4,uint param_5
                       ,uint *param_6)

{
  longlong *plVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  BOOL BVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 extraout_RAX;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 uVar18;
  uint uVar19;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  int local_64;
  uint local_60;
  uint local_5c;
  undefined4 local_58;
  uint local_54;
  uint local_50;
  undefined4 local_4c;
  
  plVar1 = (longlong *)(param_1 + -0xe0);
  FUN_1800de1fc(*(longlong *)(param_1 + -0x90),param_2,(longlong)plVar1);
  FUN_18008e388((longlong)plVar1,'\0');
  uVar13 = param_3 * *(int *)(param_1 + -0xa4) + (int)param_2;
  if (((*(longlong *)(param_1 + -0x28) == 0) ||
      (BVar8 = IsRectEmpty((RECT *)(*(longlong *)(param_1 + -0x50) + (ulonglong)uVar13 * 0x28 + 0x18
                                   )), BVar8 == 0)) && (2 < *(int *)(param_1 + -0x9c) - 3U)) {
    uVar4 = *param_6;
    uVar15 = param_6[1];
    uVar5 = param_6[3];
    uVar6 = param_6[2];
    uVar10 = (ulonglong)*(uint *)(param_1 + -0xb4);
    bVar2 = (&DAT_1800fccf8)[uVar10];
    uVar12 = (ulonglong)bVar2;
    uVar7 = *(uint *)(&DAT_1800fca90 + uVar10 * 4);
    bVar3 = (&DAT_1800fcd28)[uVar10];
    uVar19 = (uint)bVar3;
    if (uVar7 < 8) {
      uVar17 = *(uint *)(&DAT_1800fcc50 + uVar10 * 4);
    }
    else {
      uVar17 = uVar7 >> 3;
    }
    uVar10 = param_2 & 0xffffffff;
    uVar9 = FUN_1800abc74((longlong)plVar1,*(uint *)(param_1 + -0xbc),(byte)uVar10);
    uVar16 = (uint)uVar12;
    if (uVar7 < 8) {
      uVar9 = (uint)((ulonglong)uVar9 / (uVar12 & 0xffffffff));
    }
    uVar12 = (ulonglong)uVar4;
    uVar18 = 1;
    uVar14 = uVar15;
    if (uVar4 != 0) {
      uVar14 = uVar15 + 1;
      local_54 = uVar6;
      if (uVar5 != uVar15) {
        local_54 = uVar9;
      }
      local_58 = 0;
      local_4c = 1;
      local_60 = uVar4;
      local_5c = uVar15;
      local_50 = uVar14;
      if (uVar7 < 8) {
        local_54 = local_54 * uVar16;
        local_60 = uVar16 * uVar4;
        local_5c = uVar15 * bVar3;
        local_50 = uVar14 * bVar3;
      }
      uVar10 = (ulonglong)param_5;
      uVar12 = (ulonglong)(uVar4 * uVar17) + param_4 + (ulonglong)(uVar15 * param_5);
      FUN_18008f6f0((longlong)plVar1,uVar12,uVar10,*(longlong **)(param_1 + -0x68),uVar13,&local_60,
                    uVar12,param_5);
      uVar16 = (uint)bVar2;
    }
    if (uVar14 < uVar5) {
      uVar12 = (ulonglong)uVar9;
      local_60 = 0;
      local_50 = uVar5;
      if (uVar6 == uVar9) {
        local_50 = uVar5 + 1;
      }
      local_58 = 0;
      local_4c = 1;
      local_5c = uVar14;
      local_54 = uVar9;
      if (uVar7 < 8) {
        local_5c = uVar19 * uVar14;
        local_54 = uVar9 * uVar16;
        local_50 = local_50 * uVar19;
      }
      FUN_18008f6f0((longlong)plVar1,uVar12,uVar10,*(longlong **)(param_1 + -0x68),uVar13,&local_60,
                    (ulonglong)(uVar14 * param_5) + param_4,param_5);
      uVar14 = uVar5 + 1;
      if (uVar6 != uVar9) {
        uVar14 = uVar5;
      }
    }
    if (uVar5 == uVar14) {
      local_50 = uVar5 + 1;
      local_60 = 0;
      local_58 = 0;
      local_4c = 1;
      local_5c = uVar14;
      local_54 = uVar6;
      if (uVar7 < 8) {
        local_5c = uVar19 * uVar14;
        local_54 = bVar2 * uVar6;
        local_50 = local_50 * uVar19;
      }
      FUN_18008f6f0((longlong)plVar1,uVar12,uVar10,*(longlong **)(param_1 + -0x68),uVar13,&local_60,
                    (ulonglong)(uVar14 * param_5) + param_4,param_5);
    }
    local_70 = 0;
    local_6c = param_6[1];
    if (uVar7 < 8) {
      local_6c = local_6c * uVar19;
    }
    bVar2 = (byte)param_2 & 0x1f;
    local_68 = *(uint *)(param_1 + -0xbc) >> bVar2;
    if (*(uint *)(param_1 + -0xbc) >> bVar2 == 0) {
      local_68 = 1;
    }
    local_64 = param_6[3] + 1;
    if (uVar7 < 8) {
      local_64 = local_64 * uVar19;
    }
    (**(code **)(*plVar1 + 0x18))(plVar1,(ulonglong)uVar13,&local_70);
  }
  else {
    uVar11 = FUN_18008f528(plVar1,(int)param_2,param_3,param_4,param_5,(int *)param_6);
    uVar18 = (undefined1)uVar11;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + -0x90) + 0x620));
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar18);
}

