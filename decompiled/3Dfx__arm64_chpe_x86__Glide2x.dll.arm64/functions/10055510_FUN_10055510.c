/*
 * FUN_10055510 at 10055510
 * undefined FUN_10055510(void)
 * Address ranges: 10055510-10055663
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055510(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x16b) != '\0') {
    *(undefined1 *)(param_1 + 0x16a) = 1;
    puVar1 = (undefined4 *)(param_1 + 0x9c);
    puVar2 = (undefined4 *)(param_1 + 0xa0);
    (*(code *)PTR_FUN_1009d0d4)(*puVar2,*puVar1,0xffffffff,0);
    (*(code *)PTR_FUN_1009d00c)(*puVar1);
    (*(code *)PTR_FUN_1009d00c)(*puVar2);
    uVar4 = 0;
    do {
      (*(code *)PTR_FUN_1009d00c)(*(undefined4 *)(param_1 + (uVar4 + 9) * 0x14));
      FUN_1007a150(*(undefined4 *)(param_1 + 0xb0 + uVar4 * 0x14));
      puVar3 = (undefined8 *)(param_1 + 0xa4 + uVar4 * 0x14);
      uVar4 = uVar4 + 1;
      puVar3[1] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 2) = 0;
    } while (uVar4 < 8);
    *puVar2 = 0;
    *puVar1 = 0;
    (*(code *)PTR_FUN_1009d044)(*(undefined4 *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x88) = 0;
    (*(code *)PTR_FUN_1009d044)(*(undefined4 *)(param_1 + 0x84));
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    FUN_1007a150(*(undefined4 *)(param_1 + 0x150));
    *(undefined8 *)(param_1 + 0x14c) = 0;
    *(undefined8 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(char *)(param_1 + 0x16b) = '\0';
  }
  return;
}

