/*
 * FUN_180005420 at 180005420
 * int __fastcall FUN_180005420(longlong param_1, uint param_2, uint param_3, uint param_4, uint * param_5, uint param_6, int param_7, uint param_8, undefined8 * param_9, uint * param_10, undefined4 * param_11)
 * Address ranges: 180005420-18000564c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180005420(longlong param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint param_6
                 ,int param_7,uint param_8,undefined8 *param_9,uint *param_10,undefined4 *param_11)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_9 == (undefined8 *)0x0) {
    return -0x7789f794;
  }
  *param_9 = 0;
  uVar7 = FUN_180002f78(*(longlong *)(param_1 + 0xe28),*(uint *)(param_1 + 0xea8),
                        *(int *)(param_1 + 0xe68),*(int *)(param_1 + 0xe88),param_8,param_6,4,
                        param_7,0);
  iVar3 = (int)uVar7;
  iVar4 = 0;
  if (iVar3 != 0x876086f) {
    iVar4 = iVar3;
  }
  if (iVar4 < 0) {
    return iVar4;
  }
  uVar9 = 0;
  uVar5 = param_3;
  if (param_3 <= param_2) {
    uVar5 = param_2;
  }
  if (uVar5 < param_4) {
    uVar5 = param_4;
  }
  for (; uVar5 != 0; uVar5 = uVar5 >> 1) {
    uVar9 = uVar9 + 1;
  }
  uVar5 = *param_5;
  if (*param_5 == 0) {
    *param_5 = uVar9;
    uVar5 = uVar9;
  }
  iVar4 = param_7;
  uVar8 = FUN_1800027ec(param_7);
  uVar11 = (uint)uVar8;
  uVar8 = FUN_180002848(iVar4);
  uVar10 = (uint)uVar8;
  uVar8 = FUN_180002668(iVar4);
  if ((((param_2 & uVar11 - 1) == 0) || (param_2 < uVar11)) &&
     (((param_3 & uVar10 - 1) == 0 || (param_3 < uVar10)))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_3 == 0) {
    return -0x7789f794;
  }
  if (param_4 == 0) {
    return -0x7789f794;
  }
  bVar2 = FUN_180003a1c(*(longlong *)(param_1 + 0xe28),*(int *)(param_1 + 0xe68),3,param_2,param_3,
                        param_4);
  if (!bVar2) {
    return -0x7789f794;
  }
  if ((!bVar1) && (0 < (int)uVar8)) {
    return -0x7789f794;
  }
  if (uVar9 < uVar5) {
    return -0x7789f794;
  }
  *param_10 = 0;
  if (param_8 == 0) {
    iVar4 = 0;
    if (*(int *)(param_1 + 0xe68) == 1) {
      uVar9 = FUN_180018de0(param_2,param_3,param_4,uVar5,param_7);
      uVar5 = *(uint *)(param_1 + 0xea8);
      *param_10 = uVar9;
      iVar4 = 0;
      if (*(ulonglong *)(&DAT_180110908 + (ulonglong)uVar5 * 0x260) < (ulonglong)uVar9) {
        iVar4 = -0x7789fe84;
      }
    }
  }
  else {
    iVar4 = 0;
    if (param_8 == 3) {
      *param_11 = 0x2a;
      return iVar3;
    }
  }
  uVar6 = FUN_1800021e4(param_7);
  *param_11 = uVar6;
  if (-1 < iVar4) {
    return iVar3;
  }
  return iVar4;
}

