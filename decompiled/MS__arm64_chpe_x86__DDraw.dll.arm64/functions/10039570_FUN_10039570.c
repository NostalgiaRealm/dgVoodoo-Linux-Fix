/*
 * FUN_10039570 at 10039570
 * undefined FUN_10039570(void)
 * Address ranges: 10039570-100396b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10039570(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  if (DAT_100d1a1c == 0) {
    DAT_100d1a18 = (*(code *)PTR_FUN_100c9104)(&DAT_100c1ae0);
    if (DAT_100d1a18 != 0) {
      iVar2 = (*(code *)PTR_FUN_100c90e0)(DAT_100d1a18,s_GetD3DInterface_100c1af0);
      if ((iVar2 != 0) &&
         (iVar2 = (*(code *)PTR_FUN_100c90e0)(DAT_100d1a18,s_GetD3DVersion_100c1b00),
         pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, iVar2 != 0)) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar2 = (*extraout_w11)();
        if (iVar2 == 0x287) {
          (*pcVar1)();
          DAT_100d1a1c = (*extraout_w11_00)();
          uVar3 = (*pcVar1)();
          (*extraout_w11_01)(uVar3,DAT_100d1a74);
          uVar3 = (*pcVar1)();
          (*extraout_w11_02)(uVar3,&DAT_100cc4d0);
          goto LAB_10039684;
        }
      }
      (*(code *)PTR_FUN_100c90b8)(DAT_100d1a18);
      DAT_100d1a18 = 0;
    }
    uVar4 = 0;
  }
  else {
LAB_10039684:
    uVar4 = 1;
  }
  return uVar4;
}

