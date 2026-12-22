/*
 * FUN_10079f40 at 10079f40
 * undefined FUN_10079f40(void)
 * Address ranges: 10079f40-1007a013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10079f40(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    uVar5 = 0;
    if (*puVar1 == 0) {
      iVar4 = 0;
      goto LAB_10079f98;
    }
    do {
      iVar4 = *(int *)(param_1 + 0x10) + uVar5 * 0x40;
LAB_10079f98:
      puVar3 = *(undefined4 **)(iVar4 + 0x38);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_10183d44;
        FUN_10079b50(puVar3);
        FUN_10156200(puVar3,0x80);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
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

