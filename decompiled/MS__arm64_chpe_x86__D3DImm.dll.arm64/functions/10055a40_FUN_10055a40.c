/*
 * FUN_10055a40 at 10055a40
 * undefined FUN_10055a40(void)
 * Address ranges: 10055a40-10055b8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055a40(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0xa86) != '\0') {
    iVar4 = 0x14c4;
    if (*(int *)(param_1 + 0x31c) != 0) {
      iVar4 = 800;
    }
    puVar3 = (undefined4 *)(param_1 + iVar4);
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,0x24,*puVar3);
    *(char *)(param_1 + 0xa86) = '\0';
  }
  if (*(char *)(param_1 + 0xa87) != '\0') {
    iVar4 = 0x14c8;
    if (*(int *)(param_1 + 0x31c) != 0) {
      iVar4 = 0x324;
    }
    puVar3 = (undefined4 *)(param_1 + iVar4);
    uVar2 = (*pcVar1)();
    (*extraout_w11_00)(uVar2,0x25,*puVar3);
    *(char *)(param_1 + 0xa87) = '\0';
  }
  if (*(char *)(param_1 + 0xa88) != '\0') {
    iVar4 = 0x14cc;
    if (*(int *)(param_1 + 0x31c) != 0) {
      iVar4 = 0x328;
    }
    puVar3 = (undefined4 *)(param_1 + iVar4);
    uVar2 = (*pcVar1)();
    (*extraout_w11_01)(uVar2,0x26,*puVar3);
    *(char *)(param_1 + 0xa88) = '\0';
  }
  return;
}

