/*
 * FUN_1006de88 at 1006de88
 * undefined FUN_1006de88(void)
 * Address ranges: 1006de88-1006df53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006de88(int param_1,int param_2,int param_3,undefined8 param_4,int *param_5,int *param_6,
                 int *param_7)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  undefined1 auVar6 [16];
  
  iVar2 = param_1 + param_2 * 0x1510 + param_3 * 4;
  piVar1 = (int *)(iVar2 + 0x704);
  uVar3 = ZEXT48(piVar1);
  if (((*piVar1 != *param_5) || (*(int *)(iVar2 + 0x744) != *param_6)) ||
     (*(int *)(iVar2 + 0x784) != *param_7)) {
    *piVar1 = *param_5;
    uVar4 = ZEXT48((int *)(iVar2 + 0x744U));
    uVar5 = ZEXT48((int *)(iVar2 + 0x784U));
    *(int *)(iVar2 + 0x744U) = *param_6;
    *(int *)(iVar2 + 0x784U) = *param_7;
    auVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar6._0_8_ & 0xffffffff,auVar6._8_8_ & 0xffffffff,1,uVar3 & 0xffffffff,
                    uVar4 & 0xffffffff,uVar5 & 0xffffffff);
  }
  return;
}

