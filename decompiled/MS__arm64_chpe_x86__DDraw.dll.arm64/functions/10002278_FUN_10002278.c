/*
 * FUN_10002278 at 10002278
 * undefined FUN_10002278(void)
 * Address ranges: 10002278-1000239b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10002278(undefined8 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  
  piVar2 = &DAT_100cd154 + param_2 * 0x8c;
  iVar1 = param_2 * 0x230;
  do {
    iVar6 = *piVar2;
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
    if (bVar4) {
      *piVar2 = iVar6 + -1;
      cVar3 = ExclusiveMonitorsStatus();
    }
  } while (cVar3 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar6 + -1 == 0) {
    iVar6 = *(int *)(&DAT_100cd330 + iVar1);
    if (iVar6 != 0) {
      FUN_10004070(iVar6);
      param_1 = FUN_1009ecc0(iVar6,0x88);
    }
    *(undefined4 *)(&DAT_100cd330 + iVar1) = 0;
    iVar6 = FUN_100023a0(param_1,param_2);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar6 == 0) {
      uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar7);
      uVar7 = (*pcVar5)();
      (*extraout_w11_00)(uVar7);
    }
    (&DAT_100cd150)[param_2 * 0x8c] = 0;
    FUN_1009ed30(*(undefined4 *)(&DAT_100cd358 + param_2 * 0x46));
    *(undefined4 *)(&DAT_100cd358 + param_2 * 0x46) = 0;
    *(undefined8 *)((int)&DAT_100cd358 + iVar1 + 4) = 0;
    FUN_1009ed30(*(undefined4 *)((int)&DAT_100cd360 + iVar1 + 4));
    *(undefined4 *)((int)&DAT_100cd360 + iVar1 + 4) = 0;
    (&DAT_100cd368)[param_2 * 0x46] = 0;
    FUN_1009ed30(*(undefined4 *)(&DAT_100cd370 + param_2 * 0x46));
    *(undefined4 *)(&DAT_100cd370 + param_2 * 0x46) = 0;
    *(undefined8 *)((int)&DAT_100cd370 + iVar1 + 4) = 0;
  }
  return;
}

