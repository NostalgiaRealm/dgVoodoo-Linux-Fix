/*
 * FUN_1006cc20 at 1006cc20
 * undefined FUN_1006cc20(void)
 * Address ranges: 1006cc20-1006cd33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006cc20(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 *param_6)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  code *extraout_w11;
  uint uVar6;
  int iVar7;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  param_6[1] = 0;
  *param_6 = 0;
  iVar7 = 1;
  uVar6 = 0;
  do {
    if (iVar7 == 0) goto LAB_1006cd0c;
    uVar2 = FUN_10059eb0(param_3,(&DAT_100a85b8)[uVar6],&DAT_100a01f0);
    iVar3 = FUN_10059f10(param_3,(&DAT_100a85b8)[uVar6],&DAT_100a01f0);
    if (iVar3 == 0) {
LAB_1006ccf0:
      iVar7 = 0;
    }
    else {
      uVar4 = (*pcVar1)();
      iVar5 = (*extraout_w11)(uVar4,iVar3,uVar2,0);
      if (iVar5 < 0) goto LAB_1006ccf0;
    }
    FUN_10082e40(iVar3);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  if (iVar7 == 0) {
LAB_1006cd0c:
    FUN_1006cd38();
  }
  return iVar7;
}

