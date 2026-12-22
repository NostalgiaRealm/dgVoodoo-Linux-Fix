/*
 * FUN_10017ca0 at 10017ca0
 * undefined FUN_10017ca0(void)
 * Address ranges: 10017ca0-10017d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017ca0(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_140 [272];
  
  FUN_1008d9a0(auStack_140,param_1 + 0x38f4,0x104);
  puVar1 = (uint *)(param_1 + 0xcc);
  uVar5 = *puVar1;
  uVar6 = 1;
  if (1 < uVar5) {
    do {
      iVar2 = param_1 + uVar6 * 0x104;
      FUN_1008d9a0(iVar2 + 0x37f0,iVar2 + 0x38f4,0x104);
      uVar5 = *puVar1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  FUN_1008d9a0(param_1 + uVar5 * 0x104 + 0x37f0,auStack_140,0x104);
  uVar5 = *puVar1;
  uVar6 = *(int *)(param_1 + 0x38d8) + 1;
  if (uVar5 != 0) {
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = uVar6 / uVar5;
    }
    *(int *)(param_1 + 0x38d8) = uVar6 - uVar3 * uVar5;
    return;
  }
                    /* WARNING: Does not return */
  uVar4 = SoftwareBreakpoint(0xf004,0x10017d4c);
  (*(code *)uVar4)();
}

