/*
 * FUN_180035fa8 at 180035fa8
 * undefined __cdecl FUN_180035fa8(longlong param_1, uint param_2, byte param_3, undefined8 param_4, byte param_5)
 * Address ranges: 180035fa8-180036353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035fa8(longlong param_1,uint param_2,byte param_3,undefined8 param_4,byte param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint *puVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  longlong extraout_x0;
  longlong *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  int extraout_w11;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  float fVar15;
  undefined4 *local_90 [2];
  float local_80 [3];
  float fStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  uVar6 = param_4;
  FUN_180036650(param_1 + 0x3ae0,0,0);
  FUN_180035088((longlong *)(param_1 + 0x3420),'\0',2);
  FUN_18001d880(param_1);
  FUN_18001c338(param_1);
  if ((*(int *)(param_1 + 0x2a60) == 0) || (bVar4 = true, *(int *)(param_1 + 0x2a64) != 1)) {
    bVar4 = false;
  }
  DAT_18006b5f4 = *(byte *)(param_1 + 0x2abc);
  if ((bVar4) || (DAT_18006b614 = '\0', (*(uint *)(param_1 + 0x2c0c) & 0xff0000) == 0)) {
    DAT_18006b614 = '\x0f';
  }
  DAT_18006b554 = *(undefined4 *)(param_1 + 0x2afc);
  DAT_18006b560 = *(undefined4 *)(param_1 + 0x2a60);
  DAT_18006b564 = *(int *)(param_1 + 0x2a64);
  FUN_18004edd0(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                (int *)&DAT_18006b5d0,uVar6,*(int *)(param_1 + 0x2a9c));
  FUN_18004f078(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                &DAT_18006b560,(uint)param_5);
  uVar6 = FUN_18004f340(*(ulonglong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                        (uint *)&DAT_18006b538);
  uVar6 = FUN_180022878(uVar6,*(int *)(param_1 + 0x2984));
  uVar6 = FUN_180022878(uVar6,*(int *)(param_1 + 0x2988));
  lVar1 = param_1 + (longlong)extraout_w11 * 0x180;
  lVar2 = lVar1 + 0x3568;
  if (extraout_w11 == -1) {
    lVar2 = 0;
  }
  lVar9 = param_1 + (longlong)(int)uVar6 * 0x180 + 0x3568;
  if ((int)uVar6 == -1) {
    lVar9 = 0;
  }
  if (lVar2 == 0) {
    uVar12 = 0;
    uVar14 = 0;
    uVar13 = 0;
    uVar11 = 0;
  }
  else {
    puVar3 = (uint *)(lVar1 + 0x3590);
    bVar4 = extraout_w11 == -1;
    if (bVar4) {
      puVar3 = (uint *)&DAT_00000028;
    }
    uVar12 = *puVar3;
    puVar3 = (uint *)(lVar1 + 0x3594);
    if (bVar4) {
      puVar3 = (uint *)&DAT_0000002c;
    }
    uVar11 = *puVar3;
    puVar3 = (uint *)(lVar1 + 0x3588);
    if (bVar4) {
      puVar3 = (uint *)&DAT_00000020;
    }
    uVar14 = *puVar3;
    puVar3 = (uint *)(lVar1 + 0x358c);
    if (bVar4) {
      puVar3 = (uint *)&DAT_00000024;
    }
    uVar13 = *puVar3;
  }
  fStack_74 = (float)uVar11;
  local_80[2] = (float)uVar12;
  local_80[0] = 0.0;
  local_80[1] = 0.0;
  local_70 = 0;
  local_6c = 0x3f800000;
  FUN_18004f828(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),local_80);
  fVar15 = FUN_1800229b0(param_1,param_2,param_3,(uint)param_4);
  *(byte *)(param_1 + 0x3b18) = *(byte *)(param_1 + 0x3b18) | 1;
  FUN_18001bc68(extraout_x0);
  FUN_18001c2a8(*(longlong *)(param_1 + 0x3560),5,*(longlong *)(param_1 + 0x3ac0),
                *(longlong *)(param_1 + 0x3aa8),*(longlong *)(param_1 + 0x3a88));
  uVar10 = 4;
  uVar8 = 0;
  plVar7 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0) + 8);
  iVar5 = (**(code **)(*plVar7 + 0x70))(plVar7,*(undefined8 *)(param_1 + 0x3ad0),0,4,0,local_90);
  uVar6 = extraout_x1;
  if (-1 < iVar5) {
    uVar8 = 0;
    *local_90[0] = 0;
    local_90[0][1] = 0;
    local_90[0][2] = fVar15;
    local_90[0][3] = 0;
    local_90[0][4] = (float)uVar14;
    local_90[0][5] = 0;
    local_90[0][6] = fVar15;
    local_90[0][7] = 0;
    local_90[0][8] = 0;
    local_90[0][9] = (float)uVar13;
    local_90[0][10] = fVar15;
    local_90[0][0xb] = 0;
    local_90[0][0xc] = (float)uVar14;
    local_90[0][0xd] = (float)uVar13;
    local_90[0][0xe] = fVar15;
    local_90[0][0xf] = 0;
    plVar7 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0) + 8);
    (**(code **)(*plVar7 + 0x78))(plVar7,*(undefined8 *)(param_1 + 0x3ad0));
    uVar6 = extraout_x1_00;
  }
  FUN_180033048(*(longlong *)(param_1 + 0x3560) + 0x3ae0,uVar6,uVar8,uVar10);
  plVar7 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0) + 8);
  (**(code **)(*plVar7 + 0x68))(plVar7,4,0);
  plVar7 = (longlong *)(ulonglong)DAT_18006b5f4;
  FUN_180022a70(param_1,lVar2,lVar9,DAT_18006b5f4,DAT_18006b614);
  FUN_180034fb0((longlong *)(param_1 + 0x3420),extraout_x1_01,lVar9,plVar7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  *(undefined4 *)(param_1 + 0x2be0) = 0x1010101;
  return;
}

