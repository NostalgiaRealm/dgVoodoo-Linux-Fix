/*
 * FUN_1000c4d0 at 1000c4d0
 * undefined FUN_1000c4d0(void)
 * Address ranges: 1000c4d0-1000c57b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000c4d0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_10083530(param_2,&DAT_1009d5f0,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_10083530(param_2,&DAT_1009d600,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_10083530(param_2,&DAT_1009d610,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_10083530(param_2,&DAT_1009d620,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

