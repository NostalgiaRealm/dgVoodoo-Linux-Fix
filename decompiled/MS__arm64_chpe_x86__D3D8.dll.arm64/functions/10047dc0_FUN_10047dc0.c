/*
 * FUN_10047dc0 at 10047dc0
 * undefined FUN_10047dc0(void)
 * Address ranges: 10047dc0-10047e83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10047dc0(int param_1)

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
      goto LAB_10047e10;
    }
    do {
      iVar3 = *(int *)(param_1 + 0x10) + uVar4 * 0x28;
LAB_10047e10:
      iVar3 = *(int *)(iVar3 + 0x20);
      if (iVar3 != 0) {
        FUN_10047ed0(iVar3);
        FUN_1011e240(iVar3,0x124);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *puVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 0xc);
  FUN_1011e2b0(*(undefined4 *)puVar2);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  FUN_1011e2b0(0);
  *puVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *puVar1 = 0;
  return;
}

