/*
 * FUN_1006dd60 at 1006dd60
 * undefined FUN_1006dd60(void)
 * Address ranges: 1006dd60-1006de73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006dd60(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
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
    if (iVar7 == 0) goto LAB_1006de4c;
    uVar2 = FUN_1005aff0(param_3,(&DAT_100a95b8)[uVar6],&DAT_100a1220);
    iVar3 = FUN_1005b050(param_3,(&DAT_100a95b8)[uVar6],&DAT_100a1220);
    if (iVar3 == 0) {
LAB_1006de30:
      iVar7 = 0;
    }
    else {
      uVar4 = (*pcVar1)();
      iVar5 = (*extraout_w11)(uVar4,iVar3,uVar2,0);
      if (iVar5 < 0) goto LAB_1006de30;
    }
    FUN_10083f80(iVar3);
    uVar6 = uVar6 + 1;
  } while (uVar6 < 4);
  if (iVar7 == 0) {
LAB_1006de4c:
    FUN_1006de78();
  }
  return iVar7;
}

