/*
 * FUN_10011d40 at 10011d40
 * undefined FUN_10011d40(void)
 * Address ranges: 10011d40-1001211b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10011d40(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_60;
  undefined4 *local_5c;
  undefined1 auStack_58 [4];
  int *local_54;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  
  local_60 = 0;
  local_5c = (undefined4 *)0x0;
  FUN_1001fff8(param_1,&local_60,&local_5c);
  iVar1 = param_1 + local_60 * 0x120 + 0x3700;
  if (local_60 == -1) {
    iVar1 = 0;
  }
  iVar10 = param_1 + (int)local_5c * 0x120 + 0x3700;
  if (local_5c == (undefined4 *)0xffffffff) {
    iVar10 = 0;
  }
  if (((iVar1 != 0) && (iVar10 != 0)) &&
     (((*(char *)(iVar10 + 0x48) != '\0' && (*(uint *)(iVar10 + 0x28) < *(uint *)(iVar1 + 0x28))) ||
      (*(uint *)(iVar10 + 0x2c) < *(uint *)(iVar1 + 0x2c))))) {
    if (*(int *)(iVar1 + 0xcc) == 0) {
      FUN_10036118(iVar1,*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                   *(undefined4 *)(iVar1 + 0x30),*(undefined1 *)(*(int *)(param_1 + 4) + 0x54),
                   (int *)(iVar1 + 0xcc),iVar1 + 0xd0,iVar1 + 0xd4);
    }
    iVar10 = 0;
  }
  if (iVar1 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = iVar1;
    if (*(char *)(iVar1 + 0x48) != '\0') {
      iVar9 = 0;
    }
  }
  if (iVar10 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = iVar10;
    if (*(char *)(iVar10 + 0x48) == '\0') {
      iVar8 = 0;
    }
  }
  local_60 = iVar8;
  if (iVar8 == 0) {
    local_60 = iVar1;
  }
  iVar4 = *(int *)(param_1 + 0x3338);
  if (iVar9 != 0) {
    iVar4 = *(int *)(iVar9 + 0xc4);
  }
  if (iVar8 == 0) {
    iVar6 = *(int *)(param_1 + 0x3338) + 1;
  }
  else {
    iVar6 = *(int *)(iVar8 + 0xc4);
  }
  piVar2 = (int *)(param_1 + 0x3308);
  FUN_10069eb0(*(undefined4 *)(*piVar2 + 0x161c),auStack_50,iVar4,0);
  FUN_10069eb0(*(undefined4 *)(*piVar2 + 0x161c),auStack_4c,iVar6,0);
  if ((local_60 == 0) || (*(char *)(local_60 + 0x48) == '\0')) {
    FUN_1006c550(*(undefined4 *)(*piVar2 + 0x1344),2,auStack_50,0,0);
    *(undefined4 *)(param_1 + 0x3398) = 0;
  }
  else {
    FUN_10069eb0(*(undefined4 *)(*piVar2 + 0x1620),auStack_58,*(undefined4 *)(local_60 + 0xd4),0);
    FUN_1006c550(*(undefined4 *)(*piVar2 + 0x1344),2,auStack_50,0,auStack_58);
    local_54 = (int *)(local_60 + 0xd8);
    *(int *)(param_1 + 0x3398) = *local_54;
    piVar3 = *(int **)(param_1 + 0x3364);
    if (((*piVar3 == 0) || (piVar3[1] == 0)) && (piVar3[3] == 0)) {
      uVar7 = 0x20;
    }
    else {
      uVar7 = 0x10;
    }
    local_5c = (undefined4 *)(local_60 + 0xcc);
    FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*local_5c,0,0,uVar7);
    if (*local_54 == 0x2d) {
      FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*local_5c,1,0,uVar7);
    }
  }
  *(undefined4 *)(param_1 + 0x3374) = 2;
  uVar5 = 1;
  if (iVar8 != 0) {
    FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(iVar8 + 0xb8),0,0,4);
    *(undefined4 *)(param_1 + 0x337c) = *(undefined4 *)(iVar8 + 200);
    uVar5 = *(undefined4 *)(iVar10 + 0x30);
  }
  if (iVar9 != 0) {
    FUN_1006b178(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(iVar9 + 0xb8),0,0,4);
    *(undefined4 *)(param_1 + 0x3378) = *(undefined4 *)(iVar9 + 200);
    uVar5 = *(undefined4 *)(iVar1 + 0x30);
  }
  *(undefined4 *)(param_1 + 0x339c) = uVar5;
  *(undefined4 *)(param_1 + 0x33a0) = 0;
  *(undefined1 *)(param_1 + 0x33b6) = 1;
  return;
}

