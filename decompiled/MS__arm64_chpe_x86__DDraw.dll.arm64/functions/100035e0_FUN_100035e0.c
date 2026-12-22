/*
 * FUN_100035e0 at 100035e0
 * undefined FUN_100035e0(void)
 * Address ranges: 100035e0-10003737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100035e0(undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_80;
  int iStack_7c;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = param_2 * 0x230;
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4,&local_80,param_3);
  if ((local_80 == 0) || (iStack_7c == 0)) {
    uVar6 = 0;
  }
  else {
    FUN_10003b18(&local_80,param_2);
    iVar2 = param_2 * 0x230;
    *(undefined8 *)(&DAT_100cd2f0 + iVar2) = uStack_58;
    *(undefined8 *)(&DAT_100cd2e8 + iVar2) = local_60;
    *(undefined8 *)(&DAT_100cd2f8 + iVar2) = local_50;
    (&DAT_100cd2d4)[param_2 * 0x46] = uStack_78;
    (&DAT_100cd2cc)[param_2 * 0x46] = CONCAT44(iStack_7c,local_80);
    (&DAT_100cd2dc)[param_2 * 0x46] = local_70;
    (&DAT_100cd2e4)[param_2 * 0x8c] = 0x1c;
    if (*(int *)(DAT_100cd0c0 + 0x7fe) != 0) {
      *(int *)((int)&DAT_100cd2dc + iVar1 + 4) = *(int *)(DAT_100cd0c0 + 0x7fe);
    }
    uVar4 = (*pcVar3)();
    puVar5 = (undefined8 *)(*extraout_w11_00)(uVar4,&local_60,param_3);
    uVar6 = *puVar5;
    *(undefined8 *)(iVar1 + 0x100cd318) = puVar5[1];
    *(undefined8 *)(&DAT_100cd310 + iVar1) = uVar6;
    uVar6 = 1;
    *(undefined8 *)(&DAT_100cd320 + param_2 * 0x230) = puVar5[2];
    (&DAT_100cd342)[param_2 * 0x230] = 0;
  }
  return uVar6;
}

