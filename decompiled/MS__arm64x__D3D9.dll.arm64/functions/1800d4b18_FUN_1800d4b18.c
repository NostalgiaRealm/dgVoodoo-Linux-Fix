/*
 * FUN_1800d4b18 at 1800d4b18
 * undefined FUN_1800d4b18(void)
 * Address ranges: 1800d4b18-1800d4bb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1800d4b18(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if (param_6 == 1) {
    uVar2 = (**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    iVar1 = func_0x000180222f98(uVar2,s_disable_18023ae50);
    if (iVar1 == 0) {
      *param_5 = 0;
    }
    else {
      iVar1 = func_0x000180222f98(uVar2,s_enable_18023ae44);
      if (iVar1 == 0) {
        uVar3 = 1;
      }
      else {
        iVar1 = func_0x000180222f98(uVar2,s_enablebreak_18023ae60);
        if (iVar1 != 0) goto LAB_1800d4ba8;
        uVar3 = 2;
      }
      *param_5 = uVar3;
    }
    uVar2 = 1;
  }
  else {
LAB_1800d4ba8:
    uVar2 = 0;
  }
  return uVar2;
}

