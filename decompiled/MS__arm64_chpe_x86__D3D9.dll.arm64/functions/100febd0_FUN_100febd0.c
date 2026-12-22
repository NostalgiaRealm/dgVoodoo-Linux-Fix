/*
 * FUN_100febd0 at 100febd0
 * undefined FUN_100febd0(void)
 * Address ranges: 100febd0-100feceb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100febd0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar5 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar5 == 0) {
      FUN_10007af0(0);
      bVar3 = true;
    }
  }
  if (param_2 < 0x10) {
    if (0x10 < param_2 + param_4) {
      param_4 = 0x10 - param_2;
    }
  }
  else {
    param_4 = 0;
  }
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x134);
  uVar2 = (param_4 & 0x3fffffff) << 1;
  uVar4 = param_4 & 0x3fffffff;
  while (uVar4 != 0) {
    uVar6 = *puVar1;
    puVar1 = puVar1 + 1;
    *param_3 = uVar6;
    param_3 = param_3 + 1;
    uVar2 = uVar2 - 1;
    uVar4 = uVar2;
  }
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

