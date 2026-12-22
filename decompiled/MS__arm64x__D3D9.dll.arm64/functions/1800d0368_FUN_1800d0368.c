/*
 * FUN_1800d0368 at 1800d0368
 * undefined FUN_1800d0368(void)
 * Address ranges: 1800d0368-1800d0407
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800d0368(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_6 == 1) {
    uVar2 = (**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    iVar1 = func_0x00018021c750(uVar2,s_disable_180234548);
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      iVar1 = func_0x00018021c750(uVar2,s_enable_18023455c);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        iVar1 = func_0x00018021c750(uVar2,s_enablebreak_180234550);
        if (iVar1 != 0) goto LAB_1800d03f8;
        uVar3 = 2;
      }
      *param_5 = uVar3;
    }
    uVar2 = 1;
  }
  else {
LAB_1800d03f8:
    uVar2 = 0;
  }
  return uVar2;
}

