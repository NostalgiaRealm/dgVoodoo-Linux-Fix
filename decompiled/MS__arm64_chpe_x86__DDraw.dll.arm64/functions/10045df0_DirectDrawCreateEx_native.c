/*
 * DirectDrawCreateEx_native at 10045df0
 * undefined DirectDrawCreateEx_native(void)
 * Address ranges: 10045df0-10045f9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DirectDrawCreateEx_native(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [12];
  
  iVar2 = FUN_1003c7d0(s_DirectDrawCreateEx_100c1b98);
  if (iVar2 == 0) {
    iVar2 = FUN_1009efb0(param_3,&DAT_100bf8d0,0x10);
    if (iVar2 == 0) {
      FUN_1003c948(auStack_40);
      FUN_10002bc0();
      FUN_100b7c10(auStack_3c);
      iVar2 = -0x7ff8ffa9;
      if ((param_2 != (undefined4 *)0x0) && (*param_2 = 0, param_4 == 0)) {
        iVar2 = FUN_1009efb0(&DAT_100bf8d0,&DAT_100bf8d0,0x10);
        iVar3 = FUN_10038e18(iVar2 != 0);
        iVar2 = -0x7ff8fff2;
        if (iVar3 != 0) {
          iVar2 = FUN_100408e8(iVar3,param_1);
          pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          if (iVar2 == 0) {
            (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            iVar2 = (*extraout_w11_00)(iVar3,&DAT_100bf8d0,param_2,0);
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
      iVar2 = -0x7ff8ffa9;
    }
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar2 = (*extraout_w11)(param_1,param_2,param_3,param_4);
  }
  return iVar2;
}

