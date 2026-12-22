/*
 * FUN_100786c8 at 100786c8
 * undefined FUN_100786c8(void)
 * Address ranges: 100786c8-100788e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100786c8(undefined8 param_1,int param_2,undefined4 param_3,ulonglong param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  byte bVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint extraout_w12;
  byte extraout_w13;
  int iVar11;
  int iVar12;
  byte bVar13;
  undefined1 local_60;
  undefined1 local_58;
  undefined8 local_48;
  
  uVar8 = param_6;
  uVar5 = FUN_10077d00(param_1,param_5 >> 0x10 & 0xff);
  uVar9 = uVar8;
  uVar6 = FUN_10077d00(uVar5,uVar8 >> 0x10 & 0xff);
  uVar1 = (uint)param_4 & 0xff00ffff;
  iVar10 = 0;
  if (uVar1 != (uVar9 & 0xff00ffff)) {
    iVar10 = 2;
  }
  if ((param_5 & 0xff00ffff) == (uVar9 & 0xff00ffff)) {
    iVar10 = 1;
  }
  uVar7 = FUN_10077d00(uVar6,(uint)param_4 >> 0x10 & 0xff);
  bVar2 = extraout_w13;
  if (uVar1 != extraout_w12) {
    bVar2 = 0;
  }
  bVar13 = (byte)uVar6;
  bVar3 = bVar13;
  if (iVar10 != 0) {
    bVar3 = 0;
  }
  param_4 = param_4 & 0xffffffff;
  uVar7 = FUN_10077e68(uVar7,&local_48,param_2,param_4,(byte)uVar7 | bVar2 | bVar3);
  iVar12 = 0;
  uVar7 = FUN_10077ef0(uVar7,param_2,param_3,0,param_4 & 0xffffffff,local_48,0,0,0);
  iVar11 = (int)local_48;
  if ((uVar1 == (param_5 & 0xff00ffff)) && (iVar11 != 0)) {
    local_58 = (undefined1)(param_5 >> 0x10);
    *(int *)(param_2 + 0x280) = iVar11;
    *(undefined1 *)(param_2 + 0x284) = local_58;
    *(undefined8 *)(param_2 + 0x290) = 0xffffffffffffffff;
    *(undefined8 *)(param_2 + 0x298) = 0xffffffffffffffff;
  }
  else {
    if (iVar10 != 1) {
      bVar13 = 0;
    }
    puVar4 = (undefined8 *)FUN_10077e68(uVar7,&local_48,param_2,param_5,bVar13 | (byte)uVar5);
    uVar5 = *puVar4;
    uVar7 = FUN_10077ef0(puVar4,param_2,param_3,1,param_5,uVar5,0,0,0);
    iVar12 = (int)uVar5;
  }
  if (iVar10 == 0) {
    if (iVar11 == 0) {
LAB_10078884:
      puVar4 = (undefined8 *)FUN_10077e68(uVar7,&local_48,param_2,param_6,uVar6 & 0xff);
      FUN_10077ef0(puVar4,param_2,param_3,2,param_6,*puVar4,0,0,0);
      return;
    }
    *(int *)(param_2 + 0x2a0) = iVar11;
  }
  else {
    if ((iVar10 != 1) || (iVar12 == 0)) goto LAB_10078884;
    *(int *)(param_2 + 0x2a0) = iVar12;
  }
  local_60 = (undefined1)(uVar8 >> 0x10);
  *(undefined1 *)(param_2 + 0x2a4) = local_60;
  *(undefined8 *)(param_2 + 0x2b0) = 0xffffffffffffffff;
  *(undefined8 *)(param_2 + 0x2b8) = 0xffffffffffffffff;
  return;
}

