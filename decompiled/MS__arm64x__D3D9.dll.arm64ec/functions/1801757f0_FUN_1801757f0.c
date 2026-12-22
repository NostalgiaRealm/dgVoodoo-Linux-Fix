/*
 * FUN_1801757f0 at 1801757f0
 * undefined FUN_1801757f0(void)
 * Address ranges: 1801757f0-180175a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801757f0(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  uint local_58;
  uint uStack_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  
  uVar8 = (uint)param_4 >> 0x10 & 0xff;
  iVar9 = 4;
  uVar3 = 0;
  do {
    uVar7 = uVar3;
    uVar1 = 1 << (ulonglong)(uVar8 & 3);
    uVar3 = uVar1 | uVar7;
    uVar8 = uVar8 >> 2;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  local_50 = param_5 >> 0x10 & 0xff;
  iVar9 = 4;
  local_44 = 0;
  uVar8 = local_50;
  do {
    local_4c = local_44;
    local_48 = 1 << (ulonglong)(uVar8 & 3);
    local_44 = local_48 | local_4c;
    uVar8 = uVar8 >> 2;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  uVar8 = param_6 >> 0x10 & 0xff;
  iVar9 = 4;
  uVar4 = 0;
  do {
    uVar10 = uVar4;
    uVar2 = 1 << (ulonglong)(uVar8 & 3);
    uVar8 = uVar8 >> 2;
    iVar9 = iVar9 + -1;
    uVar4 = uVar2 | uVar10;
  } while (iVar9 != 0);
  local_58 = (uint)param_4 & 0xff00ffff;
  iVar9 = 0;
  if (local_58 != (param_6 & 0xff00ffff)) {
    iVar9 = 2;
  }
  uStack_54 = param_5 & 0xff00ffff;
  if (uStack_54 == (param_6 & 0xff00ffff)) {
    iVar9 = 1;
  }
  uVar8 = local_44;
  if (local_58 != uStack_54) {
    uVar8 = 0;
  }
  uVar1 = uVar2 | uVar1 | uVar7 | uVar10;
  if (iVar9 != 0) {
    uVar1 = uVar3;
  }
  uVar5 = FUN_180174fe0(uVar10,&local_68,param_2,param_4,uVar8 | uVar1);
  local_60 = 0;
  uVar5 = FUN_180175060(uVar5,param_2,param_3,0,param_4 & 0xffffffff,local_68,0,0,0);
  if ((local_58 == uStack_54) && ((int)local_68 != 0)) {
    *(int *)(param_2 + 0x380) = (int)local_68;
    *(undefined1 *)(param_2 + 900) = (undefined1)local_50;
    *(undefined4 *)(param_2 + 0x390) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x39c) = 0xffffffff;
    *(undefined8 *)(param_2 + 0x394) = 0xffffffffffffffff;
  }
  else {
    uVar3 = uVar2 | local_48 | local_4c | uVar10;
    if (iVar9 != 1) {
      uVar3 = local_44;
    }
    puVar6 = (undefined8 *)FUN_180174fe0(uVar5,&local_60,param_2,param_5,uVar3);
    local_60 = *puVar6;
    uVar5 = FUN_180175060(puVar6,param_2,param_3,1,param_5,local_60,0,0,0);
  }
  if (iVar9 != 0) {
    if (iVar9 != 1) goto LAB_180175a00;
    local_68._0_4_ = (int)local_60;
  }
  if ((int)local_68 != 0) {
    local_6c = (undefined1)(param_6 >> 0x10);
    *(int *)(param_2 + 0x3a0) = (int)local_68;
    *(undefined1 *)(param_2 + 0x3a4) = local_6c;
    *(undefined4 *)(param_2 + 0x3b0) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x3bc) = 0xffffffff;
    *(undefined8 *)(param_2 + 0x3b4) = 0xffffffffffffffff;
    return;
  }
LAB_180175a00:
  puVar6 = (undefined8 *)FUN_180174fe0(uVar5,&local_60,param_2,param_6,uVar2 | uVar10);
  FUN_180175060(puVar6,param_2,param_3,2,param_6,*puVar6,0,0,0);
  return;
}

