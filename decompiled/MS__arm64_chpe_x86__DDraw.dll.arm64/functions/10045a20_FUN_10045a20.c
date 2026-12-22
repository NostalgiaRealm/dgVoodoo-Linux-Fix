/*
 * FUN_10045a20 at 10045a20
 * undefined FUN_10045a20(void)
 * Address ranges: 10045a20-10045c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10045a20(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *extraout_w11;
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_2 == 0) {
    for (; DAT_100d1a5c != 0; DAT_100d1a5c = DAT_100d1a5c + -1) {
      if (DAT_100d1a5c == 1) {
        iVar2 = *DAT_100d1a6c;
        do {
          iVar1 = DAT_100cd0b0 + -1;
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(0x100cd0b0,0x10);
          if (bVar4) {
            cVar3 = ExclusiveMonitorsStatus();
            DAT_100cd0b0 = iVar1;
          }
        } while (cVar3 != '\0');
        DataMemoryBarrier(2,3);
        if ((iVar1 == 0) && (DAT_100cd0b8 != 0)) {
          (*(code *)PTR_FUN_100c9138)(DAT_100cd0b8);
          (*(code *)PTR_FUN_100c9134)(DAT_100cd0bc);
        }
        FUN_10003948();
        (*(code *)PTR_FUN_100c9160)(DAT_100d1a94,0);
        (*(code *)PTR_FUN_100c90a8)(0,DAT_100d1a8c,0xffffffff);
        if (DAT_100d1a1c != 0) {
          DAT_100d1a1c = 0;
          (*(code *)PTR_FUN_100c90b8)(DAT_100d1a18);
          DAT_100d1a18 = 0;
        }
        if (*(int *)(iVar2 + 0x118) != 0) {
          uVar6 = (*pcVar5)();
          (*extraout_w11)(uVar6);
        }
        iVar2 = DAT_100cd0c0;
        if (DAT_100cd0c0 != 0) {
          FUN_1009b300(DAT_100cd0c0,0);
          (*(code *)PTR_FUN_100c9160)(*(undefined4 *)(iVar2 + 0x310),0);
          FUN_10099a10(iVar2);
        }
      }
    }
    DAT_100d1a5c = 0;
    (*(code *)PTR_FUN_100c90a4)(DAT_100d1a74);
    DAT_100d1a74 = (undefined *)0x0;
  }
  else if (param_2 == 1) {
    DAT_100d1a74 = &DAT_100cd118;
    DAT_100d1a70 = param_1;
    DAT_100d1b9c = param_1;
    (*(code *)PTR_FUN_100c90fc)(&DAT_100cd118);
    DAT_100cd0e4 = &DAT_100cd118;
    DAT_100cd130 = 0;
    DAT_100cc4d0 = 0x100000001;
    DAT_100cc4d8 = 1;
    PTR_DAT_100cc4dc = s__dgVoodoo__100c1ad0;
    DAT_100cc4e0 = 1;
  }
  return 1;
}

