/*
 * FUN_100fdc00 at 100fdc00
 * undefined FUN_100fdc00(void)
 * Address ranges: 100fdc00-100fdd3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fdc00(int param_1,undefined8 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 auStack_40 [16];
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar2 == 0) {
      FUN_10007af0(0);
    }
  }
  uVar3 = 0x8876086c;
  if (param_2 != (undefined8 *)0x0) {
    FUN_1017bef0(auStack_40);
    uVar4 = *(undefined8 *)(param_1 + -0x640c);
    param_2[1] = *(undefined8 *)(param_1 + -0x6404);
    *param_2 = uVar4;
    uVar4 = *(undefined8 *)(param_1 + -0x63fc);
    uVar3 = 0;
    param_2[3] = *(undefined8 *)(param_1 + -0x63f4);
    param_2[2] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + -0x63ec);
    param_2[5] = *(undefined8 *)(param_1 + -0x63e4);
    param_2[4] = uVar4;
    uVar4 = *(undefined8 *)(param_1 + -0x63dc);
    param_2[7] = *(undefined8 *)(param_1 + -0x63d4);
    param_2[6] = uVar4;
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + -0x63cc);
    FUN_1017be40(auStack_40);
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

