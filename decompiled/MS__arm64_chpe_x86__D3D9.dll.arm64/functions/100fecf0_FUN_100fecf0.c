/*
 * FUN_100fecf0 at 100fecf0
 * undefined FUN_100fecf0(void)
 * Address ranges: 100fecf0-100fee17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100fecf0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
      bVar2 = true;
    }
  }
  if (param_2 < 0x10) {
    if (0x10 < param_2 + param_4) {
      param_4 = 0x10 - param_2;
    }
    uVar7 = (ulonglong)param_4;
  }
  else {
    uVar7 = 0;
  }
  uVar5 = uVar7 >> 1;
  puVar1 = (undefined8 *)(param_1 + param_2 * 4 + 0xf4);
  uVar4 = (uint)uVar5;
  while (uVar4 != 0) {
    uVar6 = *puVar1;
    uVar4 = (int)uVar5 - 1;
    uVar5 = (ulonglong)uVar4;
    puVar1 = puVar1 + 1;
    *param_3 = uVar6;
    param_3 = param_3 + 1;
  }
  if ((uVar7 & 1) != 0) {
    *(undefined4 *)param_3 = *(undefined4 *)puVar1;
  }
  if (bVar2) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

