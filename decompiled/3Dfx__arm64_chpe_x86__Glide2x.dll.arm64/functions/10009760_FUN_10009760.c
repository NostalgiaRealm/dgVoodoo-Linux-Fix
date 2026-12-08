/*
 * FUN_10009760 at 10009760
 * undefined FUN_10009760(void)
 * Address ranges: 10009760-100097bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009760(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1007a040(0x6c);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (param_2 == (undefined4 *)0x0) {
    uVar2 = FUN_1000a3e0(iVar1);
  }
  else {
    uVar2 = FUN_1000a4b0(iVar1,*param_2,param_2[1],param_2[2]);
  }
  return uVar2;
}

