/*
 * FUN_1006c910 at 1006c910
 * undefined FUN_1006c910(void)
 * Address ranges: 1006c910-1006ca23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006c910(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_2 + 0x20);
  uVar6 = 0;
  if (*puVar1 != 0) {
    do {
      iVar2 = param_2 + uVar6 * 4;
      iVar3 = *(int *)(iVar2 + 0xd78);
      if (iVar3 != 0) {
        FUN_1006dfb8(param_1,*(undefined4 *)(param_2 + 8),iVar3);
        *(int *)(iVar2 + 0xd78) = 0;
      }
      if (*(int *)(iVar2 + 0xd80) != 0) {
        uVar5 = (*pcVar4)();
        (*extraout_w11)(uVar5);
        *(int *)(iVar2 + 0xd80) = 0;
      }
      if (*(int *)(iVar2 + 0xd70) != 0) {
        uVar5 = (*pcVar4)();
        (*extraout_w11_00)(uVar5);
        *(int *)(iVar2 + 0xd70) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *puVar1);
  }
  *puVar1 = 0;
  return;
}

