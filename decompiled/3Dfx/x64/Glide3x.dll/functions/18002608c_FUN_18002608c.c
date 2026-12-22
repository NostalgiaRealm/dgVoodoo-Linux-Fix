/*
 * FUN_18002608c at 18002608c
 * undefined __fastcall FUN_18002608c(longlong * param_1, uint param_2, byte param_3, ulonglong param_4, byte param_5)
 * Address ranges: 18002608c-1800264a8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18002608c(longlong *param_1,uint param_2,byte param_3,ulonglong param_4,byte param_5)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  longlong *plVar16;
  float fVar17;
  undefined4 *local_78 [2];
  float local_68 [3];
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  uVar7 = 0;
  uVar14 = param_4;
  FUN_1800267bc((longlong)(param_1 + 0x84c),0,0,param_4);
  plVar1 = param_1 + 0x6b4;
  uVar11 = CONCAT71((int7)((ulonglong)uVar7 >> 8),2);
  uVar7 = 0;
  FUN_180025624(plVar1,'\0',uVar11,uVar14);
  FUN_18000f344((longlong)param_1,uVar7,uVar11,uVar14);
  FUN_180014404(param_1,-1);
  FUN_18000e688((longlong)param_1);
  if (((int)param_1[0x55f] == 0) || (*(int *)((longlong)param_1 + 0x2afc) != 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  DAT_18006c744 = *(char *)((longlong)param_1 + 0x2b54);
  if ((bVar2) || ((*(uint *)((longlong)param_1 + 0x2cac) & 0xff0000) == 0)) {
    DAT_18006c764 = '\x0f';
  }
  else {
    DAT_18006c764 = '\0';
  }
  _DAT_18006c6a4 = *(undefined4 *)((longlong)param_1 + 0x2b94);
  _DAT_18006c6b0 = (undefined4)param_1[0x55f];
  _DAT_18006c6b4 = *(int *)((longlong)param_1 + 0x2afc);
  FUN_18004de6c(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),(int *)&DAT_18006c720,uVar14,
                *(int *)((longlong)param_1 + 0x2b34));
  FUN_18004dee0(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),(int *)&DAT_18006c6b0,
                (uint)param_5);
  FUN_18004e064(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),(uint *)&DAT_18006c688);
  uVar3 = FUN_180013d7c(plVar1,*(int *)((longlong)param_1 + 0x29fc));
  lVar10 = (longlong)(int)uVar3;
  uVar4 = FUN_180013d7c(plVar1,(int)param_1[0x540]);
  plVar8 = (longlong *)0x0;
  if (uVar3 != 0xffffffff) {
    plVar8 = param_1 + lVar10 * 0x30 + 0x6dd;
  }
  plVar12 = (longlong *)0x0;
  if (uVar4 != 0xffffffff) {
    plVar12 = param_1 + (longlong)(int)uVar4 * 0x30 + 0x6dd;
  }
  if (plVar8 == (longlong *)0x0) {
    uVar4 = 0;
    uVar9 = 0;
    uVar3 = 0;
    uVar13 = 0;
  }
  else {
    puVar6 = (uint *)&DAT_00000028;
    if (uVar3 != 0xffffffff) {
      puVar6 = (uint *)(param_1 + lVar10 * 0x30 + 0x6e2);
    }
    uVar4 = *puVar6;
    puVar6 = (uint *)&DAT_0000002c;
    if (uVar3 != 0xffffffff) {
      puVar6 = (uint *)((longlong)param_1 + lVar10 * 0x180 + 0x3714);
    }
    uVar13 = *puVar6;
    puVar6 = (uint *)&DAT_00000020;
    if (uVar3 != 0xffffffff) {
      puVar6 = (uint *)(param_1 + lVar10 * 0x30 + 0x6e1);
    }
    uVar9 = *puVar6;
    puVar6 = (uint *)&DAT_00000024;
    if (uVar3 != 0xffffffff) {
      puVar6 = (uint *)((longlong)param_1 + lVar10 * 0x180 + 0x370c);
    }
    uVar3 = *puVar6;
  }
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  local_58 = 0;
  local_68[2] = (float)uVar4;
  local_54 = 0x3f800000;
  local_5c = (float)uVar13;
  FUN_18004e0cc(param_1[0x666],(ulonglong)*(uint *)(param_1 + 0x667),local_68);
  fVar17 = FUN_180014050((longlong)param_1,param_2,param_3,(uint)param_4);
  *(byte *)(param_1 + 0x897) = *(byte *)(param_1 + 0x897) | 1;
  FUN_18000e10c((longlong)param_1);
  uVar14 = param_1[0x841];
  FUN_18000e5cc(param_1[0x6dc],5,param_1[0x848],param_1[0x845],uVar14);
  lVar10 = param_1[0x84a];
  uVar7 = 0;
  uVar15 = 4;
  plVar16 = *(longlong **)(*(longlong *)(param_1[0x6dc] + 0x3340) + 8);
  iVar5 = (**(code **)(*plVar16 + 0x70))(plVar16,lVar10,0,4,uVar14 & 0xffffffff00000000,local_78);
  if (-1 < iVar5) {
    uVar7 = 0;
    *local_78[0] = 0;
    local_78[0][1] = 0;
    local_78[0][2] = fVar17;
    local_78[0][3] = 0;
    local_78[0][4] = (float)uVar9;
    local_78[0][5] = 0;
    local_78[0][6] = fVar17;
    local_78[0][7] = 0;
    local_78[0][8] = 0;
    local_78[0][9] = (float)uVar3;
    local_78[0][10] = fVar17;
    local_78[0][0xb] = 0;
    local_78[0][0xc] = (float)uVar9;
    local_78[0][0xd] = (float)uVar3;
    local_78[0][0xe] = fVar17;
    local_78[0][0xf] = 0;
    lVar10 = param_1[0x84a];
    (**(code **)(**(longlong **)(*(longlong *)(param_1[0x6dc] + 0x3340) + 8) + 0x78))();
  }
  FUN_1800234f8(param_1[0x6dc] + 0x4260,lVar10,uVar7,uVar15);
  lVar10 = *(longlong *)(param_1[0x6dc] + 0x3340);
  (**(code **)(**(longlong **)(lVar10 + 8) + 0x68))(*(longlong **)(lVar10 + 8),4);
  plVar16 = (longlong *)CONCAT71((int7)((ulonglong)lVar10 >> 8),DAT_18006c744);
  FUN_180014134((longlong)param_1,(longlong)plVar8,(longlong)plVar12,DAT_18006c744,DAT_18006c764);
  FUN_18002585c(plVar1,plVar8,plVar12,plVar16);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1[0x666] + 0x620));
  *(undefined4 *)(param_1 + 0x58f) = 0x1010101;
  return;
}

