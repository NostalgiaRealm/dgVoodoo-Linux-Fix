/*
 * DirectDrawCreate_native at 10045c40
 * undefined DirectDrawCreate_native(void)
 * Address ranges: 10045c40-10045dcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DirectDrawCreate_native(undefined4 param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  
  iVar2 = FUN_1003c7d0(s_DirectDrawCreate_100c1b80);
  if (iVar2 == 0) {
    FUN_1003c948(auStack_40);
    FUN_10002bc0();
    FUN_100b7c10(auStack_3c);
    iVar2 = -0x7ff8ffa9;
    if ((param_2 != (undefined4 *)0x0) && (*param_2 = 0, param_3 == 0)) {
      iVar2 = FUN_1009efb0(&DAT_100bf8a0,&DAT_100bf8d0,0x10);
      iVar3 = FUN_10038e18(iVar2 != 0);
      iVar2 = -0x7ff8fff2;
      if (iVar3 != 0) {
        iVar2 = FUN_100408e8(iVar3,param_1);
        pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if (iVar2 == 0) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          iVar2 = (*extraout_w11_00)(iVar3,&DAT_100bf8a0,param_2,0);
          if (iVar2 < 0) {
            FUN_1003ccd0(iVar3);
          }
        }
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          (*pcVar1)();
          (*extraout_w11_01)(iVar3,1);
          if (iVar2 == -0x7789fffb) {
            iVar2 = -0x7789fdce;
          }
        }
      }
    }
    FUN_100b7b60(auStack_3c);
    FUN_1003c9c0(auStack_40);
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar2 = (*extraout_w11)(param_1,param_2,param_3);
  }
  return iVar2;
}

