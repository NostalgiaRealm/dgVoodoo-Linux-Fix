/*
 * FUN_10009bb0 at 10009bb0
 * undefined FUN_10009bb0(void)
 * Address ranges: 10009bb0-10009c0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009bb0(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1007a4b0(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar2 = FUN_1000a830(iVar1);
  }
  else {
    uVar2 = FUN_1000a900(iVar1,*param_2,param_2[1],param_2[2]);
  }
  return uVar2;
}

