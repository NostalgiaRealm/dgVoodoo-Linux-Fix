/*
 * FUN_1000d710 at 1000d710
 * undefined FUN_1000d710(void)
 * Address ranges: 1000d710-1000d7bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000d710(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10084670(param_2,&DAT_1009e620,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_10084670(param_2,&DAT_1009e630,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_10084670(param_2,&DAT_1009e640,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_10084670(param_2,&DAT_1009e650,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

