/*
 * FUN_100fef90 at 100fef90
 * undefined FUN_100fef90(void)
 * Address ranges: 100fef90-100ff087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100fef90(int param_1,int param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
    }
  }
  puVar1 = (undefined8 *)(param_1 + param_2 * 4 + 0x174);
  for (uVar2 = param_4 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar5 = *puVar1;
    puVar1 = puVar1 + 1;
    *param_3 = uVar5;
    param_3 = param_3 + 1;
  }
  if ((param_4 & 1) != 0) {
    *(undefined4 *)param_3 = *(undefined4 *)puVar1;
  }
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

