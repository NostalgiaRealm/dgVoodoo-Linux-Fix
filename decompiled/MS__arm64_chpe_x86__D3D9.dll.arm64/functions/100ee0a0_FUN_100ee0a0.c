/*
 * FUN_100ee0a0 at 100ee0a0
 * undefined FUN_100ee0a0(void)
 * Address ranges: 100ee0a0-100ee2c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ee0a0(int param_1,uint param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_2 - 0x10 < 0xf0 || 0x103 < param_2) &&
     ((param_2 != 0x104 || param_3 == 0) || 0xd < param_3)) {
    return 0x8876086c;
  }
  if ((&DAT_10195a20)[param_3 * 8] == '\0') {
    return 0x8876086c;
  }
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
      bVar3 = true;
    }
  }
  iVar4 = param_3 * 4 + param_2 * 0x38;
  if (*(char *)(param_1 + -0x62f0) == '\0') {
    iVar4 = iVar4 + param_1;
    if (0xff < param_2) {
      piVar5 = (int *)(iVar4 + -0x324c);
      if ((*piVar5 == param_4) || ((param_4 == 3 && (param_3 - 5 < 3)))) goto LAB_100ee280;
    }
    else {
      piVar5 = (int *)(iVar4 + 0x234);
      if (*piVar5 == param_4) goto LAB_100ee280;
    }
    FUN_100e9210(param_1 + -0x66b4,param_2,param_3,param_4);
    *piVar5 = param_4;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + -0x6300) + *(int *)(param_1 + -0x62f4) * 4);
    param_3 = param_3 + param_2 * 0xe;
    iVar4 = iVar4 + iVar2;
    if (0xff < param_2) {
      *(int *)(iVar4 + 0x163c) = param_4;
      param_3 = param_3 - 0xe00;
      iVar4 = 0x2b10;
    }
    else {
      *(int *)(iVar4 + 0x4abc) = param_4;
      iVar4 = 0x2b09;
    }
    pbVar1 = (byte *)((param_3 >> 3 & 3) + (iVar4 + (param_3 >> 5)) * 4 + iVar2);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(param_3 & 7));
  }
LAB_100ee280:
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

