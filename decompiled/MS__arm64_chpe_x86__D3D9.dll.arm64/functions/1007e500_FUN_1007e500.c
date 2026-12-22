/*
 * FUN_1007e500 at 1007e500
 * undefined FUN_1007e500(void)
 * Address ranges: 1007e500-1007e5c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e500(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    uVar4 = 0;
    if (*puVar1 == 0) {
      iVar3 = 0;
      goto LAB_1007e550;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x10) + uVar4 * 0x30;
LAB_1007e550:
      iVar3 = *(int *)(iVar3 + 0x28);
      if (iVar3 != 0) {
        FUN_1007e6d0(iVar3);
        FUN_10156200(iVar3,0x2d0);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 0xc);
  FUN_10156270(*(undefined4 *)puVar2);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  FUN_10156270(0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  return;
}

