/*
 * FUN_100d7cc0 at 100d7cc0
 * undefined FUN_100d7cc0(void)
 * Address ranges: 100d7cc0-100d7dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100d7cc0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -0x3c) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0x3c) + -0x4dd4);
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
  uVar3 = FUN_10019258(param_1 + -0x48,param_2,param_3,param_4,param_5);
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar3;
}

