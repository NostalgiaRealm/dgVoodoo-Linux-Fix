/*
 * FUN_10072680 at 10072680
 * undefined FUN_10072680(void)
 * Address ranges: 10072680-100727c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10072680(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 extraout_x1;
  undefined4 *in_w6;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar6;
  
  *in_w6 = 0;
  uVar4 = DAT_100b4bc0;
  uVar6 = 1;
  if (DAT_100aa070 != 0) {
    uVar2 = FUN_10088fb0(DAT_100b4bc0,DAT_100aa070);
    iVar3 = FUN_10089020(uVar4,DAT_100aa070);
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar3 != 0) {
      uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar5 = (*extraout_w11)(uVar4,iVar3,uVar2,0,in_w6);
      if (-1 < iVar5) {
        uVar4 = (*pcVar1)(*(undefined4 *)(param_1 + param_2 * 0x1510 + 0x510),extraout_x1,
                          DAT_100aa034);
        iVar5 = (*extraout_w11_00)(uVar4,*extraout_w8);
        if (-1 < iVar5) {
          FUN_100895e0(iVar3);
          return 1;
        }
      }
    }
    FUN_100895e0(iVar3);
    FUN_100727c8();
    uVar6 = 0;
  }
  return uVar6;
}

