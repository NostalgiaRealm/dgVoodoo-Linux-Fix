/*
 * FUN_18002ab00 at 18002ab00
 * undefined __cdecl FUN_18002ab00(longlong * param_1, uint param_2, byte param_3, undefined8 param_4, byte param_5)
 * Address ranges: 18002ab00-18002aec3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ab00(longlong *param_1,uint param_2,byte param_3,undefined8 param_4,byte param_5)

{
  longlong *plVar1;
  uint *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong extraout_x0;
  longlong *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar8;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  undefined4 *local_90 [2];
  float local_80 [3];
  float fStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  uVar8 = param_4;
  FUN_18002b1c8((longlong)(param_1 + 0x84c),0,0);
  FUN_180029bd8(param_1 + 0x6b4,'\0',2);
  FUN_180011948((longlong)param_1);
  FUN_1800170d8(param_1,-1);
  FUN_1800106d0((longlong)param_1);
  if (((int)param_1[0x55f] == 0) || (bVar3 = true, *(int *)((longlong)param_1 + 0x2afc) != 1)) {
    bVar3 = false;
  }
  DAT_18006e744 = *(byte *)((longlong)param_1 + 0x2b54);
  if ((bVar3) || (DAT_18006e764 = '\0', (*(uint *)((longlong)param_1 + 0x2cac) & 0xff0000) == 0)) {
    DAT_18006e764 = '\x0f';
  }
  DAT_18006e6a4 = *(undefined4 *)((longlong)param_1 + 0x2b94);
  DAT_18006e6b0 = (undefined4)param_1[0x55f];
  DAT_18006e6b4 = *(int *)((longlong)param_1 + 0x2afc);
  FUN_180052400(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),(int *)&DAT_18006e720,uVar8,
                *(int *)((longlong)param_1 + 0x2b34));
  FUN_1800526a8(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),&DAT_18006e6b0,(uint)param_5);
  FUN_180052970(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),(uint *)&DAT_18006e688);
  uVar4 = FUN_180016998(param_1 + 0x6b4,*(int *)((longlong)param_1 + 0x29fc));
  uVar5 = FUN_180016998(param_1 + 0x6b4,(int)param_1[0x540]);
  plVar1 = param_1 + (longlong)(int)uVar4 * 0x30 + 0x6dd;
  if (uVar4 == 0xffffffff) {
    plVar1 = (longlong *)0x0;
  }
  plVar10 = param_1 + (longlong)(int)uVar5 * 0x30 + 0x6dd;
  if (uVar5 == 0xffffffff) {
    plVar10 = (longlong *)0x0;
  }
  if (plVar1 == (longlong *)0x0) {
    uVar5 = 0;
    uVar13 = 0;
    uVar4 = 0;
    uVar12 = 0;
  }
  else {
    puVar2 = (uint *)(param_1 + (longlong)(int)uVar4 * 0x30 + 0x6e2);
    bVar3 = uVar4 == 0xffffffff;
    if (bVar3) {
      puVar2 = (uint *)&DAT_00000028;
    }
    uVar5 = *puVar2;
    puVar2 = (uint *)((longlong)param_1 + (longlong)(int)uVar4 * 0x180 + 0x3714);
    if (bVar3) {
      puVar2 = (uint *)&DAT_0000002c;
    }
    uVar12 = *puVar2;
    puVar2 = (uint *)(param_1 + (longlong)(int)uVar4 * 0x30 + 0x6e1);
    if (bVar3) {
      puVar2 = (uint *)&DAT_00000020;
    }
    uVar13 = *puVar2;
    puVar2 = (uint *)((longlong)param_1 + (longlong)(int)uVar4 * 0x180 + 0x370c);
    if (bVar3) {
      puVar2 = (uint *)&DAT_00000024;
    }
    uVar4 = *puVar2;
  }
  fStack_74 = (float)uVar12;
  local_80[2] = (float)uVar5;
  local_80[0] = 0.0;
  local_80[1] = 0.0;
  local_70 = 0;
  local_6c = 0x3f800000;
  FUN_180052e58(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),local_80);
  fVar14 = FUN_180016cd8((longlong)param_1,param_2,param_3,(uint)param_4);
  *(byte *)(param_1 + 0x897) = *(byte *)(param_1 + 0x897) | 1;
  FUN_18000ffd0(extraout_x0);
  FUN_180010640(param_1[0x6dc],5,param_1[0x848],param_1[0x845],param_1[0x841]);
  uVar11 = 4;
  uVar9 = 0;
  plVar7 = *(longlong **)(*(longlong *)(param_1[0x6dc] + 0x3340) + 8);
  iVar6 = (**(code **)(*plVar7 + 0x70))(plVar7,param_1[0x84a],0,4,0,local_90);
  uVar8 = extraout_x1;
  if (-1 < iVar6) {
    uVar9 = 0;
    *local_90[0] = 0;
    local_90[0][1] = 0;
    local_90[0][2] = fVar14;
    local_90[0][3] = 0;
    local_90[0][4] = (float)uVar13;
    local_90[0][5] = 0;
    local_90[0][6] = fVar14;
    local_90[0][7] = 0;
    local_90[0][8] = 0;
    local_90[0][9] = (float)uVar4;
    local_90[0][10] = fVar14;
    local_90[0][0xb] = 0;
    local_90[0][0xc] = (float)uVar13;
    local_90[0][0xd] = (float)uVar4;
    local_90[0][0xe] = fVar14;
    local_90[0][0xf] = 0;
    plVar7 = *(longlong **)(*(longlong *)(param_1[0x6dc] + 0x3340) + 8);
    (**(code **)(*plVar7 + 0x78))(plVar7,param_1[0x84a]);
    uVar8 = extraout_x1_00;
  }
  FUN_180027508(param_1[0x6dc] + 0x4260,uVar8,uVar9,uVar11);
  plVar7 = *(longlong **)(*(longlong *)(param_1[0x6dc] + 0x3340) + 8);
  (**(code **)(*plVar7 + 0x68))(plVar7,4,0);
  plVar7 = (longlong *)(ulonglong)DAT_18006e744;
  FUN_180016d98((longlong)param_1,(longlong)plVar1,(longlong)plVar10,DAT_18006e744,DAT_18006e764);
  FUN_180029b00(param_1 + 0x6b4,extraout_x1_01,plVar10,plVar7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x666] + 0x620));
  *(undefined4 *)(param_1 + 0x58f) = 0x1010101;
  return;
}

