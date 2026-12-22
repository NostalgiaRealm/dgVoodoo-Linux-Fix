/*
 * FUN_100fe860 at 100fe860
 * undefined FUN_100fe860(void)
 * Address ranges: 100fe860-100fe8c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fe860(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x591c)) {
    iVar2 = *(int *)(*(int *)(param_1 + -0x5920) + param_2 * 4);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = iVar2 + -8;
    }
    uVar3 = FUN_10104d20(iVar1,&DAT_10183510,param_3);
  }
  return uVar3;
}

