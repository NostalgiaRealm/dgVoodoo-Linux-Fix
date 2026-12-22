/*
 * FUN_10088c00 at 10088c00
 * undefined FUN_10088c00(void)
 * Address ranges: 10088c00-10088d4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088c00(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x16b) != '\0') {
    *(undefined1 *)(param_1 + 0x16a) = 1;
    puVar1 = (undefined4 *)(param_1 + 0x9c);
    puVar2 = (undefined4 *)(param_1 + 0xa0);
    (*(code *)PTR_FUN_100a906c)(*puVar2,*puVar1,0xffffffff,0);
    (*(code *)__hybrid_CompilerIAT)(*puVar1);
    (*(code *)__hybrid_CompilerIAT)(*puVar2);
    uVar4 = 0;
    do {
      (*(code *)__hybrid_CompilerIAT)(*(undefined4 *)(param_1 + (uVar4 + 9) * 0x14));
      iVar3 = param_1 + uVar4 * 0x14;
      FUN_100895e0(*(undefined4 *)(iVar3 + 0xb0));
      uVar4 = uVar4 + 1;
      *(undefined8 *)(iVar3 + 0xac) = 0;
      *(undefined8 *)(iVar3 + 0xa4) = 0;
      *(undefined4 *)(iVar3 + 0xb4) = 0;
    } while (uVar4 < 8);
    *puVar2 = 0;
    *puVar1 = 0;
    (*(code *)PTR_FUN_100a901c)(*(undefined4 *)(param_1 + 0x80));
    *(undefined8 *)(param_1 + 0x88) = 0;
    (*(code *)PTR_FUN_100a901c)(*(undefined4 *)(param_1 + 0x84));
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    FUN_100895e0(*(undefined4 *)(param_1 + 0x150));
    *(undefined8 *)(param_1 + 0x14c) = 0;
    *(undefined8 *)(param_1 + 0x144) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(char *)(param_1 + 0x16b) = '\0';
  }
  return;
}

