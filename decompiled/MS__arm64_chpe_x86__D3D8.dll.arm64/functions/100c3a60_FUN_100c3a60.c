/*
 * FUN_100c3a60 at 100c3a60
 * undefined FUN_100c3a60(void)
 * Address ranges: 100c3a60-100c3b87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100c3a60(int param_1,uint param_2,uint param_3,int param_4)

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -100) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -100) + -0x4dd4);
  }
  uVar3 = 0x8876086c;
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
  if ((param_2 < 6) && (param_3 < *(ushort *)(param_1 + -0x48) && param_4 != 0)) {
    uVar3 = FUN_100d4fc0(*(int *)(param_1 + (param_3 + param_2 * 0x10) * 4 + 0x10) + 0x5c,
                         &DAT_10148180,param_4);
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar3;
}

