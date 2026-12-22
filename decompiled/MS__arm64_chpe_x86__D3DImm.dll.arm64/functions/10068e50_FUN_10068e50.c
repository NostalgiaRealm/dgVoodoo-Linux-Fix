/*
 * FUN_10068e50 at 10068e50
 * undefined FUN_10068e50(void)
 * Address ranges: 10068e50-10068ec7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10068e50(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if ((iVar1 == 0) || (iVar1 = FUN_100896b0(param_2,&DAT_100a4500,0x10), iVar1 == 0)) {
    *param_3 = param_1;
    uVar2 = 0;
    if (param_1 == 0) {
      uVar2 = 0x8007000e;
    }
  }
  else {
    uVar2 = 0x80004002;
  }
  return uVar2;
}

