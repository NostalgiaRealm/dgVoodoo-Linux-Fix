/*
 * FUN_18019bfc0 at 18019bfc0
 * undefined FUN_18019bfc0(void)
 * Address ranges: 18019bfc0-18019c247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019bfc0(float param_1,float param_2,float param_3,float param_4,longlong param_5,
                  int param_6,int param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  cVar3 = *(char *)(*(longlong *)(*(longlong *)(param_5 + 0x110) + 8) + 0x84);
  uVar4 = param_6 + *(int *)(param_5 + 0x3c) * param_7;
  uVar12 = (ulonglong)uVar4;
  uVar11 = (ulonglong)(uVar4 >> 6);
  bVar5 = (*(byte *)(param_5 + (uVar11 + 0x4c) * 8 + ((ulonglong)(uVar4 >> 3) & 7)) >> (uVar12 & 7)
          & 1) != 0;
  if (*(int *)(param_5 + 0x2c) == 0) {
    FUN_180196a68(*(longlong *)(param_5 + 0x110),1,*(undefined8 *)(param_5 + 0x10));
    bVar5 = (*(byte *)(param_5 + (uVar11 + 0x4e) * 8 + ((ulonglong)(uVar4 >> 3) & 7)) >>
             (uVar12 & 7) & 1) == 0 && bVar5;
  }
  uVar6 = (ulonglong)*(uint *)(param_5 + 0x2c);
  uVar1 = (param_8 & 0xff ^ 1) & (uint)bVar5;
  if (*(char *)(param_5 + 0x248) == '\0') {
    uVar9 = *(uint *)(&DAT_180226d00 + uVar6 * 4);
  }
  else {
    uVar9 = 1;
  }
  uVar2 = 0xffe00010;
  if ((&DAT_180226aa8)[uVar6] != '\0') {
    uVar2 = 0xffe00000;
  }
  uVar7 = 0x18;
  if (cVar3 == '\0') {
    uVar7 = 0;
  }
  if (uVar1 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = *(undefined8 *)(param_5 + 0x1e8);
  }
  lVar8 = *(longlong *)(param_5 + 0x1a0);
  if (lVar8 == 0) {
    lVar8 = *(longlong *)(param_5 + 0x198);
  }
  FUN_180196e28(*(float *)(param_5 + 0x240) * param_1,*(float *)(param_5 + 0x244) * param_2,
                *(float *)(param_5 + 0x240) * param_3,*(float *)(param_5 + 0x244) * param_4,param_1,
                param_2,param_3,param_4,*(undefined8 *)(param_5 + 0x110),uVar6,uVar6,param_6,param_7
                ,param_6,param_7,*(undefined8 *)(param_5 + 0x78),
                *(undefined8 *)(*(longlong *)(param_5 + 0x90) + uVar12 * 0x28),0,lVar8,
                *(undefined8 *)(param_5 + 0x1a8),uVar10,0,0,cVar3,
                *(uint *)(&DAT_180226ae0 + uVar6 * 4) & 0xf |
                (uVar7 | (uVar2 | uVar1) << 6 | uVar9 & 7) << 4,1);
  uVar6 = (ulonglong)(uVar4 >> 3) & 7;
  lVar8 = param_5 + uVar11 * 8 + 0x270;
  *(byte *)(lVar8 + uVar6) = *(byte *)(lVar8 + uVar6) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
  uVar6 = (ulonglong)(uVar4 >> 3) & 7;
  lVar8 = param_5 + uVar11 * 8 + 0x250;
  *(byte *)(lVar8 + uVar6) = *(byte *)(lVar8 + uVar6) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
  uVar6 = (ulonglong)(uVar4 >> 3) & 7;
  lVar8 = param_5 + uVar11 * 8 + 0xf0;
  *(byte *)(lVar8 + uVar6) = *(byte *)(lVar8 + uVar6) | (byte)(1 << (uVar12 & 7));
  uVar6 = (ulonglong)(uVar4 >> 3) & 7;
  lVar8 = param_5 + uVar11 * 8 + 0x260;
  *(byte *)(lVar8 + uVar6) = *(byte *)(lVar8 + uVar6) & ((byte)(1 << (uVar12 & 7)) ^ 0xff);
  thunk_FUN_18021d2d8(*(longlong *)(param_5 + 0x1b0) + uVar12 * 0x28 + 0x18);
  return;
}

