/*
 * FUN_1007a2a8 at 1007a2a8
 * undefined FUN_1007a2a8(void)
 * Address ranges: 1007a2a8-1007a367
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a2a8(int param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (uint *)(param_1 + 0x14);
  if (*puVar1 != 0) {
    uVar4 = 0;
    if (*puVar1 == 0) {
      iVar3 = 0;
      goto LAB_1007a300;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x10) + uVar4 * 0x40;
LAB_1007a300:
      puVar2 = *(undefined4 **)(iVar3 + 0x38);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = &PTR_FUN_10183d44;
        FUN_10079b50(puVar2);
        FUN_10156200(puVar2,0x80);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  FUN_10156270(*(undefined4 *)(param_1 + 0xc));
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  return;
}

