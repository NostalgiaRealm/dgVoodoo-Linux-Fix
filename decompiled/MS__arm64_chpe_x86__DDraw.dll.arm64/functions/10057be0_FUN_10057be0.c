/*
 * FUN_10057be0 at 10057be0
 * undefined FUN_10057be0(void)
 * Address ranges: 10057be0-10057d03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057be0(int param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(uint *)(param_1 + 0x1b8) >> 0xf & 0xff;
  uVar2 = *(uint *)(iVar1 + 200);
  *(uint *)(iVar1 + 200) = uVar2 & 0xffffffc0 | uVar2 & 0x1f | ((uVar2 | uVar3 << 5) >> 5 & 1) << 5;
  if ((*(char *)(*(int *)(param_1 + 0xfc) + 0x151) == '\0') &&
     (*(char *)(DAT_100cd0c0 + 0x75d) == '\0')) {
    if (((*(char *)(DAT_100cd0c0 + 0x95b) == '\0' & uVar3) != 0) &&
       ((*(uint *)(*(int *)(param_1 + 4) + 200) >> 8 & 1) == 0)) {
      if ((param_2 & 1) != 0) {
        FUN_10053a90(param_1);
      }
      FUN_10057870(param_1,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),0);
    }
  }
  else {
    if ((param_2 & 1) != 0) {
      FUN_10053a90(param_1);
    }
    FUN_10057870(param_1,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),0);
    FUN_10057870(param_1,*(undefined4 *)(iVar1 + 0x6c),*(undefined4 *)(iVar1 + 0x70),0);
    if (*(char *)(DAT_100cd0c0 + 0x75f) != '\0') {
      (*(code *)PTR_FUN_100c90a0)();
    }
  }
  return;
}

