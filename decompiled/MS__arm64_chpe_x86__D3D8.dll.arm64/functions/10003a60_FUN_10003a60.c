/*
 * FUN_10003a60 at 10003a60
 * undefined FUN_10003a60(void)
 * Address ranges: 10003a60-10003bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10003a60(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5,
                 uint param_6,int param_7,uint param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong extraout_x11;
  undefined1 auVar9 [16];
  
  if (2 < param_3 - 1U || 0x10 < (int)param_6) {
    return 0x8876086c;
  }
  auVar9 = FUN_10003450(param_1,param_3);
  if ((auVar9._0_8_ & 1) == 0) {
    return 0x8876086b;
  }
  uVar4 = (param_8 ^ 1) & 0xff | 0x8876086a;
  iVar5 = FUN_10004be0(extraout_x11 & 0xffffffff,auVar9._8_8_ & 0xffffffff);
  uVar6 = FUN_10002ed0(param_4);
  auVar9 = FUN_100034e0(*(undefined4 *)(iVar5 + 0xd4),uVar6);
  if (((auVar9._0_8_ & 1) == 0) &&
     (uVar7 = FUN_100034e0(*(undefined4 *)(iVar5 + 0xdc),auVar9._8_8_ & 0xffffffff),
     (uVar7 & 1) == 0)) {
    return uVar4;
  }
  if (param_6 != 0) {
    if (*(int *)(DAT_1015cfec + 2000) != 0) {
      return uVar4;
    }
    if (param_7 != 0) {
      return uVar4;
    }
    iVar1 = 0;
    iVar2 = iVar5;
    while( true ) {
      if (*(char *)(iVar2 + 0xec) == '\0') {
        return uVar4;
      }
      if ((uint)*(byte *)(iVar1 + iVar5 + 0xec) == (param_6 & 0xff)) break;
      iVar1 = iVar1 + 1;
      iVar2 = iVar1 + iVar5;
    }
    uVar3 = *(uint *)((int)&DAT_101589e0 + param_2 * 0x230 + 4);
    if (uVar3 == 0) {
      return uVar4;
    }
    uVar8 = 0;
    while (*(uint *)(*(int *)(&DAT_101589e0 + param_2 * 0x46) + uVar8 * 4) != (param_6 & 0xff)) {
      uVar8 = uVar8 + 1;
      if (uVar3 <= uVar8) {
        return uVar4;
      }
    }
  }
  return 0;
}

