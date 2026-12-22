/*
 * FUN_1800336f8 at 1800336f8
 * undefined __fastcall FUN_1800336f8(longlong param_1, uint param_2, byte param_3, undefined8 param_4, byte param_5)
 * Address ranges: 1800336f8-180033b40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800336f8(longlong param_1,uint param_2,byte param_3,undefined8 param_4,byte param_5)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uVar12;
  longlong *plVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  float fVar18;
  undefined4 *local_78 [2];
  float local_68 [3];
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  uVar5 = 0;
  uVar6 = param_4;
  FUN_180033e28(param_1 + 0x3ae0,0,0,param_4);
  uVar9 = CONCAT71((int7)((ulonglong)uVar5 >> 8),2);
  uVar5 = 0;
  FUN_180032c64((longlong *)(param_1 + 0x3420),'\0',uVar9);
  FUN_18001c634(param_1,uVar5,uVar9,uVar6);
  FUN_18001b930(param_1);
  iVar3 = 1;
  if ((*(int *)(param_1 + 0x2a60) == 0) || (*(int *)(param_1 + 0x2a64) != 1)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  DAT_18006b604 = *(char *)(param_1 + 0x2abc);
  if ((bVar2) || ((*(uint *)(param_1 + 0x2c0c) & 0xff0000) == 0)) {
    DAT_18006b624 = '\x0f';
  }
  else {
    DAT_18006b624 = '\0';
  }
  _DAT_18006b564 = *(undefined4 *)(param_1 + 0x2afc);
  _DAT_18006b570 = *(undefined4 *)(param_1 + 0x2a60);
  _DAT_18006b574 = *(int *)(param_1 + 0x2a64);
  FUN_18004bf60(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                (int *)&DAT_18006b5e0,uVar6,*(int *)(param_1 + 0x2a9c));
  FUN_18004bfd4(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                (int *)&DAT_18006b570,(uint)param_5);
  FUN_18004c158(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),
                (uint *)&DAT_18006b548);
  iVar1 = *(int *)(param_1 + 0x2984);
  uVar14 = 0;
  uVar15 = 0;
  uVar17 = 0;
  uVar16 = 0;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else if ((iVar1 != 1) && (iVar3 = -1, iVar1 == 2)) {
    iVar3 = 2;
  }
  iVar1 = *(int *)(param_1 + 0x2988);
  iVar11 = -1;
  if (iVar1 == 0) {
    iVar11 = 0;
  }
  else if (iVar1 == 1) {
    iVar11 = 1;
  }
  else if (iVar1 == 2) {
    iVar11 = 2;
  }
  lVar10 = (longlong)iVar3 * 0x180;
  lVar7 = 0;
  if (iVar3 != -1) {
    lVar7 = param_1 + 0x3568 + lVar10;
  }
  lVar8 = 0;
  if (iVar11 != -1) {
    lVar8 = (longlong)iVar11 * 0x180 + 0x3568 + param_1;
  }
  if (lVar7 != 0) {
    puVar4 = (uint *)&DAT_00000028;
    if (iVar3 != -1) {
      puVar4 = (uint *)(param_1 + 0x3590 + lVar10);
    }
    uVar14 = *puVar4;
    puVar4 = (uint *)&DAT_0000002c;
    if (iVar3 != -1) {
      puVar4 = (uint *)(param_1 + 0x3594 + lVar10);
    }
    uVar15 = *puVar4;
    puVar4 = (uint *)&DAT_00000020;
    if (iVar3 != -1) {
      puVar4 = (uint *)(param_1 + 0x3588 + lVar10);
    }
    uVar17 = *puVar4;
    puVar4 = (uint *)&DAT_00000024;
    if (iVar3 != -1) {
      puVar4 = (uint *)(param_1 + 0x358c + lVar10);
    }
    uVar16 = *puVar4;
  }
  local_68[0] = 0.0;
  local_68[1] = 0.0;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_68[2] = (float)uVar14;
  local_5c = (float)uVar15;
  FUN_18004c1c0(*(longlong *)(param_1 + 0x31b0),(ulonglong)*(uint *)(param_1 + 0x31b8),local_68);
  fVar18 = FUN_180020b44(param_1,param_2,param_3,(uint)param_4);
  *(byte *)(param_1 + 0x3b18) = *(byte *)(param_1 + 0x3b18) | 1;
  FUN_18001b3c0(param_1);
  uVar9 = *(ulonglong *)(param_1 + 0x3a88);
  FUN_18001b874(*(longlong *)(param_1 + 0x3560),5,*(longlong *)(param_1 + 0x3ac0),
                *(longlong *)(param_1 + 0x3aa8),uVar9);
  uVar6 = *(undefined8 *)(param_1 + 0x3ad0);
  uVar5 = 0;
  uVar12 = 4;
  plVar13 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0) + 8);
  iVar3 = (**(code **)(*plVar13 + 0x70))(plVar13,uVar6,0,4,uVar9 & 0xffffffff00000000,local_78);
  if (-1 < iVar3) {
    uVar5 = 0;
    *local_78[0] = 0;
    local_78[0][1] = 0;
    local_78[0][2] = fVar18;
    local_78[0][3] = 0;
    local_78[0][4] = (float)uVar17;
    local_78[0][5] = 0;
    local_78[0][6] = fVar18;
    local_78[0][7] = 0;
    local_78[0][8] = 0;
    local_78[0][9] = (float)uVar16;
    local_78[0][10] = fVar18;
    local_78[0][0xb] = 0;
    local_78[0][0xc] = (float)uVar17;
    local_78[0][0xd] = (float)uVar16;
    local_78[0][0xe] = fVar18;
    local_78[0][0xf] = 0;
    uVar6 = *(undefined8 *)(param_1 + 0x3ad0);
    (**(code **)(**(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0) + 8) + 0x78
                ))();
  }
  FUN_180030c84(*(longlong *)(param_1 + 0x3560) + 0x3ae0,uVar6,uVar5,uVar12);
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x3560) + 0x31c0);
  (**(code **)(**(longlong **)(lVar10 + 8) + 0x68))(*(longlong **)(lVar10 + 8),4);
  plVar13 = (longlong *)CONCAT71((int7)((ulonglong)lVar10 >> 8),DAT_18006b604);
  FUN_180020c28(param_1,lVar7,lVar8,DAT_18006b604,DAT_18006b624);
  FUN_180032ec8((longlong *)(param_1 + 0x3420),lVar7,lVar8,plVar13);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  *(undefined4 *)(param_1 + 0x2be0) = 0x1010101;
  return;
}

