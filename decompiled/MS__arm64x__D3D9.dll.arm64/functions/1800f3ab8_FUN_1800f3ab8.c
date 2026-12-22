/*
 * FUN_1800f3ab8 at 1800f3ab8
 * undefined FUN_1800f3ab8(void)
 * Address ranges: 1800f3ab8-1800f3b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800f3ab8(longlong *param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x00018021ccb0(param_2,&DAT_1802226b8,0x10);
  if ((iVar1 == 0) || (iVar1 = func_0x00018021ccb0(param_2,&DAT_180222688,0x10), iVar1 == 0)) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 8))(param_1);
    uVar2 = 0;
  }
  else {
    *param_3 = 0;
    uVar2 = 0x80004002;
  }
  return uVar2;
}

