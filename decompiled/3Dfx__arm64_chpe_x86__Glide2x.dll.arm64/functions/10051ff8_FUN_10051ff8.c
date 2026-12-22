/*
 * FUN_10051ff8 at 10051ff8
 * undefined FUN_10051ff8(void)
 * Address ranges: 10051ff8-1005215b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10051ff8(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong extraout_x10;
  ushort uVar10;
  uint extraout_w11;
  int extraout_w12;
  uint extraout_w13;
  ulonglong extraout_x15;
  
  if (param_2 < 2) {
    iVar8 = 0x10e;
    if ((param_4 & 0xff) == 0) {
      iVar8 = 0xd6;
    }
    uVar4 = (ulonglong)*(ushort *)(param_3 + param_2 * 0xe + iVar8);
  }
  else {
    uVar4 = 0;
  }
  uVar6 = (param_4 & 0xf) << 0xc;
  param_1 = param_1 + param_2 * 0x180;
  uVar9 = (ulonglong)*(uint *)(param_1 + (param_4 & 0xff) * 0x10 + 0x100);
  uVar1 = *(uint *)(param_1 + (param_4 & 0xff) * 0x10 + 0x104);
  uVar3 = 0x100;
  if (*(int *)(param_1 + (param_4 & 0xff) * 0x10 + 0x108) == 0) {
    uVar3 = 0;
  }
  uVar5 = (ulonglong)uVar3;
  if (uVar1 < 0x10) {
    uVar3 = (uint)*(ushort *)(&DAT_1009ff88 + uVar1 * 2);
  }
  else {
    uVar3 = 0;
  }
  if ((uVar3 & 0xf0) == 0xf0) {
    uVar3 = FUN_10051d30(uVar4,uVar3 & 0xf00);
    uVar3 = uVar3 | extraout_w11 & 0x1000;
    uVar9 = extraout_x10;
    param_1 = extraout_w12;
    param_2 = extraout_w13;
  }
  uVar10 = (ushort)uVar3;
  uVar2 = (ushort)param_2;
  if (((uVar3 & 0xf0) - 0x20 & 0xffffffef) == 0) {
    if (*(int *)(param_1 + 0x144) == 0) {
      uVar10 = uVar10 & 0xff0f;
    }
    else {
      uVar10 = uVar10 | uVar2;
    }
  }
  uVar7 = (ulonglong)uVar6;
  FUN_10051ed8(uVar9 & 0xffffffff,(ushort)uVar6 | uVar10,uVar4 & 0xffffffff,
               (ushort)uVar6 | uVar2 | 0x2010,uVar2 | 0x3010);
  FUN_100523b0(extraout_x15 & 0xffffffff,uVar5 & 0xffffffff,uVar7 & 0xffffffff);
  return;
}

