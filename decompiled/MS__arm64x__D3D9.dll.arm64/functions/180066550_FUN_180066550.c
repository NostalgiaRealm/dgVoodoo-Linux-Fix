/*
 * FUN_180066550 at 180066550
 * undefined FUN_180066550(void)
 * Address ranges: 180066550-1800667b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180066550(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined1 local_78;
  uint local_68 [2];
  undefined8 local_60 [2];
  
  uVar10 = (uint)param_4 >> 0x10 & 0xff;
  iVar11 = 4;
  uVar6 = 0;
  do {
    uVar12 = uVar6;
    uVar3 = 1 << (ulonglong)(uVar10 & 3);
    uVar6 = uVar3 | uVar12;
    uVar10 = uVar10 >> 2;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  uVar10 = param_5 >> 0x10 & 0xff;
  iVar11 = 4;
  local_68[0] = 0;
  do {
    uVar9 = local_68[0];
    uVar4 = 1 << (ulonglong)(uVar10 & 3);
    local_68[0] = uVar4 | uVar9;
    uVar10 = uVar10 >> 2;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  uVar10 = param_6 >> 0x10 & 0xff;
  iVar11 = 4;
  uVar1 = 0;
  do {
    uVar13 = uVar1;
    uVar5 = 1 << (ulonglong)(uVar10 & 3);
    uVar10 = uVar10 >> 2;
    iVar11 = iVar11 + -1;
    uVar1 = uVar5 | uVar13;
  } while (iVar11 != 0);
  uVar10 = (uint)param_4 & 0xff00ffff;
  iVar11 = 0;
  if (uVar10 != (param_6 & 0xff00ffff)) {
    iVar11 = 2;
  }
  uVar1 = param_5 & 0xff00ffff;
  if (uVar1 == (param_6 & 0xff00ffff)) {
    iVar11 = 1;
  }
  uVar2 = local_68[0];
  if (uVar10 != uVar1) {
    uVar2 = 0;
  }
  uVar3 = uVar5 | uVar3 | uVar12 | uVar13;
  if (iVar11 != 0) {
    uVar3 = uVar6;
  }
  uVar7 = FUN_180065ea8(param_1,local_60,param_2,param_4,uVar2 | uVar3);
  uVar14 = 0;
  uVar7 = FUN_180065f20(uVar7,param_2,param_3,0,param_4 & 0xffffffff,local_60[0],0,0,0);
  if ((uVar10 == uVar1) && ((int)local_60[0] != 0)) {
    local_78 = (undefined1)(param_5 >> 0x10);
    *(int *)(param_2 + 0x380) = (int)local_60[0];
    *(undefined1 *)(param_2 + 900) = local_78;
    *(undefined4 *)(param_2 + 0x390) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x39c) = 0xffffffff;
    *(undefined8 *)(param_2 + 0x394) = 0xffffffffffffffff;
  }
  else {
    uVar6 = uVar5 | uVar4 | uVar9 | uVar13;
    if (iVar11 != 1) {
      uVar6 = local_68[0];
    }
    puVar8 = (undefined8 *)FUN_180065ea8(uVar7,local_68,param_2,param_5,uVar6);
    uVar14 = *puVar8;
    uVar7 = FUN_180065f20(puVar8,param_2,param_3,1,param_5,uVar14,0,0,0);
  }
  if (iVar11 == 0) {
    if ((int)local_60[0] == 0) {
LAB_18006675c:
      puVar8 = (undefined8 *)FUN_180065ea8(uVar7,local_60,param_2,param_6,uVar5 | uVar13);
      FUN_180065f20(puVar8,param_2,param_3,2,param_6,*puVar8,0,0,0);
      return;
    }
    *(int *)(param_2 + 0x3a0) = (int)local_60[0];
  }
  else {
    if ((iVar11 != 1) || ((int)uVar14 == 0)) goto LAB_18006675c;
    *(int *)(param_2 + 0x3a0) = (int)uVar14;
  }
  *(char *)(param_2 + 0x3a4) = (char)(param_6 >> 0x10);
  *(undefined4 *)(param_2 + 0x3b0) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x3bc) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x3b4) = 0xffffffffffffffff;
  return;
}

