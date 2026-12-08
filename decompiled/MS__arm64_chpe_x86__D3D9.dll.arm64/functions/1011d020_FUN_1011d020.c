/*
 * FUN_1011d020 at 1011d020
 * undefined FUN_1011d020(void)
 * Address ranges: 1011d020-1011d107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1011d020(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_1011d3f8(param_1,0xffffffff,0,0);
  iVar1 = param_1 + 0xc;
  (*(code *)PTR_FUN_1016d074)(iVar1);
  FUN_1011d670(param_1);
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar4 = 0;
  if (uVar2 != 0) {
    if (uVar2 == 0) {
      iVar3 = 8;
      goto LAB_1011d0a0;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x40) + uVar4 * 0x38 + 0x10;
LAB_1011d0a0:
      FUN_1011d108(param_1,iVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x44));
  }
  FUN_10132740(*(undefined4 *)(param_1 + 0x3c));
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  (*(code *)PTR_FUN_1016d0c0)(iVar1);
  (*(code *)PTR_FUN_1016d06c)(iVar1);
  return;
}

