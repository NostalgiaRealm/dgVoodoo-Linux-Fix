/*
 * FUN_1004e940 at 1004e940
 * undefined FUN_1004e940(void)
 * Address ranges: 1004e940-1004eac3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004e940(int param_1,uint param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined1 param_7,undefined1 param_8)

{
  code *pcVar1;
  int iVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_50;
  
  if (param_2 < 0x10) {
    FUN_1004a3c0(param_1,0,0,0);
    pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (param_4 == 0) {
      FUN_10082af0(param_1,param_2,param_3,0,0,param_5,param_6,param_7,param_8);
      param_1 = param_1 + param_2 * 4;
      *(undefined4 *)(param_1 + 0xf86c) = 0;
      *(undefined4 *)(param_1 + 0xf8ac) = 0;
    }
    else {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar2 = (*extraout_w11)(param_4);
      if (iVar2 == 1) {
        local_50 = param_4 + -0x1c;
        param_4 = 0;
      }
      else {
        param_4 = param_4 + -0x88;
        local_50 = 0;
        (*pcVar1)();
        (*extraout_w11_00)(param_4,param_8);
      }
      iVar2 = param_1 + param_2 * 4;
      *(int *)(iVar2 + 0xf86c) = param_4;
      *(int *)(iVar2 + 0xf8ac) = local_50;
      FUN_10082af0(param_1,param_2,param_3,param_4,local_50,param_5,param_6,param_7,param_8);
    }
  }
  return;
}

