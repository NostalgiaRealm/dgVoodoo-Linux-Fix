/*
 * FUN_1009ea00 at 1009ea00
 * undefined FUN_1009ea00(void)
 * Address ranges: 1009ea00-1009eaab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009ea00(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1009efb0(param_2,&DAT_100bf820,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_1009efb0(param_2,&DAT_100bf830,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_1009efb0(param_2,&DAT_100bf840,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_1009efb0(param_2,&DAT_100bf850,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

