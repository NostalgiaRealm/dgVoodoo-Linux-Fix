/*
 * FUN_10067640 at 10067640
 * undefined FUN_10067640(void)
 * Address ranges: 10067640-100677c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10067640(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar3 = 0x80070057;
  if (param_2 != 0) {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar2 = (*extraout_w11)(uVar3);
    uStack_48 = 0;
    local_50 = 0;
    uVar6 = 0;
    do {
      iVar4 = (&DAT_100acc30)[*(int *)(param_1 + 0x98)] + uVar6 * 0x298;
      auVar7 = FUN_100896b0(iVar4 + 0x10,&local_50,0x10);
      if ((auVar7._0_4_ != 0) &&
         ((*(char *)(iVar4 + 0x21) == '\0' || (*(char *)(iVar2 + 0x7ed) == '\0')))) {
        puVar5 = (undefined4 *)(iVar4 + 0x2c);
        (*pcVar1)(auVar7._0_8_,auVar7._8_8_,param_1 + uVar6 * 0xec + 0x1594);
        iVar4 = (*extraout_w11_00)(*puVar5,*extraout_w8);
        if (iVar4 == 0) break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 7);
    uVar3 = 0;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar3;
}

