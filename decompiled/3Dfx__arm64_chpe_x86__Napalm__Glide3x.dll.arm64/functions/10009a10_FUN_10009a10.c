/*
 * FUN_10009a10 at 10009a10
 * undefined FUN_10009a10(void)
 * Address ranges: 10009a10-10009b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10009a10(undefined4 param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  
  if (param_2 == 0) {
    iVar3 = FUN_1000d7b8();
    uVar5 = FUN_1000c550();
    if ((uVar5 & 1) == 0) {
      *(undefined1 *)(iVar3 + 0x3d) = 1;
      if (*(char *)(iVar3 + 0x3c) != '\0') {
        FUN_1000ef68(iVar3,0);
      }
      pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      piVar1 = (int *)(iVar3 + 0xc);
      if (*piVar1 != 0) {
        uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar4);
        if (*(int *)(*piVar1 + 0x454) != 0) {
          FUN_1008d1f0(*(int *)(*piVar1 + 0x454),1);
        }
        uVar4 = (*pcVar2)();
        (*extraout_w11_00)(uVar4);
        *piVar1 = 0;
      }
      piVar1 = (int *)(iVar3 + 0x18);
      if (*piVar1 != 0) {
        uVar4 = (*pcVar2)();
        (*extraout_w11_01)(uVar4);
        if (*piVar1 != 0) {
          uVar4 = (*pcVar2)();
          (*extraout_w11_02)(uVar4,1);
        }
        *piVar1 = 0;
      }
      FUN_1000a820(*(undefined4 *)(iVar3 + 0x1c));
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined1 *)(iVar3 + 0x3e) = 0;
      *(undefined1 *)(iVar3 + 0x3d) = 0;
    }
  }
  else if (param_2 == 1) {
    DAT_100b4a5c = param_1;
    DAT_100b4a64 = param_1;
  }
  return 1;
}

