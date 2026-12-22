/*
 * FUN_1007e610 at 1007e610
 * undefined FUN_1007e610(void)
 * Address ranges: 1007e610-1007e6bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e610(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    uVar3 = 0;
    if (*puVar1 == 0) {
      iVar2 = 0;
      goto LAB_1007e660;
    }
    do {
      iVar2 = *(int *)(param_1 + 0x10) + uVar3 * 0x30;
LAB_1007e660:
      iVar2 = *(int *)(iVar2 + 0x28);
      if (iVar2 != 0) {
        FUN_1007e6d0(iVar2);
        FUN_10156200(iVar2,0x2d0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0xc));
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  return;
}

