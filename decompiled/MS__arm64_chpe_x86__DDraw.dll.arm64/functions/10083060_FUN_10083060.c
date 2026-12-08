/*
 * FUN_10083060 at 10083060
 * undefined FUN_10083060(void)
 * Address ranges: 10083060-10083183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083060(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_w11;
  uint uVar6;
  
  iVar3 = *(int *)(param_2 + 0xd78);
  if (iVar3 != -1) {
    iVar4 = *(int *)(param_1 + *(int *)(param_2 + 8) * 0x1700 + 0x1cdc);
    iVar1 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100ba0a0)(iVar1);
    FUN_10072f98(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100ba0f0)(iVar1);
    uVar6 = 0;
    do {
      FUN_10078b90(*(undefined4 *)(param_1 + 0x176c0),*(undefined4 *)(param_2 + 0xd70 + uVar6 * 4),0
                  );
      uVar6 = uVar6 + 1;
    } while (uVar6 < 2);
    uVar6 = 0;
    do {
      puVar2 = (undefined4 *)(param_2 + 0xd70 + uVar6 * 4);
      FUN_10072730(param_1,*puVar2);
      uVar6 = uVar6 + 1;
      *puVar2 = 0;
    } while (uVar6 < 2);
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5);
    *(undefined4 *)(param_2 + 0xd6c) = 0;
    *(int *)(param_2 + 0xd78) = -1;
  }
  return;
}

