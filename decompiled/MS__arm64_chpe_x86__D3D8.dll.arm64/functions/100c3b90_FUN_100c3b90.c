/*
 * FUN_100c3b90 at 100c3b90
 * undefined FUN_100c3b90(void)
 * Address ranges: 100c3b90-100c3cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100c3b90(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = 0x8876086c;
  if ((*(char *)(param_1 + -0xc) != '\0') && (param_3 < *(ushort *)(param_1 + -0x48))) {
    puVar1 = (uint *)&DAT_00000b0c;
    if (*(int *)(param_1 + -100) != 0) {
      puVar1 = (uint *)(*(int *)(param_1 + -100) + -0x4dd4);
    }
    if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar2 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar2 = true;
      iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar4 == 0) {
        FUN_10006d80(0);
      }
    }
    uVar3 = FUN_1001a870(*(undefined4 *)(*(int *)(param_1 + -0x40) + (param_3 + param_2 * 0x10) * 4)
                         ,param_4,param_5,param_6,*(int *)(param_1 + -0x18) == 0,0);
    if (bVar2) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar3;
}

