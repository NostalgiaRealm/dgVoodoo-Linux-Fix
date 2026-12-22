/*
 * FUN_10004330 at 10004330
 * undefined FUN_10004330(void)
 * Address ranges: 10004330-100044e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10004330(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined8 param_5,
                 uint param_6,uint param_7,uint param_8)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (3 < param_3 - 1U || 0x10 < (int)param_6) {
    return 0x8876086c;
  }
  uVar6 = FUN_10003870(param_1,param_3);
  if ((uVar6 & 1) == 0) {
    return 0x8876086b;
  }
  uVar9 = (param_8 ^ 1) & 0xff | 0x8876086a;
  iVar4 = FUN_10005690(param_1,param_3);
  uVar5 = FUN_10003050(param_4);
  uVar6 = FUN_10003a00(*(undefined4 *)(iVar4 + 0x130),uVar5);
  if (((uVar6 & 1) == 0) &&
     (uVar6 = FUN_10003a00(*(undefined4 *)(iVar4 + 0x138),uVar5), (uVar6 & 1) == 0)) {
    return uVar9;
  }
  if ((param_6 != 0) && (param_6 != 1 || param_7 != 0)) {
    if (*(int *)(DAT_10195ad0 + 2000) != 0) {
      return uVar9;
    }
    if (param_6 == 1) {
      puVar2 = &DAT_10195f88;
      if (param_3 != 2) {
        puVar2 = (undefined8 *)0x10195f7c;
      }
      if (param_7 < *(uint *)(puVar2 + param_2 * 4)) {
        uVar9 = 0;
      }
    }
    if (uVar9 != 0) {
      if (param_7 != 0) {
        return uVar9;
      }
      iVar7 = 0;
      iVar1 = iVar4;
      while( true ) {
        if (*(char *)(iVar1 + 0x148) == '\0') {
          return uVar9;
        }
        if ((uint)*(byte *)(iVar7 + iVar4 + 0x148) == (param_6 & 0xff)) break;
        iVar7 = iVar7 + 1;
        iVar1 = iVar7 + iVar4;
      }
      uVar3 = *(uint *)((int)&DAT_101965a0 + param_2 * 0x230 + 4);
      if (uVar3 == 0) {
        return uVar9;
      }
      uVar8 = 0;
      while (*(uint *)(*(int *)(&DAT_101965a0 + param_2 * 0x46) + uVar8 * 4) != (param_6 & 0xff)) {
        uVar8 = uVar8 + 1;
        if (uVar3 <= uVar8) {
          return uVar9;
        }
      }
    }
  }
  return 0;
}

