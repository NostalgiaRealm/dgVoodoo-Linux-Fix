/*
 * FUN_10047c20 at 10047c20
 * undefined FUN_10047c20(void)
 * Address ranges: 10047c20-10047efb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047c20(int param_1,uint param_2,int param_3,byte param_4)

{
  bool bVar1;
  undefined2 uVar2;
  ulonglong uVar3;
  ushort uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  undefined1 uVar12;
  ulonglong extraout_x12;
  undefined4 *extraout_w13;
  int extraout_w14;
  int extraout_w14_00;
  int extraout_w14_01;
  int extraout_w14_02;
  ulonglong extraout_x15;
  
  iVar7 = param_2 * 7;
  iVar9 = 0xf6;
  if (param_4 == 0) {
    iVar9 = 0xbe;
  }
  uVar8 = (ulonglong)(iVar9 + param_2 * 0xe + param_3);
  if (param_2 < 2) {
    iVar9 = 0x10e;
    if (param_4 == 0) {
      iVar9 = 0xd6;
    }
    uVar3 = (ulonglong)*(ushort *)(param_3 + param_2 * 0xe + iVar9);
  }
  else {
    uVar3 = 0;
  }
  uVar4 = (ushort)param_4;
  iVar9 = 0x150;
  if (uVar4 == 0) {
    iVar9 = 0x120;
  }
  iVar5 = 0x174;
  if (uVar4 == 0) {
    iVar5 = 0x144;
  }
  uVar11 = 0x1f0;
  if (*(int *)(iVar5 + param_2 * 0x250 + param_1) == 0) {
    uVar11 = 0xf0;
  }
  uVar10 = (uint)param_4;
  iVar5 = 0x100;
  if (uVar10 == 0) {
    iVar5 = 200;
  }
  uVar6 = (ulonglong)uVar10;
  *(ushort *)(iVar5 + param_2 * 0xe + param_3) = (short)param_2 + 1U | uVar4 << 0xc | uVar11;
  iVar5 = 0x160;
  if (uVar10 == 0) {
    iVar5 = 0x130;
  }
  uVar2 = FUN_100479a8(*(undefined4 *)(iVar9 + param_2 * 0x250 + param_1),
                       *(undefined4 *)(iVar5 + param_2 * 0x250 + param_1),param_2,uVar3,uVar6,1);
  bVar1 = (int)uVar6 == 0;
  iVar9 = 0xf8;
  if (bVar1) {
    iVar9 = 0xc0;
  }
  *(undefined2 *)(iVar9 + iVar7 * 2 + param_3) = uVar2;
  iVar9 = 0x164;
  if (bVar1) {
    iVar9 = 0x134;
  }
  uVar6 = uVar6 & 0xffffffff;
  uVar3 = uVar3 & 0xffffffff;
  iVar5 = 0x154;
  if (bVar1) {
    iVar5 = 0x124;
  }
  uVar2 = FUN_100479a8(*(undefined4 *)(iVar5 + param_2 * extraout_w14 + param_1),
                       *(undefined4 *)(iVar9 + param_2 * extraout_w14 + param_1),param_2,uVar3,uVar6
                       ,2);
  bVar1 = (int)uVar6 == 0;
  iVar9 = 0xfa;
  if (bVar1) {
    iVar9 = 0xc2;
  }
  *(undefined2 *)(iVar9 + iVar7 * 2 + param_3) = uVar2;
  iVar9 = 0x168;
  if (bVar1) {
    iVar9 = 0x138;
  }
  iVar5 = 0x158;
  if (bVar1) {
    iVar5 = 0x128;
  }
  uVar6 = uVar6 & 0xffffffff;
  uVar3 = uVar3 & 0xffffffff;
  uVar2 = FUN_100479a8(*(undefined4 *)(iVar5 + param_2 * extraout_w14_00 + param_1),
                       *(undefined4 *)(iVar9 + param_2 * extraout_w14_00 + param_1),param_2,uVar3,
                       uVar6,3);
  *(undefined2 *)uVar8 = uVar2;
  bVar1 = (int)uVar6 == 0;
  iVar9 = 0x16c;
  if (bVar1) {
    iVar9 = 0x13c;
  }
  iVar5 = 0x15c;
  if (bVar1) {
    iVar5 = 300;
  }
  uVar6 = uVar6 & 0xffffffff;
  uVar3 = uVar3 & 0xffffffff;
  uVar2 = FUN_100479a8(*(undefined4 *)(iVar5 + param_2 * extraout_w14_01 + param_1),
                       *(undefined4 *)(iVar9 + param_2 * extraout_w14_01 + param_1),param_2,uVar3,
                       uVar6,4);
  iVar5 = (int)uVar6;
  iVar9 = 0xfc;
  if (iVar5 == 0) {
    iVar9 = 0xc4;
  }
  *(undefined2 *)(iVar9 + iVar7 * 2 + param_3) = uVar2;
  iVar9 = 0x170;
  if (iVar5 == 0) {
    iVar9 = 0x140;
  }
  uVar10 = (uint)*(float *)(iVar9 + param_2 * extraout_w14_02 + param_1);
  if (uVar10 == 0) {
    uVar12 = 0xff;
  }
  else {
    uVar10 = (uVar10 & 0xaaaaaaaa) >> 1 | (uVar10 & 0x55555555) << 1;
    uVar10 = (uVar10 & 0xcccccccc) >> 2 | (uVar10 & 0x33333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00) >> 8 | (uVar10 & 0xff00ff) << 8;
    uVar12 = (undefined1)LZCOUNT(uVar10 >> 0x10 | uVar10 << 0x10);
  }
  iVar9 = 0xfe;
  if (iVar5 == 0) {
    iVar9 = 0xc6;
  }
  *(undefined1 *)(iVar9 + iVar7 * 2 + param_3) = uVar12;
  uVar2 = FUN_100479a8(*extraout_w13,1,param_2,uVar3 & 0xffffffff,uVar6 & 0xffffffff,1);
  iVar9 = 0x102;
  if (iVar5 == 0) {
    iVar9 = 0xca;
  }
  *(undefined2 *)(iVar9 + iVar7 * 2 + param_3) = uVar2;
  FUN_10048228(uVar8 & 0xffffffff,extraout_x12 & 0xffffffff,extraout_x15 & 0xffffffff);
  return;
}

