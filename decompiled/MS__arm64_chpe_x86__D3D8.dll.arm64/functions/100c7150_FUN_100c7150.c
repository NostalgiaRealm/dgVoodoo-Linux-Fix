/*
 * FUN_100c7150 at 100c7150
 * undefined FUN_100c7150(void)
 * Address ranges: 100c7150-100c7237
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c7150(int param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar3 == 0) {
      FUN_10006d80(0);
    }
  }
  uVar4 = 0x8876086c;
  if ((*(char *)(param_1 + -0x56c0) == '\0') &&
     (cVar2 = FUN_10008b00(param_1 + -0x58e0,param_2), cVar2 != '\0')) {
    uVar4 = 0;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar4;
}

