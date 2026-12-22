/*
 * FUN_1001bc40 at 1001bc40
 * undefined FUN_1001bc40(void)
 * Address ranges: 1001bc40-1001bd13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001bc40(int param_1)

{
  uint *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0x10);
  if (*puVar1 != 0) {
    uVar5 = 0;
    if (*puVar1 == 0) {
      iVar4 = 0;
      goto LAB_1001bc98;
    }
    do {
      iVar4 = *(int *)(param_1 + 0xc) + uVar5 * 0x40;
LAB_1001bc98:
      puVar3 = *(undefined4 **)(iVar4 + 0x38);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_100a4788;
        FUN_1001b630(puVar3 + 4);
        FUN_10089570(puVar3,0x78);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 8);
  FUN_100895e0(*(undefined4 *)puVar2);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar1 = 0;
  FUN_100895e0(0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar1 = 0;
  return;
}

