/*
 * FUN_10099a10 at 10099a10
 * undefined FUN_10099a10(void)
 * Address ranges: 10099a10-10099bab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10099a10(int param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  uint uVar8;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar2 = (uint *)(param_1 + 8);
  uVar8 = 0;
  if (*puVar2 != 0) {
    do {
      (*pcVar5)();
      (*extraout_w11)();
      (*(code *)PTR_FUN_100c90b8)(*(undefined4 *)(*(int *)(param_1 + 4) + uVar8 * 0xc));
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar2);
  }
  FUN_1009ed30(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *puVar2 = 0;
  iVar6 = DAT_100ca038;
  iVar3 = DAT_100ca034;
  uVar8 = 0;
  if (*(uint *)(param_1 + 0xe0) != 0) {
    do {
      iVar1 = uVar8 * 0x10;
      iVar4 = iVar3 * uVar8;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0xbc) + iVar4 + iVar6) =
           *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar1 + 4);
    } while (uVar8 < *(uint *)(param_1 + 0xe0));
  }
  if (*(short *)(param_1 + 0x4c) != 0) {
    uVar7 = (*(code *)PTR_FUN_100c90dc)(0);
    (*(code *)PTR_FUN_100c92fc)(*(short *)(param_1 + 0x4c),uVar7);
    iVar3 = *(int *)(param_1 + 0x50);
    if (iVar3 != 0) {
      (*(code *)PTR_FUN_100c90b8)(iVar3);
      *(int *)(param_1 + 0x50) = 0;
    }
  }
  (*(code *)PTR_FUN_100c9170)(*(undefined4 *)(param_1 + 0x78),0,0x8000);
  return;
}

