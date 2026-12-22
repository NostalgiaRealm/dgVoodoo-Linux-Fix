/*
 * FUN_10071ac0 at 10071ac0
 * undefined FUN_10071ac0(void)
 * Address ranges: 10071ac0-10071bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10071ac0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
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
    if (iVar7 == 0) goto LAB_10071bac;
    uVar2 = FUN_10087750(param_3,(&DAT_100ac698)[uVar6],&DAT_100a52c8);
    iVar3 = FUN_100877b0(param_3,(&DAT_100ac698)[uVar6],&DAT_100a52c8);
    if (iVar3 == 0) {
LAB_10071b90:
      iVar7 = 0;
    }
    else {
      uVar4 = (*pcVar1)();
      iVar5 = (*extraout_w11)(uVar4,iVar3,uVar2,0);
      if (iVar5 < 0) goto LAB_10071b90;
    }
    FUN_10087ac0(iVar3);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  if (iVar7 == 0) {
LAB_10071bac:
    FUN_10071bd8();
  }
  return iVar7;
}

