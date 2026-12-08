/*
 * FUN_100719e0 at 100719e0
 * undefined FUN_100719e0(void)
 * Address ranges: 100719e0-10071ac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100719e0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_10071db8(param_1,0xffffffff,0,0);
  iVar1 = param_1 + 0xc;
  (*(code *)PTR_FUN_1009d03c)(iVar1);
  FUN_10072030(param_1);
  uVar2 = *(uint *)(param_1 + 0x44);
  uVar4 = 0;
  if (uVar2 != 0) {
    if (uVar2 == 0) {
      iVar3 = 8;
      goto LAB_10071a60;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x40) + uVar4 * 0x38 + 0x10;
LAB_10071a60:
      FUN_10071ac8(param_1,iVar3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x44));
  }
  FUN_1007a5c0(*(undefined4 *)(param_1 + 0x3c));
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  (*(code *)PTR_FUN_1009d090)(iVar1);
  (*(code *)PTR_FUN_1009d034)(iVar1);
  return;
}

