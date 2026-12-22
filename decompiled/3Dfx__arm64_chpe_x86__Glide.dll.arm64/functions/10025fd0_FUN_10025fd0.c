/*
 * FUN_10025fd0 at 10025fd0
 * undefined FUN_10025fd0(void)
 * Address ranges: 10025fd0-1002609f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025fd0(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_150 [288];
  
  FUN_100846c0(auStack_150,param_1 + 0x3580,0x120);
  puVar1 = (uint *)(param_1 + 0xcc);
  uVar5 = *puVar1;
  uVar6 = 1;
  if (1 < uVar5) {
    do {
      iVar2 = param_1 + uVar6 * 0x120;
      FUN_100846c0(iVar2 + 0x3460,iVar2 + 0x3580,0x120);
      uVar5 = *puVar1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar5);
  }
  FUN_100846c0(param_1 + uVar5 * 0x120 + 0x3460,auStack_150,0x120);
  uVar5 = *puVar1;
  uVar6 = *(int *)(param_1 + 0x3560) + 1;
  if (uVar5 != 0) {
    uVar3 = 0;
    if (uVar5 != 0) {
      uVar3 = uVar6 / uVar5;
    }
    *(int *)(param_1 + 0x3560) = uVar6 - uVar3 * uVar5;
    return;
  }
                    /* WARNING: Does not return */
  uVar4 = SoftwareBreakpoint(0xf004,0x1002607c);
  (*(code *)uVar4)();
}

