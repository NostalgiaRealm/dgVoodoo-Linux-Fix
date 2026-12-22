/*
 * FUN_10100060 at 10100060
 * undefined FUN_10100060(void)
 * Address ranges: 10100060-1010015f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10100060(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = (uint *)&DAT_00000dd0;
  if (*(int *)(param_1 + -0x20) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0x20) + -0x58e4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
    }
  }
  uVar3 = FUN_1001e9f8(param_1 + -0x2c,param_2,param_3,param_4,param_5);
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

