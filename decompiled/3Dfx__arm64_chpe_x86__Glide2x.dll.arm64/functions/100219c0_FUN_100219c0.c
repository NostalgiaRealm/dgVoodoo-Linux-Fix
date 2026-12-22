/*
 * FUN_100219c0 at 100219c0
 * undefined FUN_100219c0(void)
 * Address ranges: 100219c0-10021a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100219c0(uint param_1,int param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int extraout_w1;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong extraout_x11;
  ulonglong uVar8;
  ulonglong extraout_x12;
  ulonglong uVar9;
  ulonglong extraout_x13;
  ulonglong uVar10;
  ulonglong extraout_x14;
  uint extraout_w15;
  
  uVar4 = 0;
  if (param_3 <= param_2) {
    uVar10 = (ulonglong)(param_4 + 0x1009f95c);
    uVar7 = (ulonglong)(param_1 & 3);
    uVar5 = (ulonglong)(param_5 + 0x1009f910);
    uVar9 = ZEXT48(&DAT_1009f968);
    uVar8 = (ulonglong)(param_4 - 4);
    do {
      iVar3 = (int)uVar4;
      if ((int)uVar7 == 3) {
LAB_10021a28:
        uVar6 = *(uint *)((int)uVar9 + param_3 * 4);
        uVar2 = uVar6 >> (ulonglong)(*(byte *)uVar10 & 0x1f);
        if (uVar2 == 0) {
          uVar2 = 1;
        }
        uVar1 = uVar6;
        if ((uint)uVar8 < 3) {
          uVar1 = uVar2;
          uVar2 = uVar6;
        }
        if (param_5 < 0x11) {
          uVar6 = (uint)*(byte *)uVar5;
        }
        else {
          uVar6 = 0;
        }
        uVar4 = (ulonglong)(iVar3 + ((uVar2 | uVar1 << 0x10) >> 0x10) * (uVar2 & 0xffff) * uVar6);
      }
      else {
        uVar2 = FUN_10021998(param_3);
        iVar3 = (int)uVar4;
        param_2 = extraout_w1;
        uVar7 = extraout_x11;
        uVar8 = extraout_x12;
        uVar9 = extraout_x13;
        uVar10 = extraout_x14;
        if ((uVar2 & 1) == extraout_w15) goto LAB_10021a28;
      }
      param_3 = param_3 + 1;
    } while (param_3 <= param_2);
  }
  return uVar4 & 0xffffffff;
}

