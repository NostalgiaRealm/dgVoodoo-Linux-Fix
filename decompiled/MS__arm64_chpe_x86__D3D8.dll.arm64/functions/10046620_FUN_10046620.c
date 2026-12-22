/*
 * FUN_10046620 at 10046620
 * undefined FUN_10046620(void)
 * Address ranges: 10046620-100466f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046620(int param_1)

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
      goto LAB_10046678;
    }
    do {
      iVar4 = *(int *)(param_1 + 0xc) + uVar5 * 0x40;
LAB_10046678:
      puVar3 = *(undefined4 **)(iVar4 + 0x38);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_10148708;
        FUN_10045f70(puVar3 + 4);
        FUN_1011e240(puVar3,0x78);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *puVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 8);
  FUN_1011e2b0(*(undefined4 *)puVar2);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar1 = 0;
  FUN_1011e2b0(0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *puVar1 = 0;
  return;
}

