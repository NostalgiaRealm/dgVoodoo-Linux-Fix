/*
 * FUN_1000e4d0 at 1000e4d0
 * undefined FUN_1000e4d0(void)
 * Address ranges: 1000e4d0-1000e5d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000e4d0(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0x8876086c;
  if ((param_3 != 0) && (uVar3 = FUN_1000ba10(param_1,param_2), (uVar3 & 1) != 0)) {
    if (param_2 < 0x18) {
      iVar4 = *(int *)(&DAT_1014a050 + param_2 * 4);
    }
    else {
      iVar4 = param_2 - 0xf6;
    }
    if (((*(uint *)(param_1 + 0xb0c) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar2 == 0) {
        FUN_10006d80(0);
      }
    }
    FUN_10025350(param_1,iVar4,param_3);
    uVar5 = 0;
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar5;
}

