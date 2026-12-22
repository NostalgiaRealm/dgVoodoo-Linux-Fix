/*
 * FUN_10054930 at 10054930
 * undefined FUN_10054930(void)
 * Address ranges: 10054930-10054b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054930(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  iVar3 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar3 == 0) {
    iVar3 = FUN_10053290(param_1);
  }
  else {
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar2 = (*extraout_w11)(uVar4);
    if ((cVar2 == '\0') || (iVar3 = FUN_100896b0(param_2,&DAT_100a44a0,0x10), iVar3 != 0)) {
      uVar4 = (*pcVar1)();
      cVar2 = (*extraout_w11_00)(uVar4);
      if ((cVar2 != '\0') && (iVar3 = FUN_100896b0(param_2,&DAT_100a44b0,0x10), iVar3 == 0)) {
        iVar3 = FUN_100896b0(param_1 + 0xa60,&DAT_100a44b0,0x10);
        if ((iVar3 == 0) || (iVar3 = FUN_100896b0(param_1 + 0xa60,&DAT_100a44c0,0x10), iVar3 == 0))
        {
          iVar3 = FUN_10053350(param_1);
          goto LAB_10054b14;
        }
      }
      uVar4 = (*pcVar1)();
      cVar2 = (*extraout_w11_01)(uVar4);
      if (((cVar2 == '\0') || (iVar3 = FUN_100896b0(param_2,&DAT_100a44c0,0x10), iVar3 != 0)) ||
         (iVar3 = FUN_100896b0(param_1 + 0xa60,&DAT_100a44c0,0x10), iVar3 != 0)) {
        uVar4 = (*pcVar1)();
        cVar2 = (*extraout_w11_02)(uVar4);
        if (cVar2 != '\0') {
          return 0x80004002;
        }
        iVar3 = FUN_100896b0(param_2,&DAT_100a44d0,0x10);
        if (iVar3 != 0) {
          return 0x80004002;
        }
        iVar3 = FUN_10053410(param_1);
      }
      else {
        iVar3 = FUN_100533b0(param_1);
      }
    }
    else {
      iVar3 = FUN_100532f0(param_1);
    }
  }
LAB_10054b14:
  *param_3 = iVar3;
  uVar4 = 0;
  if (iVar3 == 0) {
    uVar4 = 0x8007000e;
  }
  return uVar4;
}

